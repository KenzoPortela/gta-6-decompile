#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141768470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/animation/animation_1407cb990.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/control/control_1409ebac0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_140d67110.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f5dd90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/physics/physics_14139ca90.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a4d0.h"
#include "americas/src/sub_story/game/control/control_1417f05a0.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/physics/physics_141b6d9c0.h"
#include "americas/src/sub_story/game/task/ai_1434678b0.h"
#include "americas/src/sub_story/game/task/ai_143467940.h"
#include "americas/src/sub_story/game/task/ai_143467ba0.h"
#include "americas/src/sub_story/game/task/ai_143467c10.h"
#include "americas/src/sub_story/game/task/ai_143467e50.h"
#include "americas/src/sub_story/game/task/ai_143467f90.h"
#include "americas/src/sub_story/game/task/ai_143468030.h"
#include "americas/src/sub_story/game/task/ai_143468050.h"
#include "americas/src/sub_story/game/peds/peds_14399f190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"

int32_t class_14640b970::vf27(uint32_t a2, uint32_t a3)
{
    if ((int32_t)a2 >= 0) {
        if (a2 > 3) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_141768530(this);
                return 0;
            }
            if (a3 == 2) {
                sub_141768520(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1417694a0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 1)) {
                return sub_141768660(this);
            }
            if (a3 == 2) {
                sub_141768cb0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_141769590(this);
            return 0;
        case 2:
            if (a3 != 1) {
                return 0;
            }
            sub_1417693b0(this);
            return 0;
        case 3:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

void sub_141768520(struct class_14640b970 *a1)
{
    sub_141768d00(a1, (uint16_t)a1->f0x1f0_32); return;
}

void sub_141768530(struct class_14640b970 *a1)
{
    uint32_t v1, v2, v3;
    uint16_t v4;

    if ((uint8_t)sub_141768a90(a1, 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    if (__builtin_expect(!!(*(uint32_u *)sub_1413bea50(a1) == 0xd3ce0856), 0)) {
        v1 = a1->f0x1f0_32;
        if ((v1 & 0x180) != 128) {
            v2 = v1 | 0x80;
            a1->f0x1f0_32 = (v1 >> 8) & 1 ? v2 & 0xfffffeff : v2;
        }
        sub_141768620(a1, 1);
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
    }
    if ((int8_t)a1->f0x208_8 >= 0) {
        return;
    }
    sub_141768620(a1, a1->f0x564_32);
    v3 = a1->f0x564_32 - 1;
    if (v3 <= 3) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), *(uint32_u *)(g_1464188b4 + ((uint64_t)v3 << 2)));
    }
    a1->f0x564_32 = 0;
    v4 = a1->f0x208_16;
    if ((int8_t)v4 <= -1) {
        a1->f0x208_16 = (uint32_t)v4 & 0xff7f;
    }
    return;
}

void sub_141768620(struct class_14640b970 *a1, uint32_t a2)
{
    uint32_t local_4;

    if (__builtin_expect(!!((a1->f0x580_64 | a1->f0x570_64) != 0), 0)) {
        local_4 = a2;
        ((fn_t)a1->f0x588_64)(((char *)((void *)a1)) + 1392, &local_4, &local_4, a1);
    }
    return;
}

int32_t sub_141768660(struct class_14640b970 *a1)
{
    struct s_141768660_33 *v1;
    int32_t v2, v3, v5, v6, v8, v11;
    uint64_t v4, v7, v10;
    struct s_140d67670_2 *v9;
    uint8_t local_58[25];
    uint128_t local_38;

    v1 = (struct s_141768660_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        if ((uint8_t)sub_1413bee10(a1) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_141768a90(a1, 1) != 0), 0)) {
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            }
            if (__builtin_expect(!!((a1->f0x209_8 & 1) != 0), 0)) {
                v3 = a1->f0x254_32;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint128_t *)local_58 = 0;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v3);
                sub_140d67670(v1, ((struct s_144e2c710_1 *)(local_58)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)));
            } else {
                v1->f0x173_8 = v1->f0x173_8 | 0x20;
                v4 = v1->f0x8_64;
                *(uint8_t *)local_58 = 1;
                sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v1)) + 3760)), ((uint64_t)(local_58)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v4 & 0xfffffffffffffff0)));
                sub_141768d00(a1, (uint16_t)a1->f0x1f0_32);
                v5 = a1->f0x250_32;
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v5);
                sub_144e2c700(v1, ((struct s_144e2c710_1 *)(local_58)));
            }
            if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v1)) + 5296))) == 0 || (v1->f0x170_32 & 0x800) != 0) {
                sub_14176a090(a1);
                v6 = a1->f0x250_32;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint128_t *)local_58 = 0;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v6);
                local_38 = *(uint128_t *)(((char *)((void *)a1)) + 624);
                sub_1410f09a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(&local_38)), ((struct s_140003340_34 *)(local_58)), 1, ((uint64_t)(a1)), 0);
            }
        } else {
            if ((uint8_t)sub_1413bea30(a1) == 0) {
                if ((a1->f0x208_8 & 8) != 0) {
                    *(uint64_u *)&local_58[8] = 2;
                    *(uint64_u *)local_58 = 0x3f000000bf800000;
                    sub_140e232d0(v1, 0x9072a713, 0, 0.5f, 0, 0, ((uint64_t)(local_58)));
                    sub_141769b70(a1);
                    v7 = 2;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
                    return 0;
                }
                sub_144e2ccb0(((struct s_1402f34d0_38 *)(v1)), 0);
                v8 = a1->f0x254_32;
                v9 = ((struct s_140906eb0_1 *)(((char *)((void *)a1)) + 600));
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v8);
                v10 = (uint64_t)local_58;
            } else {
                v11 = a1->f0x250_32;
                *(uint128_t *)local_58 = 0;
                *(uint64_u *)&local_58[16] = 0x3f00000000000000;
                *(uint8_t *)&local_58[24] = 2;
                sub_144e2d0f0(local_58, v11);
                v10 = (uint64_t)local_58;
                v9 = (struct s_140d67670_2 *)&g_14aaf3f98;
            }
            sub_140d67670(v1, ((struct s_144e2c710_1 *)(v10)), v9);
        }
        sub_1417689c0(a1);
        if ((uint8_t)sub_141768960(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
            v7 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            return 0;
        }
        if ((uint8_t)sub_1413bec00(a1) != 0) {
            v7 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v7);
            v2 = 0;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_141768960(struct s_141768960_0 *a1)
{
    uint32_t v1;
    struct s_141768960_32 *v2;
    uint64_t v3;
    struct s_141768960_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141768960_32 *)sub_1450f21c0(v1);
    if (v2 != NULL) {
        v3 = sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64)));
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    v4 = (struct s_141768960_33 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        v3 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v4->f0xf45_8, 0);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

