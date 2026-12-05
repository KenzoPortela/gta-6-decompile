#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c17d80.h"
#include "unsorted/144226700.h"
#include "unsorted/144ed0ab0.h"

void class_1465bd720::vf2()
{
    uint8_t v1;
    void *v2;

    this->f0x25_8 = this->f0x24_8;
    v1 = 1;
    if (this->f0x10_64 != 0) {
        v2 = (void *)this->f0x18_64;
        if (v2 != NULL) {
            v1 = *(uint8_t *)v2;
        }
    }
    this->f0x24_8 = v1;
    this->sub_140c17dd0();
    this->f0x29_8 = this->f0x29_8 | (uint8_t)(this->f0x24_8 != 0 ? (uint32_t)(this->f0x25_8 ^ 1) : 0);
    return;
}

uint64_t class_1465bd720::sub_140c17dd0()
{
    void *v1, *v7, *v11;
    uint8_t v2, v4, v5, v8, v9, v12, v13, v14;
    uint64_t v3;
    uint32_t v6, v10;
    uint32_t local_1c;

    if (this->f0x24_8 == 1) {
        v1 = (void *)this->f0x50_64;
        if (((v1 != NULL) & (this->f0x48_64 != 0)) != 1) {
            v2 = 0;
        } else {
            v2 = *(uint8_t *)v1 << 2;
        }
        this->f0x58_8 = (this->f0x58_8 & 0xfb) | v2;
        v3 = sub_1442267f0(&local_1c);
        this->f0x58_8 = (this->f0x58_8 & 0xf7) | (((local_1c == 0) & (uint8_t)v3) << 3);
    } else {
        v4 = this->f0x25_8;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v3);
        if (v4 == 1) {
            v5 = this->f0x58_8;
            if ((((v5 >> 1) | v5) & 1) != 0) {
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | v5;
            } else {
                if ((v5 & 4) != 0) {
                    v7 = (void *)this->f0x50_64;
                    if (((v7 != NULL) & (this->f0x48_64 != 0)) != 1) {
                        v8 = 0;
                    } else if (*(uint8_t *)v7 != 1) {
                        v8 = 0;
                    } else {
                        v9 = this->f0x28_8;
                        v8 = v9 ^ 1;
                    }
                } else {
                    v10 = (uint32_t)v3 - this->f0x30_32;
                    if (v10 >= *(uint32_u *)(this->f0x8_64 + 40)) {
                        v8 = 0;
                    } else {
                        v11 = (void *)this->f0x40_64;
                        if (((v11 != NULL) & (this->f0x38_64 != 0)) != 1) {
                            v8 = 1;
                        } else {
                            v12 = *(uint8_t *)v11;
                            v8 = v12 ^ 1;
                        }
                    }
                }
                this->f0x24_8 = v8;
                v13 = (v5 & 0xfc) | (v8 ^ 1);
                this->f0x58_8 = v13;
                v6 = (__clobbered_rcx & 0xffffffffffffff00) | v13;
            }
            v14 = ~(uint8_t)v6;
            v3 = ((uint64_t)v6 & 0xffffffffffffff00) | v14;
            if (((((uint8_t)v6 >> 1) | v14) & 1) == 0) {
                this->f0x24_8 = 1;
            }
        } else {
            this->f0x30_32 = v3;
            this->f0x58_8 = this->f0x58_8 & 0xf8;
        }
    }
    return v3;
}
