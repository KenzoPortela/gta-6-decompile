#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f1a0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_14501f330.h"
#include "americas/src/sub_story/game/system/system_14501f390.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"

uint64_t sub_14501f1a0(void *a1, struct s_14501f1a0_1 *a2)
{
    struct class_1461ecdb0 *v1;
    uint16_t v2;
    struct s_14501f1a0_32 *v3;
    uint8_t v4, v5, v6, v8;
    int8_t v7;
    uint64_t local_50;
    uint8_t local_48[28];

    sub_14501f390(&local_50, 8, a2);
    v1 = (struct class_1461ecdb0 *)local_50;
    *(uint128_t *)local_48 = 0;
    sub_140164db0(v1, a2, 1, 8, 0, 2, local_48);
    v1->f0xc_16 = v1->f0xc_16 & 0xf000;
    v1->f0x8_32 = 0;
    v1->f0x18_64 = 0;
    *(uint64_u *)local_48 = 2;
    *(uint64_u *)&local_48[8] = 15;
    *(uint32_u *)&local_48[16] = 4095;
    *(uint64_u *)&local_48[20] = 0;
    if ((uint8_t)sub_14501f530(v1->f0x28_64, v1, local_48) == 0) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v1 = NULL;
    } else {
        v2 = a2->f0x4_16;
        v3 = (struct s_14501f1a0_32 *)v1->f0x28_64;
        v4 = a2->f0x6_8;
        if (v4 > 1) {
            if (((v4 == 2) & (v2 > 6)) != 0) {
                v5 = 144;
                v6 = 2;
            } else {
                v7 = a2->f0xd_8;
                if (v4 != 2) {
                    if (v4 != 3) {
                        if (v4 != 4) {
                            v5 = 0;
                            v6 = 5;
                        } else {
                            v5 = 16;
                            v6 = 4;
                        }
                    } else if (v7 > -1) {
                        v5 = 160;
                        v6 = 3;
                    } else {
                        v5 = 176;
                        v6 = 3;
                    }
                } else if (v7 > -1) {
                    v5 = 128;
                    v6 = 2;
                } else {
                    v5 = 144;
                    v6 = 2;
                }
            }
        } else {
            v8 = ((int8_t)a2->f0xd_8 < 0) | (v2 > 1);
            if ((v4 & 1) == 0) {
                v5 = (v8 << 4) | 0x20;
                v6 = 0;
            } else {
                v6 = 1;
                if (v8 != 0) {
                    v5 = 96;
                } else {
                    v5 = 64;
                }
            }
        }
        v3->f0x8_64 = (uint64_t)v1;
        v3->f0x10_8 = v5 | v6;
        v3->f0x12_32 = 0xffffffff;
        v3->f0x16_16 = 0xffff;
        sub_14501f330(v1, *(uint64_u *)a1);
    }
    return (uint64_t)v1;
}
