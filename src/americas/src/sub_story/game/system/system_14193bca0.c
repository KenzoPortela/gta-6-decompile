#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193bca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca9010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1412d2090.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/stats/stats_1418b03c0.h"
#include "americas/src/sub_story/game/system/system_141c71830.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"

void sub_14193bca0(struct s_14193bca0_0 *a1, struct s_14193bca0_1 *a2)
{
    struct s_140315fb0_0 *v1;

    if ((uint8_t)sub_1401a7fc0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x104_8, a1->f0x105_8) == 0) {
        return;
    }
    sub_14193bd20(a1, a2);
    if (a1->f0x104_8 == 1) {
        if ((uint8_t)sub_141c71b00(a2) != 0) {
            v1 = (struct s_140315fb0_0 *)sub_14531ddb0(a2->f0x9c_32);
            if (v1 != NULL) {
                sub_1451d3090(v1, (void *)a1 + 176);
                a1->f0x105_8 = 1;
            }
        }
    }
    a1->f0x104_8 = 0;
    return;
}

void sub_14193bd20(struct s_14193bd20_0 *a1, struct s_14193bd20_1 *a2)
{
    int32_t v1, v2, v6;
    uint8_t v3, v4, v9;
    uint32_t v5, v8;
    void *v7;
    struct s_14143b0f0_0 *v10;
    uint128_t local_48;

    v1 = a1->f0xa8_32;
    if (v1 > 0) {
        v2 = v1;
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0xa4_32;
            v6 = v5 == 3 ? 0 : v5 + 1;
            v7 = (void *)a1 + (int64_t)v6 * 40;
            if (*(uint32_u *)(v7 + 32) != 4) break;
            v8 = v2 - 1;
            a1->f0xa8_32 = v8;
            a1->f0xa4_32 = v6;
            if (*(uint16_u *)(v7 + 30) == 0) {
                v2 = v8;
                continue;
            }
            if (a1->f0x105_8 != 0) {
                v2 = v8;
                v3 = 1;
            } else {
                v9 = (uint8_t)sub_1418b03c0(a1->f0xe0_64);
                v2 = a1->f0xa8_32;
                v3 = v9 != 0 ? 1 : (uint32_t)v3;
                v4 = v4 | (v9 ^ 1);
            }
        } while (v2 > 0);
        if ((v3 & 1) == 0) {
            v3 = (uint8_t)sub_14193be60(a2->f0x9c_32);
        }
    } else {
        v4 = 0;
        v3 = (uint8_t)sub_14193be60(a2->f0x9c_32);
    }
    if ((v3 & 1) != 0) {
        if (a1->f0x105_8 == 1) {
            v10 = (struct s_14143b0f0_0 *)sub_14531ddb0(a2->f0x9c_32);
            if (v10 != NULL) {
                sub_14143b0f0(v10, 9, 1, 0);
            }
            a1->f0x105_8 = 0;
        }
        a1->f0x104_8 = 0;
    } else if ((v4 & 1) != 0) {
        local_48 = *(uint128_u *)((void *)a1 + 208) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_1412d2560((void *)a1 + 176, &local_48);
    }
    return;
}

int8_t sub_14193be60(uint32_t a1)
{
    struct s_14193be60_32 *v1;
    struct s_14193be60_33 *v2;
    struct s_14193be60_34 *v3;
    uint64_t v4, v5, v6, v9;
    struct s_14193be60_35 *v7;
    struct s_14193be60_37 *v8, *v13;
    uint32_t v10, v11, v14;
    uint16_t v12;
    struct class_14651c7e0 *v15;
    uint64_t local_bf0;
    uint8_t local_be8[16];
    uint8_t local_bd8[1680];
    uint64_t local_548;

    v1 = (struct s_14193be60_32 *)sub_1450f21c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14193be60_33 *)v1->f0x28_64;
    if (v2->f0x156_8 != 1) {
        return 0;
    }
    sub_1453725b0(&local_548, v2);
    if (local_548 == 0) {
        return 0;
    }
    sub_1451f54f0(local_bd8, &local_548, 0);
    *(ptr_u *)local_be8 = local_bd8;
    *(uint64_u *)&local_be8[8] = 0;
    sub_14033c5e0(local_be8);
    v3 = *(ptr_u *)local_be8;
    if (v3 == NULL) {
        sub_1451f5410(local_bd8);
        return 0;
    }
    do {
        if ((uint8_t)sub_140aa8140(v3->f0x664_32, 3) == 0) goto continue_b14;
        sub_144e3ba40(v3->f0x650_64, &local_bf0);
        v4 = local_bf0;
        v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
        if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16)) {
            v6 = 0;
        } else {
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v6 = 0;
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v6 = 0;
                } else {
                    v9 = v4 >> 32;
                    if ((uint16_t)(v4 >> 32) == 0xfffe) {
                        v10 = v4 >> 48;
                        VCALL(v8, 9)(v8, v10 == 0xffff ? 0 : v10,   &v6);
                    } else if (v8->f0x10_8 != 6) {
                        v11 = v4 >> 48;
                        VCALL(v8, 9)(v8, v11 == 0xffff ? 0 : v11,   &v6);
                    } else {
                        v12 = (uint16_t)sub_1403dc2f0(v7, v9);
                        if (v12 != 0xffff) {
                            if (v12 >= v8->f0x9a_16) {
                                v6 = 0;
                            } else {
                                v13 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v12 << 3));
                                if (v13 != NULL) {
                                    v14 = v4 >> 48;
                                    VCALL(v13, 9)(v13, v14 == 0xffff ? 0 : v14,   &v6);
                                } else {
                                    v6 = 0;
                                }
                            }
                        } else {
                            v6 = 0;
                        }
                    }
                }
            }
        }
        v15 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v15->vt->vf13)(v15, v6, 0xffe241fd)   != 0) {
            sub_1451f5410(local_bd8);
            return 1;
        }
    continue_b14:
        sub_14033c5e0(local_be8);
        v3 = *(ptr_u *)local_be8;
    } while (v3 != NULL);
    sub_1451f5410(local_bd8);
    return 0;
}