void sub_1417689c0(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_14017c310_0 *v2;
    uint8_t local_1b;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
        local_19 = 1;
        sub_140264ac0(v2, 0x7a1e9e6a, &local_19, 0x8000);
        sub_1404b8950(v2, 0x2dfda67a, sub_1413bea50(a1), 0x8000);
        sub_14017c310(v2, 0xf7311297, ((char *)((void *)a1)) + 824, 0x8000);
        local_1a = 1;
        sub_140264ac0(v2, 0x74e8792a, &local_1a, 0x8000);
        if (__builtin_expect(!!((a1->f0x209_8 & 1) != 0), 0)) {
            local_1b = 1;
            sub_140264ac0(v2, 0x299fd2b1, &local_1b, 0x8000);
        }
    }
    return;
}

int8_t sub_141768a90(struct class_14640b970 *a1, uint8_t a2)
{
    struct s_1450718c0_0 *v1, *v3;
    uint64_t v2;
    uint128_t v4, v5, v6, v9, v10, v11;
    float v7, v8, v12;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!((int8_t)a1->f0x1f1_8 < 0), 0)) {
        return 0;
    }
    v1 = (struct s_1450718c0_0 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if (a2 == 0) {
            return 0;
        }
    } else {
        v2 = sub_141768bc0(v1);
        if (((a2 ^ 1) | (uint8_t)v2) != 0) {
            return v2;
        }
    }
    v3 = (struct s_1450718c0_0 *)sub_1413bee10(a1);
    if ((uint8_t)(uint64_t)v3 != 0) {
        v3 = (struct s_1450718c0_0 *)a1->f0x10_64;
        local_48 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v4 = *(uint128_t *)(((char *)((void *)a1)) + 624);
        v5 = v_fsub32x4(v4, local_38);
        v6 = v_fmul32x4(v5, v5);
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        v9 = v_fsub32x4(v4, *(uint128_u *)(((char *)((void *)a1)) + 1344));
        v10 = v_fmul32x4(v9, v9);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        if (__builtin_expect(!!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(-0.5f, v8 * v8 * v7, 0.5f), v8, v8) * v7)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32))) + *(float_u *)&g_14a95115c), 0)) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | ((a1->f0x208_8 & 0x10) >> 4);
}

int8_t sub_141768bc0(struct s_1450718c0_0 *a1)
{
    struct s_141768bc0_32 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t v8;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_141768bc0_32 *)sub_1450718b0(a1, 1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_30, v1->f0x2b58_16, v1->f0x2b5a_8);
        v2 = *(uint32_u *)&g_14a9b3f50;
        v3 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), v2) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_38, v1->f0x2b54_16, v1->f0x2b56_8);
        v4 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_38))))), v2);
        v5 = v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, 1, 5), v4, 0, 1, -1, 4);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 0.122499995f;
    } else {
        v8 = 0;
    }
    return v8;
}

