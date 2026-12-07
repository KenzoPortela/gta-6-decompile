#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1420cfeb0.h"
#include "americas/src/sub_story/game/audio/audio_1417a9810.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"

int8_t class_1465f7400::vf1(uint32_t a2, void *a3)
{
    uint64_t v1, v3;
    uint8_t v2, v4;
    uint32_t v5;
    void *v6;

    this->f0x10_8 = a2;
    v1 = *(uint64_u *)a3;
    this->f0x8_64 = v1;
    v2 = this->f0x11_8;
    if (a2 != 0) {
        v3 = 0;
        do {
            if ((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 6) << 3) + 8) >> (v3 & 0x3f)) & 1) {
                v4 = v2 + 1;
                this->f0x11_8 = v4;
                v2 = v4;
            }
            v5 = (uint32_t)v3 + 1;
            v3 = v5;
        } while (a2 != v5);
    }
    v6 = (void *)sub_1417a9810(16, v2 * this->f0x738_32);
    this->f0x730_64 = (uint64_t)v6;
    memset(v6, 0, (uint64_t)(this->f0x11_8 * this->f0x738_32) << 1);
    return 1;
}
