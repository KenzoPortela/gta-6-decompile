#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407a0c80.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/network/network_140550de0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/animation/animation_141db4320.h"
#include "americas/src/sub_story/game/task/ai_142362640.h"
#include "americas/src/sub_story/game/task/ai_142364a50.h"
#include "americas/src/sub_story/game/task/ai_142364b20.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389200.h"
#include "americas/src/sub_story/game/script/script_1453d3cd0.h"

int8_t sub_1407a0c80(struct s_1407a0ca0_1 *a1)
{
    return sub_1407a0ca0((void *)a1 + 398, a1, 1);
}

int8_t sub_1407a0ca0(struct s_1407a0ca0_0 *a1, struct s_1407a0ca0_1 *a2, uint8_t a3)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v7;
    uint64_t v3, v4, v5;
    struct s_1407a0ca0_32 *v6;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint8_t local_c8;
    uint64_t local_c0;
    uint32_t local_ac;
    uint8_t local_a8[12];
    uint128_t local_98;
    uint32_t local_7c;
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_ac = a2->f0xc_32;
    v1 = a2->f0x8_8;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    if ((a2->f0x5c_8 & 0xe) == 2) {
        *(uint8_t *)local_d8 = v1;
        local_c8 = 0;
        *(uint8_t *)local_d0 = 1;
        local_98 = 0;
        *(uint32_u *)local_a8 = 0;
        local_c0 = (uint64_t)&local_98;
        v3 = (uint64_t)local_a8;
    } else {
        local_98 = *(uint128_t *)((void *)a2 + 64);
        if (a2->f0x54_32 != 0) {
            if (a3 == 0) {
                *(uint32_u *)local_a8 = 0;
                local_c0 = (uint64_t)&local_98;
                local_c8 = 1;
                *(uint8_t *)local_d0 = 1;
                v4 = (uint64_t)&a2->f0x54_32;
                v3 = (uint64_t)local_a8;
            } else {
                if (a2->f0x6b_8 == 1) {
                    a2->f0x5e_8 = 15;
                    v5 = v2;
                } else {
                    sub_1407a1090(local_a8, (void *)a2 + 84, &local_98);
                    a2->f0x5c_32 = *(uint32_u *)&local_a8[8];
                    a2->f0x54_64 = *(uint64_u *)local_a8;
                    v5 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x8_8;
                }
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                *(v256_u *)local_58 = v256(0, 0, 0, 0);
                sub_1407a0e80(local_a8, (void *)a2 + 84, v5, &local_98, local_78, local_58);
                *(uint32_u *)&local_a8[8] = a2->f0x5c_32;
                *(uint64_u *)local_a8 = a2->f0x54_64;
                *(uint8_t *)&local_a8[10] = 1;
                sub_1407a0e70(local_a8);
                local_c0 = (uint64_t)&local_98;
                local_c8 = 1;
                *(uint8_t *)local_d0 = 1;
                local_7c = 0;
                v4 = (uint64_t)local_a8;
                v3 = (uint64_t)&local_7c;
            }
            *(uint8_t *)local_d8 = v1;
            sub_1407a0f90(a1, &local_ac, v4, v3, *(uint64_u *)local_d8, *(uint64_u *)local_d0, local_c8, local_c0);
            return (int16_t)a1->f0x0_16 > -1;
        }
        v6 = (struct s_1407a0ca0_32 *)a2->f0x98_64;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0xc_32;
        }
        *(uint8_t *)local_d8 = v1;
        *(uint32_u *)local_a8 = v7;
        local_c0 = (uint64_t)&local_98;
        local_c8 = 1;
        *(uint8_t *)local_d0 = 1;
        v3 = (uint64_t)local_a8;
    }
    v4 = (uint64_t)&g_14aaeb6ec;
    sub_1407a0f90(a1, &local_ac, v4, v3, *(uint64_u *)local_d8, *(uint64_u *)local_d0, local_c8, local_c0);
    return (int16_t)a1->f0x0_16 > -1;
}

void sub_1407a0e70(struct s_1407a0e70_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 | 4;
    return;
}

