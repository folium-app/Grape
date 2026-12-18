//
//  bridge.h
//  Grape
//
//  Created by Jarrod Norwell on 28/6/2026.
//

#include <cstdint>
#include <string>

namespace grape {
void print_about(void);

uint32_t* icon_from_disc(std::string);

void initialize_paths(void);
void initialize_system(void);

void destroy_system(void);

void insert_disc(std::string);

bool is_paused(bool = false, bool = false);
bool is_running(bool = false, bool = false);

void start(void), stop(void);

int framebuffer_height(void), framebuffer_width(void);

using VideoBufferCallback = void(*)(void*, uint32_t*, uint32_t*);
VideoBufferCallback callback;
void video_buffer_callback(VideoBufferCallback);

void press_button(uint32_t), release_button(uint32_t);
void touch_began(uint16_t, uint16_t), touch_ended(void), touch_moved(uint16_t, uint16_t);

void* context;
void set_context(void* context);

enum class SETTING {
    MODEL = 0,
    EXTERNAL_BIOS = 1,
    
    DSI_NAND = 2,
    
    DS_BATTERY = 3,
    DSI_BATTERY_LEVEL = 3,
    DSI_BATTERY_CHARGING = 4,
    
    SKIP_BOOT_SCREEN = 5
};

void set_bool_setting(SETTING, bool);
void set_bool_setting(SETTING, bool, int);
void set_int_setting(SETTING, int);
void set_uint32_setting(uint32_t, int);
}
