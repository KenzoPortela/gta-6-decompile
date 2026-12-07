#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14b10.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/audio/audio_1417a9810.h"

int8_t class_1465f7140::vf1(uint32_t a2, void *a3)
{
    uint32_t v1, v7, v8, v9;
    uint64_t v2;
    uint8_t v3, v6;
    int32_t v4, v5;
    void *v10;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    this->f0x11_8 = 0;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v4 = this->f0xa0_32;
        v5 = this->f0x128_32;
        do {
            if ((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v2 >> 6) << 3) + 8) >> (v2 & 0x3f)) & 1) {
                v6 = v3 + 1;
                v7 = v4 + 1;
                this->f0x11_8 = v6;
                this->f0xa0_32 = v7;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v4 << 3) + 32) = 0;
                v8 = v5 + 1;
                this->f0x128_32 = v8;
                *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v5 << 3) + 168) = 0;
                v3 = v6;
                v4 = v7;
                v5 = v8;
            }
            v9 = (uint32_t)v2 + 1;
            v2 = v9;
        } while (a2 != v9);
        v1 = v3;
    }
    v10 = (void *)sub_1417a9810(16, v1 * this->f0x280_32);
    this->f0x278_64 = (uint64_t)v10;
    memset(v10, 0, (uint64_t)(this->f0x11_8 * this->f0x280_32) << 1);
    return 1;
}
