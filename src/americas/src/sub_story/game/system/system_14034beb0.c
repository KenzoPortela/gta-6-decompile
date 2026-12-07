#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14034beb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164db0.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/system/system_14048d790.h"
#include "americas/src/sub_story/game/system/system_14193de10.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/system/system_14501f330.h"
#include "americas/src/sub_story/game/system/system_14501f390.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"

uint64_t sub_14034beb0(uint64_t a1, struct s_14034beb0_1 *a2, uint8_t a3, uint32_t a4, uint64_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    struct s_14034beb0_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_14193de10_1 *v4;
    uint8_t v6, v9, v11, v12, v13;
    uint16_t v7, v14;
    struct s_14034beb0_33 *v8, *v10;
    uint64_t local_70;
    uint8_t local_64[28];
    uint8_t local_46[6];

    if ((uint8_t)sub_142478140(a2) == 0) {
        return 0;
    }
    v1 = (struct s_14034beb0_32 *)a10;
    v2 = a8;
    v3 = a6;
    v4 = (struct s_14193de10_1 *)a5;
    if (v1 == NULL) {
        v5 = a9;
        sub_14501f390(&local_70, v3, a2);
        v1 = (struct s_14034beb0_32 *)local_70;
        sub_14501f330(v1, a1);
        v6 = a7;
        *(uint32_u *)local_64 = 0;
        v4 = (struct s_14193de10_1 *)a5;
        v1->f0x48_32 = *(uint32_u *)(v5 == 0 ? (uint64_t)local_64 : v5);
        sub_140164db0(v1, a2, a3, v3, v6, a4, v2);
    } else {
        v7 = v1->f0x46_16;
        local_70 = (uint64_t)v1;
        v8 = (struct s_14034beb0_33 *)v1->f0x28_64;
        if (v8 != NULL) {
            sub_144fafef0(v8);
        }
        sub_144fb0460(v1);
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            sub_1401088a0(v1);
            sub_14048d790(v1, a2->f0xa_8, a2->f0x6_8 != 3 ? (uint32_t)a2->f0x4_16 : 1, v3);
        }
        sub_140164db0(v1, a2, a3, v3, a7, a4, v2);
        v1->f0x46_16 = v7;
    }
    if ((uint8_t)sub_14193de10(v1, v4) != 0) {
        if (((uint8_t)v3 & 8) == 0) {
            return (uint64_t)v1;
        }
        *(uint64_u *)&local_64[4] = 0xf00000000;
        *(uint64_u *)&local_64[12] = 0xfff00000000;
        *(uint64_u *)&local_64[20] = 0;
        v9 = a2->f0x7_8;
        if ((v9 <= 55 && ((uint64_t)0x80010000100000 >> ((uint64_t)v9 & 0x3f)) & 1) || v9 == 118) {
            *(uint8_t *)&local_64[24] = 1;
        }
        *(uint32_u *)local_64 = a4;
        sub_1454dbda0(v1, local_46, local_64);
        v10 = (struct s_14034beb0_33 *)v1->f0x28_64;
        v11 = a2->f0x6_8;
        if (v11 != 1) {
            if (v11 != 0) {
                if (v11 != 2) {
                    if (v11 != 3) {
                        v12 = 16;
                        v13 = 4;
                    } else {
                        v12 = 160;
                        v13 = 3;
                    }
                } else {
                    v13 = 2;
                    if (a2->f0x4_16 > 6 || (int8_t)a2->f0xd_8 < 0) {
                        v12 = 144;
                    } else {
                        v12 = 128;
                    }
                }
            } else {
                if (a2->f0x4_16 > 1 || (int8_t)a2->f0xd_8 < 0) {
                    v12 = 48;
                } else {
                    v12 = 32;
                }
                v13 = 0;
            }
        } else {
            v14 = a2->f0x4_16;
            v13 = 1;
            if (a2->f0x9_8 != 0) {
                if (v14 > 1 || (int8_t)a2->f0xd_8 < 0) {
                    v12 = 112;
                } else {
                    v12 = 80;
                }
            } else if (v14 > 1 || (int8_t)a2->f0xd_8 < 0) {
                v12 = 96;
            } else {
                v12 = 64;
            }
        }
        v10->f0x8_64 = (uint64_t)v1;
        v10->f0x10_8 = v12 | v13;
        v10->f0x12_32 = 0xffffffff;
        v10->f0x16_16 = 0xffff;
        if ((uint8_t)sub_14501f530(v1->f0x28_64, v1, local_64) != 0) {
            return (uint64_t)v1;
        }
        __trap("bp");
    }
    sub_144d9c130(v1);
    return 0;
}
