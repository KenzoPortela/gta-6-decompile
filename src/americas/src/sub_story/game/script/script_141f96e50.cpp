#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96e50.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"

int8_t class_146208640::vf28()
{
    struct s_141f96e50_32 *v1;
    float v2;
    uint8_t v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf143)(this)   != 0) {
        return 0;
    }
    v1 = (struct s_141f96e50_32 *)this->f0x1a8_64;
    v2 = v1->f0xbc_f32;
    if (v2 != 0.0f) {
        return 0;
    }
    v3 = 1;
    if ((this->f0x1b8_8 & 1) == 0) {
        return v3;
    }
    if ((this->f0x1a_8 & 0x20) != 0 && (this->f0x1c_8 & 8) == 0 && (this->f0x1ba_8 & 2) != 0) {
        return v3;
    }
    return 0;
}
