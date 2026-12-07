#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c02a80.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"

void class_1465f7260::vf6(uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a2 != 508), 0)) {
        if (a2 == 509) {
            this->f0x12_8 = a3 != 0;
            if (a3 != 0) {
                this->vf3(); return;
            }
        }
    } else {
        this->f0x1278_8 = a3 != 0;
    }
    return;
}

int32_t class_1465f7260::vf3()
{
    int32_t v1, v4;
    uint32_t v2, v3, v5, v6;

    this->f0x1254_32 = 0;
    this->f0x124c_64 = 0;
    this->f0x3808_32 = 0;
    this->f0x3800_64 = 0;
    memset(((char *)((void *)this)) + 32, 0, 4100);
    v1 = 0;
    v2 = 0;
    v3 = 2400;
    for (;;) {
        if (v1 <= 2399) {
            v4 = v2 == 2399 ? 0 : v2 + 1;
            v5 = v1 + 1;
            *(uint32_u *)(((char *)((void *)this)) + ((int64_t)v4 << 2) + 4736) = 0;
            this->f0x3800_32 = v4;
            this->f0x3808_32 = v5;
            v1 = v5;
            v2 = v4;
        }
        v6 = v3 - 1;
        if (v3 != 1) {
            v3 = v6;
        } else {
            break;
        }
    }
    return v6;
}
