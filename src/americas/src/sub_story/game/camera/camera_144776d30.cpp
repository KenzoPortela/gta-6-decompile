#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144776d30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_144776d00.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

void class_146679880::vf2(struct s_140004ce0_1 *a2)
{
    uint32_t v1;
    int32_t v2;
    struct s_144776d30_32 *v3;
    uint64_t v4, v5, v7;
    void *v6;

    v1 = a2->f0x8_32;
    if (v1 != 0x10005) {
        v2 = v1;
    } else {
        v3 = (struct s_144776d30_32 *)this->f0x8_64;
        v4 = v3->f0x28_64;
        ((fn_t)this->f0x30_64)(v4, v3, this->f0x40_32, this->f0x38_64);
        ((fn_t)this->f0x48_64)(v4, this->f0x8_64, this->f0x58_32, this->f0x50_64);
        ((fn_t)this->f0x60_64)(v4, this->f0x8_64, this->f0x70_32, this->f0x68_64);
        ((fn_t)this->f0x78_64)(v4, this->f0x8_64, this->f0x88_32, this->f0x80_64);
        ((fn_t)this->f0x90_64)(v4, this->f0x8_64, this->f0xa0_32, this->f0x98_64);
        ((fn_t)this->f0xa8_64)(v4, this->f0x8_64, this->f0xb8_32, this->f0xb0_64);
        ((fn_t)this->f0xc0_64)(v4, this->f0x8_64, this->f0xd0_32, this->f0xc8_64);
        ((fn_t)this->f0xd8_64)(v4, this->f0x8_64, this->f0xe8_32, this->f0xe0_64);
        ((fn_t)this->f0xf0_64)(v4, this->f0x8_64, this->f0x100_32, this->f0xf8_64);
        ((fn_t)this->f0x108_64)(v4, this->f0x8_64, this->f0x118_32, this->f0x110_64);
        ((fn_t)this->f0x120_64)(v4, this->f0x8_64, this->f0x130_32, this->f0x128_64);
        ((fn_t)this->f0x138_64)(v4, this->f0x8_64, this->f0x148_32, this->f0x140_64);
        ((fn_t)this->f0x150_64)(v4, this->f0x8_64, this->f0x160_32, this->f0x158_64);
        ((fn_t)this->f0x168_64)(v4, this->f0x8_64, this->f0x178_32, this->f0x170_64);
        ((fn_t)this->f0x180_64)(v4, this->f0x8_64, this->f0x190_32, this->f0x188_64);
        ((fn_t)this->f0x198_64)(v4, this->f0x8_64, this->f0x1a8_32, this->f0x1a0_64);
        ((fn_t)this->f0x1b0_64)(v4, this->f0x8_64, this->f0x1c0_32, this->f0x1b8_64);
        ((fn_t)this->f0x1c8_64)(v4, this->f0x8_64, this->f0x1d8_32, this->f0x1d0_64);
        ((fn_t)this->f0x1e0_64)(v4, this->f0x8_64, this->f0x1f0_32, this->f0x1e8_64);
        ((fn_t)this->f0x1f8_64)(v4, this->f0x8_64, this->f0x208_32, this->f0x200_64);
        ((fn_t)this->f0x210_64)(v4, this->f0x8_64, this->f0x220_32, this->f0x218_64);
        ((fn_t)this->f0x228_64)(v4, this->f0x8_64, this->f0x238_32, this->f0x230_64);
        ((fn_t)this->f0x240_64)(v4, this->f0x8_64, this->f0x250_32, this->f0x248_64);
        ((fn_t)this->f0x258_64)(v4, this->f0x8_64, this->f0x268_32, this->f0x260_64);
        ((fn_t)this->f0x270_64)(v4, this->f0x8_64, this->f0x280_32, this->f0x278_64);
        ((fn_t)this->f0x288_64)(v4, this->f0x8_64, this->f0x298_32, this->f0x290_64);
        ((fn_t)this->f0x2a0_64)(v4, this->f0x8_64, this->f0x2b0_32, this->f0x2a8_64);
        v2 = a2->f0x8_32;
    }
    if (__builtin_expect(!!(v2 > 16777215), 0)) {
        if (v2 == 16777216 || v2 == 16777218) {
            sub_144ea36a0(((struct class_146675d60 *)(this))); return;
        }
    } else {
        if (v2 != 786458 && v2 != 851994) {
            return;
        }
        v5 = 64;
        do {
            v6 = ((char *)((void *)this)) + v5;
            v7 = *(uint64_u *)(((char *)(v6)) - 16);
            if (v7 == (uint64_t)sub_1453a5bc0 || v7 == (uint64_t)sub_144f9e650 || v7 == (uint64_t)sub_1451cf5c0) {
                ((fn_t)v7)(*(uint64_u *)(*(uint64_u *)a2->f0x0_64 + 40), this->f0x8_64, *(uint32_u *)v6, *(uint64_u *)(((char *)(v6)) - 8));
            }
            v5 = v5 + 24;
        } while (v5 != 712);
    }
    return;
}
