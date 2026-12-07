#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141445110.h"
#include "americas/src/sub_story/game/task/ai_141444ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void class_14640aac0::vf2(uint32_t a2)
{
    uint32_t v1, v6, v11;
    void *v2, *v7, *v12;
    uint64_t v3, v4, v5, v8, v9, v10, v13, v14, v15;

    if (this->f0x98_32 == a2) {
        v1 = this->f0xbc_32;
        this->f0xbc_32 = v1 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v1 << 2) + 176) = 0;
        this->f0x98_64 = 0xffffffffffffffff;
        sub_144e71130(this->f0x20_32);
        this->f0x26_16 = 0;
        this->f0x28_32 = 0;
        v2 = (void *)this->f0x8_64;
        if (v2 != NULL) {
            memset(v2, 0, (uint32_t)this->f0x24_16 << 6);
            if (this->f0x24_16 != 0) {
                v3 = 0;
                v4 = 42;
                do {
                    v3 = v3 + 1;
                    v5 = this->f0x8_64 + v4;
                    *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v5 = 0;
                    *(uint16_u *)(v5 - 2) = 0xffff;
                    v4 = v4 + 64;
                } while (v3 < this->f0x24_16);
            }
        }
    }
    if (this->f0xa0_32 == a2) {
        v6 = this->f0xbc_32;
        this->f0xbc_32 = v6 + 1;
        *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v6 << 2) + 176) = 1;
        this->f0xa0_64 = 0xffffffffffffffff;
        sub_144e71130(this->f0x50_32);
        this->f0x56_16 = 0;
        this->f0x58_32 = 0;
        v7 = (void *)this->f0x38_64;
        if (v7 != NULL) {
            memset(v7, 0, (uint32_t)this->f0x54_16 << 6);
            if (this->f0x54_16 != 0) {
                v8 = 0;
                v9 = 42;
                do {
                    v8 = v8 + 1;
                    v10 = this->f0x38_64 + v9;
                    *(uint64_u *)(v10 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v10 = 0;
                    *(uint16_u *)(v10 - 2) = 0xffff;
                    v9 = v9 + 64;
                } while (v8 < this->f0x54_16);
            }
        }
    }
    if (this->f0xa8_32 != a2) {
        return;
    }
    v11 = this->f0xbc_32;
    this->f0xbc_32 = v11 + 1;
    *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v11 << 2) + 176) = 2;
    this->f0xa8_64 = 0xffffffffffffffff;
    sub_144e71130(this->f0x80_32);
    this->f0x86_16 = 0;
    this->f0x88_32 = 0;
    v12 = (void *)this->f0x68_64;
    if (v12 == NULL) {
        return;
    }
    memset(v12, 0, (uint32_t)this->f0x84_16 << 6);
    if (this->f0x84_16 != 0) {
        v13 = 0;
        v14 = 42;
        do {
            v13 = v13 + 1;
            v15 = this->f0x68_64 + v14;
            *(uint64_u *)(v15 - 10) = 0xffffffff00000000;
            *(uint8_t *)v15 = 0;
            *(uint16_u *)(v15 - 2) = 0xffff;
            v14 = v14 + 64;
        } while (v13 < this->f0x84_16);
    }
    return;
}
