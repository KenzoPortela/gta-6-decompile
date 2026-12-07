#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e9620.h"
#include "americas/src/sub_story/game/task/ai_141444ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

uint64_t class_14640aac0::vf3()
{
    void *v1, *v5, *v9;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12;

    sub_144e71130(this->f0x20_32);
    this->f0x26_16 = 0;
    this->f0x28_32 = 0;
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x24_16 << 6);
        if (this->f0x24_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x24_16);
        }
    }
    this->f0xb0_32 = 0;
    this->f0x98_64 = 0xffffffffffffffff;
    sub_144e71130(this->f0x50_32);
    this->f0x56_16 = 0;
    this->f0x58_32 = 0;
    v5 = (void *)this->f0x38_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)this->f0x54_16 << 6);
        if (this->f0x54_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = this->f0x38_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < this->f0x54_16);
        }
    }
    this->f0xb4_32 = 1;
    this->f0xa0_64 = 0xffffffffffffffff;
    sub_144e71130(this->f0x80_32);
    this->f0x86_16 = 0;
    this->f0x88_32 = 0;
    v9 = (void *)this->f0x68_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)this->f0x84_16 << 6);
        if (this->f0x84_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = this->f0x68_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < this->f0x84_16);
        }
    }
    this->f0xb8_64 = 0x300000002;
    this->f0xa8_64 = 0xffffffffffffffff;
    return 0x300000002;
}
