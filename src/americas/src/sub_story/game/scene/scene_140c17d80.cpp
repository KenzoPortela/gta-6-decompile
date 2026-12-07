#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17d80.h"
#include "americas/src/sub_story/game/weapons/weapons_144226700.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"

int8_t class_1465bd720::vf2()
{
    uint8_t v1, v3;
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
    v3 = this->f0x25_8 ^ 1;
    this->f0x29_8 = this->f0x29_8 | (uint8_t)(this->f0x24_8 != 0 ? (uint32_t)v3 : 0);
    return v3;
}

void class_1465bd720::sub_140c17dd0()
{
    void *v1, *v8, *v12;
    uint8_t v2, v4, v6, v7, v9, v10, v13, v14;
    uint64_t v3, v5;
    uint32_t v11;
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
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(1,   &v5);
        if (v4 == 1) {
            v6 = this->f0x58_8;
            if ((((v6 >> 1) | v6) & 1) != 0) {
                v7 = v6;
            } else {
                if ((v6 & 4) != 0) {
                    v8 = (void *)this->f0x50_64;
                    if (((v8 != NULL) & (this->f0x48_64 != 0)) != 1) {
                        v9 = 0;
                    } else if (*(uint8_t *)v8 != 1) {
                        v9 = 0;
                    } else {
                        v10 = this->f0x28_8;
                        v9 = v10 ^ 1;
                    }
                } else {
                    v11 = (uint32_t)v5 - this->f0x30_32;
                    if (v11 >= *(uint32_u *)(this->f0x8_64 + 40)) {
                        v9 = 0;
                    } else {
                        v12 = (void *)this->f0x40_64;
                        if (((v12 != NULL) & (this->f0x38_64 != 0)) != 1) {
                            v9 = 1;
                        } else {
                            v13 = *(uint8_t *)v12;
                            v9 = v13 ^ 1;
                        }
                    }
                }
                this->f0x24_8 = v9;
                v14 = (v6 & 0xfc) | (v9 ^ 1);
                this->f0x58_8 = v14;
                v7 = v14;
            }
            if ((((v7 >> 1) | ~v7) & 1) == 0) {
                this->f0x24_8 = 1;
            }
        } else {
            this->f0x30_32 = v5;
            this->f0x58_8 = this->f0x58_8 & 0xf8;
        }
    }
    return;
}