void sub_141768cb0(struct class_14640b970 *a1)
{
    void *v1;

    if (__builtin_expect(!!((uint8_t)sub_1413bee10(a1) != 0), 0)) {
        v1 = (void *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != NULL) {
            sub_14004f4b0(v1);
        }
    } else {
        sub_1417f05a0(a1);
    }
    sub_141607370(((struct class_1462e6510 *)(a1->f0x10_64))); return;
}

void sub_141768d00(struct class_14640b970 *a1, uint16_t a2)
{
    float v1, v2, v12, v13, v14, v19, v22, v26, v28, v42, v43, v45;
    uint32_t v3, v6, v7, v20, v35, v38, v39;
    uint64_t v4, v15, v16, v17, v18, v33, v36;
    struct s_141768d00_32 *v5;
    void *v8, *v32, *v40;
    uint128_t v9, v10, v11, v21, v23, v24, v25, v27, v41, v44;
    struct s_141768d00_33 *v29;
    struct s_141768d00_34 *v30;
    uint32_t v31, v34;
    struct s_141768d00_35 *v37;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = a1->f0x2d4_f32;
    v2 = *(float_u *)&g_14a95110c;
    v3 = a1->f0x220_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL && (a2 >> 8) & 1 && !(v2 > v1)) {
                    sub_14139d240(a1, &local_108);
                    v9 = *(uint128_t *)(a1->f0x10_64 + 112);
                    local_a8 = v9;
                    sub_144dc3790(&local_a8, &local_68);
                    v10 = v_fsub32x4(local_108, local_68);
                    v11 = v_fmul32x4(v10, v10);
                    v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                    v13 = as_f32(rsqrtss(as_u32(v12)));
                    v14 = f32_max_x86(*(float_u *)&g_14a9510d0, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)) / v1);
                    local_b8 = *(uint128_t *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 112);
                    sub_141769120(&local_108, &local_b8, ((struct s_141769120_2 *)(((char *)((void *)a1)) + 832)), v14);
                    local_c8 = v9;
                    v15 = (uint64_t)local_78;
                    v16 = (uint64_t)&local_c8;
                    v17 = (uint64_t)&local_108;
                    goto L_b8;
                }
            }
        }
    }
    if (__builtin_expect(!!((int8_t)a2 > -1 && (!((a2 >> 8) & 1) || !(v2 > v1))), 1)) {
        v18 = sub_143467c10(a1);
        v19 = a1->f0x254_f32;
        if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
            v20 = as_u32(v19);
            goto L_b10;
        }
        v21 = 0;
        v22 = v19 + 3.1415927f;
        v23 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
        v24 = 0x40490fdb;
        goto L_b9;
    }
    sub_14139d240(a1, &local_108);
    local_d8 = *(uint128_t *)(a1->f0x10_64 + 112);
    v15 = (uint64_t)local_88;
    v16 = (uint64_t)&local_d8;
    v17 = (uint64_t)&local_108;
L_b8:
    sub_144dc3790(((void *)(v16)), ((void *)(v15)));
    v25 = v_fsub32x4(*(uint128_t *)v17, *(uint128_u *)v15);
    v22 = as_f32((uint32_t)as_u128(atan2f(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v25, v25, 1, 1, 3, 3))));
    v21 = 0;
    v23 = u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb);
    v24 = 0x40490fdb;
L_b9:
    v26 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) <= v22), 0, 32), v24, v23));
    v27 = fmodf(v26 + v22, 6.2831855f);
    v28 = as_f32((uint32_t)v27) - v26;
    v20 = v_select32x4(insert128(v27, (uint32_t)-(int32_t)(v28 <= -3.1415927f), 0, 32), v24, insert128(v27, as_u32(v28), 0, 32));
