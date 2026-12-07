#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1433f9780.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"

int32_t class_146401c40::vf6()
{
    uint32_t v1, v2, v3, v4;

    v1 = *(uint32_u *)&g_14abbef44;
    if (this->f0x138_32 != v1) {
        this->f0x13c_8 = 0;
        v2 = this->f0x12c_32;
        if (__builtin_expect(!!(v2 - 1 < 2), 0)) {
            if (v2 != 1) {
                this->f0x134_8 = 1;
            } else if (this->f0x130_f32 > 0.0f) {
                this->f0x134_8 = 1;
            }
        }
        if (this->f0x134_8 == 0) {
            this->f0x128_32 = 0;
        }
    }
    if (this->f0x268_32 == v1) {
        return v1;
    }
    this->f0x26c_8 = 0;
    v3 = this->f0x25c_32;
    if (__builtin_expect(!!(v3 - 1 < 2), 0)) {
        if (v3 != 1) {
            this->f0x264_8 = 1;
        } else if (this->f0x260_f32 > 0.0f) {
            this->f0x264_8 = 1;
        }
    }
    if (__builtin_expect(!!(this->f0x264_8 != 0), 0)) {
        v4 = v3;
    } else {
        this->f0x258_32 = 0;
        v4 = v3;
    }
    return v4;
}
