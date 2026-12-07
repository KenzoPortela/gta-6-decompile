#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14477f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_14477f5a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_146679280::vf2(struct s_140014c20_0 *a2)
{
    uint32_t v1, v2, v9;
    uint8_t v3, v4, v5, v8;
    struct s_14477f5d0_32 *v6;
    struct s_14477f5d0_33 *v7;

    v1 = a2->f0x8_32;
    v2 = v1 + 0xff000000;
    if (v2 > 4) {
        if (v1 == 0x10003) {
            v3 = this->f0x28_8;
            if ((v3 & 1) == 0) {
                return;
            }
            v4 = v3;
        } else {
            if (__builtin_expect(!!(v1 != 0x10004), 0)) {
                return;
            }
            v5 = this->f0x28_8;
            if ((v5 & 1) != 0) {
                return;
            }
            v4 = v5;
        }
        v6 = (struct s_14477f5d0_32 *)this->f0x8_64;
        v7 = (struct s_14477f5d0_33 *)v6->f0x28_64;
        v8 = v7->f0x18_8;
        if (__builtin_expect(!!((v4 & 2) != 0), 0)) {
            v7->f0x18_8 = v8 & 0xfd;
        }
        v9 = (v4 & 8) == 0 ? (uint32_t)((v4 >> 2) & 1) : 2;
        ((fn_t)this->f0x38_64)(v7, v6, this->f0x48_32, this->f0x40_64, v9);
        ((fn_t)this->f0x50_64)(v7, v6, this->f0x60_32, this->f0x58_64, v9);
        ((fn_t)this->f0x68_64)(v7, v6, this->f0x78_32, this->f0x70_64, v9);
        ((fn_t)this->f0x80_64)(v7, v6, this->f0x90_32, this->f0x88_64, v9);
        ((fn_t)this->f0x98_64)(v7, v6, this->f0xa8_32, this->f0xa0_64, v9);
        ((fn_t)this->f0xb0_64)(v7, v6, this->f0xc0_32, this->f0xb8_64, v9);
        ((fn_t)this->f0xc8_64)(v7, v6, this->f0xd8_32, this->f0xd0_64, v9);
        ((fn_t)this->f0xe0_64)(v7, v6, this->f0xf0_32, this->f0xe8_64, v9);
        ((fn_t)this->f0xf8_64)(v7, v6, this->f0x108_32, this->f0x100_64, v9);
        ((fn_t)this->f0x110_64)(v7, v6, this->f0x120_32, this->f0x118_64, v9);
        ((fn_t)this->f0x128_64)(v7, v6, this->f0x138_32, this->f0x130_64, v9);
        ((fn_t)this->f0x140_64)(v7, v6, this->f0x150_32, this->f0x148_64, v9);
        ((fn_t)this->f0x158_64)(v7, v6, this->f0x168_32, this->f0x160_64, v9);
        ((fn_t)this->f0x170_64)(v7, v6, this->f0x180_32, this->f0x178_64, v9);
        ((fn_t)this->f0x188_64)(v7, v6, this->f0x198_32, this->f0x190_64, v9);
        ((fn_t)this->f0x1a0_64)(v7, v6, this->f0x1b0_32, this->f0x1a8_64, v9);
        ((fn_t)this->f0x1b8_64)(v7, v6, this->f0x1c8_32, this->f0x1c0_64, v9);
        ((fn_t)this->f0x1d0_64)(v7, v6, this->f0x1e0_32, this->f0x1d8_64, v9);
        ((fn_t)this->f0x1e8_64)(v7, v6, this->f0x1f8_32, this->f0x1f0_64, v9);
        ((fn_t)this->f0x200_64)(v7, v6, this->f0x210_32, this->f0x208_64, v9);
        ((fn_t)this->f0x218_64)(v7, v6, this->f0x228_32, this->f0x220_64, v9);
        ((fn_t)this->f0x230_64)(v7, v6, this->f0x240_32, this->f0x238_64, v9);
        ((fn_t)this->f0x248_64)(v7, v6, this->f0x258_32, this->f0x250_64, v9);
        ((fn_t)this->f0x260_64)(v7, v6, this->f0x270_32, this->f0x268_64, v9);
        ((fn_t)this->f0x278_64)(v7, v6, this->f0x288_32, this->f0x280_64, v9);
        ((fn_t)this->f0x290_64)(v7, v6, this->f0x2a0_32, this->f0x298_64, v9);
        ((fn_t)this->f0x2a8_64)(v7, v6, this->f0x2b8_32, this->f0x2b0_64, v9);
        this->f0x28_8 = this->f0x28_8 & 0xfd;
        v7->f0x18_8 = v8;
    } else {
        switch ((uint64_t)v2) {
        case 0: case 4:
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        case 1:
            this->f0x28_8 = this->f0x28_8 | 4;
            break;
        case 2:
            break;
        case 3:
            this->f0x28_8 = this->f0x28_8 | 8;
            break;
        default:
            __unreachable();
        }
    }
    return;
}