L_b10:
    a1->f0x250_32 = v20;
    if (__builtin_expect(!!((a1->f0x1f2_8 & 2) == 0), 1)) {
        return;
    }
    v29 = (struct s_141768d00_33 *)a1->f0x10_64;
    v30 = (struct s_141768d00_34 *)sub_144da10f0(v29->f0x9c_32);
    if (v30 == NULL) {
        return;
    }
    v31 = v30->f0x1a4_32;
    if (v31 < 1) {
        return;
    }
    v32 = ((char *)((void *)v30)) + 424;
    v33 = v31;
    for (;;) {
        v34 = *(uint32_u *)(((char *)(v32)) + 4);
        if (((uint32_t)v34 & 0x7fffffff) == 0x6f175677) break;
        if (v33 == 1) {
            return;
        }
        v32 = ((char *)(v32)) + 16;
        v33 = v33 - 1;
    }
    if (v34 < 0) {
        return;
    }
    v35 = *(uint32_u *)(((char *)(v32)) + 8);
    v36 = (uint64_t)v35 & 0x1ffff;
    if (v36 == 0x1ffff) {
        return;
    }
    v37 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
    if (v37 == NULL) {
        return;
    }
    v38 = *(uint32_u *)(v37->f0x28_64 + (v36 << 2));
    if (((v38 >> 17) & 0x3ff) == v35 >> 22) {
        v39 = v37->f0x30_32;
        if ((v38 & v39) == v39) {
            v40 = (void *)v37->f0x0_64;
            if (v40 != NULL) {
                local_e8 = *(uint128_t *)(((char *)(v40)) + (uint32_t)v36 * v37->f0x8_32 + 112);
                sub_144dc3790(&local_e8, &local_108);
                local_f8 = *(uint128_t *)(((char *)((void *)v29)) + 112);
                sub_144dc3790(&local_f8, &local_98);
                v41 = v_fsub32x4(local_108, local_98);
                v42 = as_f32((uint32_t)as_u128(atan2f(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v41, v41, 1, 1, 3, 3))));
                v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v42), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v44 = fmodf(v43 + v42, 6.2831855f);
                v45 = as_f32((uint32_t)v44) - v43;
                a1->f0x250_32 = v_select32x4(insert128(v44, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v44, as_u32(v45), 0, 32));
            }
        }
    }
    return;
}

void sub_141769120(void *a1, void *a2, struct s_141769120_2 *a3, float a4)
{
    float v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v3;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a3->f0x58_f32;
    if (__builtin_expect(!!(*(float_u *)&g_14a951108 > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)), 0)) {
        local_78 = *(uint128_t *)a2;
        sub_140e7f930(&local_68, &local_78);
        v2 = (uint128_t)as_u32(a4 * a3->f0x54_f32);
        *(uint128_t *)a1 = v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), local_68);
    } else {
        v3 = a3->f0x6c_8;
        if (v3 != 0) {
            v4 = (uint128_t)as_u32(f32_fma(-v1, a4, -0.0f));
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        } else {
            v6 = (uint128_t)as_u32(v1 * a4);
            v5 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        }
        v7 = v_fmul32x4(v5, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
        v10 = v_sitof32x4(v9);
        v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v12 = v_fmul32x4(v11, v11);
        v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
        v14 = v9 & u128(0x100000001, 0x100000001);
        v15 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = v_select32x4(v_eq32x4(v14, 0), v13, v15);
        v17 = v_select32x4(v_sub32x4(0, v14), v13, v15);
        v18 = v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
        v19 = *(uint128_t *)a3;
        v20 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x3f800000, 0x0)), v18, 0, 1, 2, 7);
        if (__builtin_expect(!!(v3 == 1), 0)) {
            v21 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
            v22 = 0x3f80000000000000;
            v23 = v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), 0x3f800000);
        } else {
            v24 = v_fmul32x4(v19, 0x3f800000);
            v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
            v22 = 0x3f800000;
            v23 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        }
        v25 = a3->f0x50_32;
        v26 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v27 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v22), v21, v23) ^ u128(0x8000000080000000, 0x8000000080000000));
        v28 = v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7));
        v29 = v_fmuladd32x4(v28, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v26));
        v30 = v_fadd32x4(v29, v29);
        *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_fadd32x4(v27, *(uint128_u *)(((char *)((void *)a3)) + 64))), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v26)));
    }
    return;
}

void sub_1417693b0(struct class_14640b970 *a1)
{
    struct s_140d67670_0 *v1;
    int32_t v2;
    uint8_t local_38[25];

    if (__builtin_expect(!!((uint8_t)sub_141768a90(a1, 1) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    }
    sub_141768d00(a1, 128);
    v1 = (struct s_140d67670_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = a1->f0x250_32;
        *(uint128_t *)local_38 = 0;
        *(uint64_u *)&local_38[16] = 0x3f00000000000000;
        *(uint8_t *)&local_38[24] = 2;
        sub_144e2d0f0(local_38, v2);
        sub_140d67670(v1, ((struct s_144e2c710_1 *)(local_38)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)));
    }
    if (*(uint8_t *)&g_14a9511e8 == 0 && (a1->f0xd0_32 & 0xfe000000) != 0x2000000) {
        if ((uint8_t)sub_143468030(a1->f0xd4_32) == 0) {
            return;
        }
    } else if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9511f4 * 0.001f > a1->f0xd4_f32) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
    return;
}

