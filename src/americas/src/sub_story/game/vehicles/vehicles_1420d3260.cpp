#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420d3260.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad0700.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"
#include "americas/src/sub_story/game/audio/audio_144fffa40.h"
#include "americas/src/sub_story/game/audio/audio_14507bb30.h"

int32_t class_1465f7f30::vf16(uint64_t a2, uint8_t a3)
{
    uint32_t v1, v4, v5, v9, v13;
    struct s_1420d3260_32 *v2;
    uint64_t v3;
    uint16_t v6, v10;
    struct s_1420d3260_33 *v7;
    void *v8, *v11;
    struct s_1420d3260_34 *v12;
    uint8_t local_40[20];

    if (a3 != 0) {
        v1 = 1;
    } else if ((uint8_t)sub_144fffa50(((char *)((void *)this)) + 264, 5) == 0) {
        v1 = 11;
    } else {
        v2 = (struct s_1420d3260_32 *)sub_141ad0700(this->f0x7e_8, this->f0x110_16);
        if (v2 == NULL) {
            return 17;
        }
        v3 = v2->f0x0_64;
        if (v3 == 0) {
            return 17;
        }
        v4 = v2->f0x8_32;
        if (v4 == 0) {
            return 17;
        }
        v5 = v2->f0xc_32;
        if (v5 == 0) {
            return 17;
        }
        *(uint32_u *)&local_40[16] = 0;
        *(uint32_u *)local_40 = 0x6000030;
        *(uint8_t *)&local_40[19] = v4;
        *(uint16_u *)&local_40[16] = v5;
        *(uint64_u *)&local_40[8] = v3;
        if ((uint8_t)sub_14507bb30(this->f0x108_16, 0xd9d79602, ((struct s_140005030_32 *)(local_40))) == 0) {
            v1 = 12;
        } else {
            this->f0x113_8 = 0;
            sub_144e52ef0(this->f0x108_16, 0x24672fd4, this->f0x100_32);
            if (this->f0x104_32 == 0) {
                return 1;
            }
            v6 = this->f0xb4_16;
            if (v6 == 0xffff) {
                v7 = NULL;
            } else {
                v8 = *(ptr_u *)&g_14ab73aa0;
                if (v8 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1420d3260_33 *)(v6 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v8)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                }
            }
            sub_144fffba0(((struct class_1465f7e20 *)(v7)), ((char *)((void *)this)) + 264, 0.0, 0xffffffff, 0, 0xcb58, 0xbf800000);
            v7->f0x23b_8 = v7->f0x23b_8 | 0x20;
            if (this->f0x104_32 <= 1) {
                return 1;
            }
            v9 = 1;
            do {
                v10 = *(uint16_u *)(((char *)((void *)this)) + ((int64_t)(int32_t)v9 << 1) + 180);
                if (v10 != 0xffff) {
                    v11 = *(ptr_u *)&g_14ab73aa0;
                    if (v11 != NULL) {
                        v12 = (struct s_1420d3260_34 *)(v10 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v11)) + (uint64_t)this->f0x7e_8 * 0x8ad0 + 0x8ab8));
                        goto continue_b17;
                    }
                }
                v12 = NULL;
            continue_b17:
                sub_144fffba0(((struct class_1465f7e20 *)(v12)), ((char *)((void *)this)) + 264, 0.0, 0xffffffff, 0, 0xcb58, 0xbf800000);
                v12->f0x23b_8 = v12->f0x23b_8 & 0xdf;
                v13 = v9 + 1;
                v9 = v13;
            } while (v9 < this->f0x104_32);
            v1 = 1;
        }
    }
    return v1;
}