void sub_1407a0e80(struct s_1407a0e80_0 *a1, struct s_1407a0e80_1 *a2, uint8_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    struct s_1407a0e80_1 *v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)a5;
    *(v256_u *)local_38 = *(v256_u *)a6;
    *(v256_u *)local_58 = *(v256_u *)v1;
    v2 = sub_1407a0f00(a2, a3, a4, local_58, local_38) != 0 ? a2 : (struct s_1407a0e80_1 *)&g_14aaeb6ec;
    a1->f0x0_64 = v2->f0x0_64;
    a1->f0x8_32 = v2->f0x8_32;
    return;
}

void *sub_1407a0f00(struct s_1407a0f00_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5)
{
    struct s_141db4320_0 *v1;
    void *v2;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140b47130(&local_6c, a1);
    if (local_6c == 0 || (a1->f0x8_8 & 0xf) == 2) {
        v1 = NULL;
    } else {
        v2 = (void *)a5;
        v1 = (struct s_141db4320_0 *)sub_140b46a10(a1, a2, a3, 0);
        *(v256_u *)local_48 = *(v256_u *)v2;
        *(v256_u *)local_68 = *(v256_u *)a4;
        sub_141db4320(v1, a1->f0xa_8, local_68, local_48);
    }
    return (void *)v1;
}

uint64_t sub_1407a0f90(struct s_1407a0f90_0 *a1, void *a2, struct s_142362640_2 *a3, void *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v7, v8;
    struct s_1407a0f90_32 *v5;

    v1 = a8;
    v2 = a5;
    v3 = a6;
    v4 = (rbp & 0xffffffffffffff00) | a7;
    if (((uint32_t)a1->f0x0_16 & 0x3fff) != 0) {
        v5 = (struct s_1407a0f90_32 *)sub_142364a50(a2, v4, a3, *(uint32_u *)a4, v2, v3);
        if ((uint16_t)(uint64_t)v5 == (a1->f0x0_16 & 0x3fff)) {
            return (uint64_t)v5;
        }
        sub_1452d56f0(a1);
    }
    v5 = (struct s_1407a0f90_32 *)sub_144e929d0(*(uint32_u *)a2);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (uint32_t)sub_142364b20(a2, v4, a3, *(uint32_u *)a4, v2, v3, v1) & 0x3fff;
    a1->f0x0_16 = v6;
    if ((v5->f0x99_8 & 7) != 6) {
        v7 = v6;
    } else {
        v8 = v6 | 0x4000;
        a1->f0x0_16 = v8;
        v7 = v8;
    }
    if ((uint16_t)v6 == 0) {
        v5 = (struct s_1407a0f90_32 *)(uint64_t)v6;
    } else {
        v5 = (struct s_1407a0f90_32 *)sub_145389200(a1);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return (uint64_t)v5;
        }
        v7 = a1->f0x0_16;
    }
    a1->f0x0_16 = v7 | 0x8000;
    return (uint64_t)v5;
}

void sub_1407a1090(struct s_1407a1090_0 *a1, struct s_1407a1090_1 *a2, void *a3)
{
    uint128_t v1, v2;
    uint8_t v3;
    uint8_t local_5d[4];
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = v_fcmp_oeq32x4(0, *(uint128_u *)a3);
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    if ((~(uint8_t)movemask32x4(v1) & 7) == 0) {
        return;
    }
    v2 = sub_1453d3cd0();
    sub_1451fccf0(local_48);
    if (*(uint32_u *)&g_14ab56f70 == 0) {
        sub_144f8c5c0(&local_58);
    } else {
        local_58 = *(uint128_t *)&g_14ab56f50;
    }
    local_38 = *(uint128_t *)a3;
    sub_140ae6d40(local_5d, &local_38, &local_58, local_48, (uint32_t)v2);
    v3 = *(uint8_t *)&local_5d[3];
    if (v3 == 0) {
        a1->f0xa_8 = 15;
    } else if (v3 > 2) {
        if (v3 != 3) {
            a1->f0xa_8 = 1;
            sub_1407a0e70(a1);
        } else {
            a1->f0xa_8 = 3;
        }
    } else {
        a1->f0xa_8 = 7;
    }
    return;
}