void sub_1417694a0(struct class_14640b970 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7;
    struct s_1417694a0_32 *v3;
    void *v6;

    if (a1->f0x208_16 != 0) {
        a1->f0x208_16 = 0;
    }
    sub_141b6d9c0(a1);
    a1->f0x470_32 = 0;
    a1->f0x474_32 = a1->f0x280_32;
    if ((a1->f0x208_8 & 1) == 0) {
        sub_1413bf0f0(a1, 0);
    }
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if ((a1->f0x1f1_8 & 0x10) != 0) {
            v7 = v1;
        } else {
            sub_1419fd580(((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32)), *(uint32_u *)(a1->f0x10_64 + 156));
            v7 = a1->f0x220_32;
        }
        sub_143468050(a1->f0x10_64, v7);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4); return;
}

void sub_141769590(struct class_14640b970 *a1)
{
    struct s_141769590_32 *v1, *v19;
    int32_t v2, v4, v6, v9, v10, v18, v21, v24, v25, v26, v27, v29, v30;
    struct s_141769cd0_0 *v3;
    void *v5;
    uint64_t v7, v15, v16, v28;
    struct s_141769590_33 *v8;
    struct s_141769cd0_1 *v11;
    struct s_141769590_34 *v12;
    struct s_14399f190_0 *v13;
    struct s_14017c310_0 *v14;
    float v17, v22, v23;
    struct s_141769590_35 *v20;
    uint8_t local_98[25];
    uint8_t local_78[25];
    uint128_t local_58;

    v1 = (struct s_141769590_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_141769cd0_0 *)sub_144f3aef0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = ((char *)((void *)v3)) + 16;
        sub_145478af0(v5, 141, *(uint32_u *)&g_14abbef40);
        if ((int8_t)a1->f0x1f1_8 < 0) {
            sub_145478af0(v5, 142, *(uint32_u *)&g_14abbef40);
        }
        sub_140dd3000(v1->f0x9c_32, 19);
        v6 = a1->f0x220_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 != NULL) {
                v9 = v8->f0x30_32;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                v11 = (struct s_141769cd0_1 *)((((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0);
                goto L_b5;
            }
        }
        v11 = NULL;
    L_b5:
        sub_141769cd0(v3, v11);
        v4 = v1->f0x9c_32;
    }
    v12 = (struct s_141769590_34 *)sub_144fa1860(v4);
    if (v12 != NULL) {
        v12->f0xe4a_8 = v12->f0xe4a_8 | 0x40;
        v4 = v1->f0x9c_32;
    }
    v13 = (struct s_14399f190_0 *)sub_144e6ea40(v4);
    if (v13 != NULL) {
        sub_141769b50(v13, 0, ((void *)(&g_14640b958)), 10.0f);
        v14 = (struct s_14017c310_0 *)sub_144e6e9f0(v13);
        v15 = *(uint64_u *)&g_146df5b88;
        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
        *(uint64_u *)&g_146df5b88 = v16;
        v17 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fff), 6.103702e-6f, -0.1f);
        *(float_u *)local_98 = v17;
        if (__builtin_expect(!!((a1->f0x1f2_8 & 8) != 0), 0)) {
            *(float_u *)local_98 = v17 + *(float_u *)&g_14a9510d4;
        }
        sub_14017c310(v14, 0x22a10524, local_98, 0x8000);
        *(uint8_t *)local_78 = (uint8_t)sub_141769d50(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x220_32);
        sub_140264ac0(v14, 0x818f302e, local_78, 0x8000);
    }
    sub_141769ee0(a1);
    a1->f0x284_32 = *(uint32_u *)&g_14a951150;
    v18 = *(uint32_u *)&g_14abbef40;
    a1->f0x288_32 = v18;
    a1->f0x28c_32 = *(uint32_u *)&g_14a951154;
    a1->f0x290_32 = v18;
    v19 = (struct s_141769590_32 *)a1->f0x10_64;
    v20 = (struct s_141769590_35 *)sub_144d9f7c0(v19->f0x9c_32);
    if (v20 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)v19)) + 112);
    sub_144dc3790(&local_58, local_98);
    *(uint128_t *)(((char *)((void *)a1)) + 1344) = *(uint128_t *)local_98;
    if (__builtin_expect(!!((uint8_t)sub_1413bee10(a1) != 0), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)&g_14a9510c8 == 1), 0)) {
            v21 = v20->f0x149c_32;
            if (v21 > 2) {
                if (__builtin_expect(!!(v21 - 3 > 1), 0)) {
                    if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v20)) + 5264)), ((struct s_1400016d0_33 *)(v20->f0x8_64 & 0xfffffffffffffff0)), local_98, 0, 0)) < 3) goto L_b20;
                }
                v22 = a1->f0x338_f32;
                v23 = *(float_u *)&g_14a9510ec;
                if (!(v22 > v23)) {
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v23) ^ u128(0x8000000080000000, 0x8000000080000000))) > v22)) goto L_b20;
                }
                v24 = a1->f0x208_32;
                if (!((v24 >> 8) & 1)) {
                    a1->f0x208_16 = v24 | 0x100;
                }
            }
        }
    L_b20:
        if ((a1->f0x209_8 & 1) != 0) {
            v25 = a1->f0x254_32;
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0x3f00000000000000;
            *(uint8_t *)&local_98[24] = 2;
            sub_144e2d0f0(local_98, v25);
            sub_140d67670(v20, ((struct s_144e2c710_1 *)(local_98)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)));
        } else {
            *(uint64_u *)&local_98[8] = 2;
            *(uint64_u *)local_98 = 0x3f000000bf800000;
            sub_140e232d0(v20, 0x9072a713, 0, 0.25f, 0, 0, ((uint64_t)(local_98)));
            v26 = a1->f0x254_32;
            *(uint128_t *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0x3f00000000000000;
            *(uint8_t *)&local_98[24] = 2;
            sub_144e2d0f0(local_98, v26);
            v27 = a1->f0x250_32;
            *(uint128_t *)local_78 = 0;
            *(uint64_u *)&local_78[16] = 0x3f00000000000000;
            *(uint8_t *)&local_78[24] = 2;
            sub_144e2d0f0(local_78, v27);
            sub_1409180d0(v20, ((struct s_144e2c710_1 *)(local_78)), ((struct s_140030e90_1 *)(local_98)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)), 1);
        }
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&g_14aaf3f98)));
        sub_14176a090(a1);
        v28 = ((uint64_t)(sub_1409ebac0(v1)));
        v29 = a1->f0x250_32;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v29);
        *(uint128_t *)local_78 = *(uint128_t *)(((char *)((void *)a1)) + 624);
        sub_1410f09a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400044d0_16 *)(local_78)), ((struct s_140003340_34 *)(local_98)), 1, ((uint64_t)(a1)), v28);
    } else if ((uint8_t)sub_1413bea30(a1) != 0) {
        a1->f0x561_8 = 0;
        sub_141769c80(a1);
        v30 = a1->f0x250_32;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0x3f00000000000000;
        *(uint8_t *)&local_98[24] = 2;
        sub_144e2d0f0(local_98, v30);
        sub_140d67670(v20, ((struct s_144e2c710_1 *)(local_98)), ((struct s_140906eb0_1 *)(&g_14aaf3f98)));
        ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->vf137(((struct s_1409027d0_1 *)(&g_14aaf3f98)));
    } else {
        if ((a1->f0x1f2_8 & 2) != 0) {
            sub_143467e50(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        }
        sub_14176a4d0(v1);
        a1->f0x560_8 = 0;
        sub_141769c80(a1);
        sub_141769ff0(a1);
        sub_141769e20(a1);
        sub_141769e80(a1);
    }
    sub_141769b70(a1);
    sub_141769bd0(a1);
    sub_14176a310(a1);
    sub_14176a150(a1);
    sub_141769c20(a1, 0);
    return;
}

