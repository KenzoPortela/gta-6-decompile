#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f9e5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_146678ec0::vf2(struct s_140014c20_0 *a2)
{
    int32_t v1, v4, v9;
    uint8_t v2, v3, v5, v8;
    struct s_140f9e5c0_32 *v6;
    struct s_140f9e5c0_33 *v7;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10004), 0)) {
        v2 = this->f0x28_8;
        if ((v2 & 1) != 0) {
            return;
        }
        v3 = v2;
    } else {
        if (v1 != 0x10003) {
            v4 = v1 + 0xff000000;
            if (__builtin_expect(!!(v4 > 4), 1)) {
                return;
            }
            switch ((uint64_t)v4) {
            case 0: case 4:
                ((void (*)(FD_ANYARGS))sub_144ea36a0)(this, 228); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        v5 = this->f0x28_8;
        if ((v5 & 1) == 0) {
            return;
        }
        v3 = v5;
    }
    v6 = (struct s_140f9e5c0_32 *)this->f0x8_64;
    v7 = (struct s_140f9e5c0_33 *)v6->f0x28_64;
    v8 = v7->f0x18_8;
    if ((v3 & 2) != 0) {
        v7->f0x18_8 = v8 & 0xfd;
    }
    v9 = (v3 & 8) == 0 ? (uint32_t)((v3 >> 2) & 1) : 2;
    ((fn_t)this->f0x38_64)(v7, v6, this->f0x48_32, this->f0x40_64, v9);
    ((fn_t)this->f0x50_64)(v7, v6, this->f0x60_32, this->f0x58_64, v9);
    ((fn_t)this->f0x68_64)(v7, v6, this->f0x78_32, this->f0x70_64, v9);
    ((fn_t)this->f0x80_64)(v7, v6, this->f0x90_32, this->f0x88_64, v9);
    ((fn_t)this->f0x98_64)(v7, v6, this->f0xa8_32, this->f0xa0_64, v9);
    ((fn_t)this->f0xb0_64)(v7, v6, this->f0xc0_32, this->f0xb8_64, v9);
    ((fn_t)this->f0xc8_64)(v7, v6, this->f0xd8_32, this->f0xd0_64, v9);
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v7->f0x18_8 = v8;
    return;
}