uint64_t sub_141769b50(struct s_14399f190_0 *a1, uint32_t a2, void *a3, float a4)
{
    return sub_14399f190(a1, a2, a3, f32_to_i64_trunc(a4 * 1000.0f));
}

uint64_t sub_141769b70(struct class_14640b970 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 8144);
    ((int8_t (*)(FD_ANYARGS))sub_140a00d80)(v1, 0,   &v2);
    ((void (*)(FD_ANYARGS))sub_140a00ca0)(v1, 0);
    ((void (*)(FD_ANYARGS))sub_140bd3520)(v1, 0);
    if (__builtin_expect(!!((a1->f0x209_8 & 1) != 0), 0)) {
        return ((uint64_t (*)(FD_ANYARGS))sub_1402651e0)(v1, 0);
    }
    return   v2;
}

void sub_141769bd0(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_9 = 255;
        sub_1409e5a90(v2, 0x961f6ea6, ((uint64_t)(sub_1434678b0)), a1, ((uint64_t)(&local_9)));
    }
    return;
}

void sub_141769c20(struct class_14640b970 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140437e10_0 *v2;
    uint32_t v3, v4;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_140437e10_0 *)sub_144e6e9f0(((void *)(v1)));
        if (a2 != 0) {
            v3 = a2;
        } else {
            v4 = *(uint32_u *)sub_141607610(a1);
            if (v4 == 0) {
                return;
            }
            v3 = v4;
        }
        sub_140437e10(v2, v3, 0); return;
    }
    return;
}

void sub_141769c80(struct class_14640b970 *a1)
{
    struct s_141769c80_32 *v1;
    uint64_t v2;

    sub_1417f05a0(a1);
    v1 = (struct s_141769c80_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
        if (v2 != 0) {
            sub_1409e5b40(((void *)(v2 + 8144)), ((uint64_t)(sub_143467ba0)), a1); return;
        }
    }
    return;
}

int32_t sub_141769cd0(struct s_141769cd0_0 *a1, struct s_141769cd0_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_141769cd0_32 *v4;

    v1 = sub_145478af0(((char *)((void *)a1)) + 16, 44, *(uint32_u *)&g_14abbef40);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v2 = 0x1ffff;
    } else {
        v3 = a2->f0x30_8;
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v1 = v5;
    }
    a1->f0xaa4_32 = v2;
    return v1;
}

int8_t sub_141769d50(struct s_141769d50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_141769d50_32 *v2;
    void *v5, *v6;
    uint64_t v7, v10;
    uint8_t v8;

    v1 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 0)) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
    if (v2 == NULL || a1 == NULL) {
        return 0;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a2 >> 22) {
        return 0;
    }
    v4 = v2->f0x30_32;
    if (__builtin_expect(!!((v3 & v4) != v4), 1)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
    if (*(uint8_t *)(((char *)(v6)) + 48) == 3) {
        if ((uint8_t)sub_140051b90(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v6)) + 32)))) != 0) {
            v7 = sub_140051b90(((struct class_1463e5de0 *)(a1->f0x20_64)));
            v8 = 1;
            if ((uint8_t)v7 != 0) {
                return v8;
            }
        }
    }
    v9 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v9) != 0) {
        v10 = sub_1407cb990(v9);
        v8 = 1;
        if ((uint8_t)v10 != 0) {
            return v8;
        }
    }
    return 0;
}

void sub_141769e20(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    if (*(uint32_u *)sub_1413bea50(a1) == 0xe7e43ad4) {
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_9 = 255;
            sub_140d454d0(v2, 0x50969c19, ((uint64_t)(sub_140004380)), a1, ((uint64_t)(&local_9)));
        }
    }
    return;
}

void sub_141769e80(struct class_14640b970 *a1)
{
    uint64_t v1;
    struct s_1455b9fd0_0 *v2;
    uint8_t local_9;

    if (*(uint32_u *)sub_1413bea50(a1) == 0xe7e43ad4) {
        v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v1 != 0) {
            v2 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_9 = 255;
            sub_1409e5a90(v2, 0xc9ed1506, ((uint64_t)(sub_143467940)), a1, ((uint64_t)(&local_9)));
        }
    }
    return;
}

void sub_141769ee0(struct class_14640b970 *a1)
{
    struct s_141769ee0_32 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_141769ee0_33 *v3;
    uint8_t local_118[256];

    v1 = (struct s_141769ee0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1452dd5f0(v2, 0) == 0) {
        return;
    }
    v3 = (struct s_141769ee0_33 *)sub_140d6b730(v2, 0, 0);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    v4 = (int32_t)(v3->f0xd0_32 << 7) >> 25;
    if (v4 == 5 || v4 == 9) {
        return;
    }
    if ((uint8_t)sub_1458f1990(v3) != 0) {
        return;
    }
    v5 = *(uint32_u *)sub_1413bea50(a1);
    if (v5 == 0xd3ce0856 || v5 == 0x7f78aa5e || v5 == 0xe7e43ad4) {
        sub_14573c3b0(v3, 16); return;
    }
    if ((uint8_t)sub_1452fec40(v3->f0xd0_32, ((struct class_146628a10 *)(v3->f0x1e0_64)), 0) != 0 && (v3->f0x500_32 & 4) != 0) {
        if ((uint8_t)sub_1412a8910(v3, 1, 1) != 0) {
            return;
        }
    }
    v6 = 6 - (uint32_t)(uint8_t)sub_144da28f0(v1->f0x9c_32);
    sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), v6, 23);
    sub_140d93a80(v1, ((struct s_140d93a80_1 *)(local_118)));
    return;
}

void sub_141769ff0(struct class_14640b970 *a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1413bee10(a1) == 0) {
        if ((uint8_t)sub_1413bea30(a1) == 0) {
            v1 = *(uint32_u *)sub_1413bea50(a1);
            a1->f0x260_32 = 1;
            a1->f0x258_32 = 0x3f000000;
            if (v1 == 0xe6788b8c) {
                a1->f0x264_32 = 2;
                return;
            }
            if (v1 == 0x7f78aa5e) {
                a1->f0x264_32 = 3;
                return;
            }
            if (v1 != 0xe7e43ad4) {
                a1->f0x264_32 = 1;
                return;
            }
            a1->f0x264_32 = 4;
            return;
        }
    }
    a1->f0x260_64 = 1;
    a1->f0x258_32 = 0;
    return;
}

void sub_14176a090(struct class_14640b970 *a1)
{
    void *v1;
    int32_t v2;
    uint128_t v3, v4, v5, v6;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_1413bee10(a1) != 0) {
        local_58 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_58, &local_48);
        v1 = ((char *)((void *)a1)) + 624;
        *(uint128_t *)v1 = local_48;
        v2 = a1->f0x254_32;
        v3 = cosf(v2);
        v4 = as_u128(sinf(v2)) ^ u128(0x8000000080000000, 0x8000000080000000);
        ((void (*)(FD_ANYARGS))sub_1413bee60)(a1,   &v5);
        v6 = (uint32_t)v5;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v4, v3, 0, 4, -1, -1), v4, 0, 1, -1, 4), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v1);
    }
    return;
}

void sub_14176a150(struct class_14640b970 *a1)
{
    uint64_t v1, v4, v9, v11;
    uint32_t v2, v3, v6, v7;
    struct s_14176a150_33 *v5;
    void *v8;
    uint16_t v10;
    uint32_t local_fc;
    uint8_t local_f8[21];
    uint8_t local_e0[32];
    uint8_t local_b8[21];
    uint8_t local_a0[113];

    v1 = ((uint64_t)(sub_1413bea50(a1)));
    v2 = *(uint32_u *)v1;
    if (v2 == 0xd3ce0856 || v2 == 0xe7e43ad4) {
        return;
    }
    if (sub_144fdf400(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
        return;
    }
    sub_143467f90(a1, &local_fc);
    if (local_fc == 0) {
        return;
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    sub_140afa170(((struct s_140afa170_0 *)(local_b8)), &local_fc, 7, ((struct s_14048a690_39 *)(local_f8)), 0);
    v3 = a1->f0x220_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        sub_145224aa0(((struct s_1400ff690_0 *)(local_f8)), ((struct s_1400016d0_33 *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32)));
                        v9 = *(uint64_u *)&local_f8[13];
                        *(uint128_t *)local_b8 = *(uint128_t *)local_f8;
                        *(uint64_u *)&local_b8[13] = v9;
                        sub_1453c60b0(((struct s_1400028d0_0 *)(local_a0)), ((struct s_1400028d0_0 *)(local_e0)));
                        *(uint64_u *)&local_a0[24] = *(uint64_u *)&local_e0[24];
                    }
                }
            }
        }
    }
    *(uint8_t *)&local_a0[112] = ((*(uint32_u *)v1 == 0x77e2ab45) << 4) | (*(uint8_t *)&local_a0[112] & 0xeb) | 4;
    if ((uint8_t)sub_140afa120(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 556, ((struct s_14007cb10_16 *)(local_b8))) != 0) {
        v10 = a1->f0x208_16;
        if (((uint8_t)v10 & 2) == 0) {
            a1->f0x208_16 = (uint32_t)v10 | 2;
        }
    }
    if (*(uint16_u *)&local_a0[106] != 0) {
        v11 = *(uint64_u *)&local_a0[96];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void sub_14176a310(struct class_14640b970 *a1)
{
    struct s_1452a2530_0 *v1;
    uint32_t v2, v5, v6, v8;
    uint64_t v3;
    struct s_14176a310_32 *v4;
    void *v7;
    uint128_t v9, v10;
    uint128_t local_468;
    uint128_t local_458;
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint128_t local_2a8;
    uint8_t local_120[216];

    v1 = (struct s_1452a2530_0 *)a1->f0x10_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_448)));
    *(uint32_u *)&local_448[144] = 0xe9eb5f99;
    v2 = a1->f0x220_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) == v2 >> 22 && (v6 = v4->f0x30_32, (v5 & v6) == v6)) {
                v7 = (void *)v4->f0x0_64;
                if (v7 != NULL) {
                    sub_145224ba0(((struct s_1401013c0_1 *)(local_448)), ((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), 0);
                    goto L_b6;
                }
            }
        }
    }
    v8 = a1->f0x250_32;
    v9 = cosf(v8);
    v10 = as_u128(sinf(v8)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_468 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_468, &local_2a8);
    local_458 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v10, v9, 0, 4, -1, -1), v10, 0, 1, -1, 4), local_2a8);
    sub_145338810(((struct s_1401013c0_1 *)(local_448)), &local_458);
L_b6:
    sub_140908a10(((struct s_140908a10_0 *)(&local_2a8)), 0, 147, *(uint32_u *)&g_14a9511f8, ((uint64_t)(local_448)), 1, 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 552, ((struct s_1401013c0_1 *)(&local_2a8)), 1);
    sub_1452a2430(local_120);
    sub_1452a2430(local_2c0);
    return;
}
