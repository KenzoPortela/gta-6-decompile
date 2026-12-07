#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1401e80c0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8100.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_1401e8230.h"
#include "americas/src/sub_story/game/peds/peds_1401e8410.h"
#include "americas/src/sub_story/game/peds/peds_1401e8460.h"
#include "americas/src/sub_story/game/peds/peds_1401e8490.h"
#include "americas/src/sub_story/game/peds/peds_1401e84d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8580.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e86d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e86f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140225300.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/system/system_140f318a0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/renderer/renderer_142974510.h"
#include "americas/src/sub_story/game/streaming/streaming_142fe8650.h"
#include "americas/src/sub_story/game/peds/peds_143484f00.h"
#include "americas/src/sub_story/game/peds/peds_1437e1100.h"
#include "americas/src/sub_story/game/peds/peds_1437e1120.h"
#include "americas/src/sub_story/game/camera/camera_1440d8a40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/stats/stats_1450a1c90.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1452f0250.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/network/network_145f02ef0.h"

void sub_1450a1260(struct s_1450a1260_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;
    uint32_t v5, v7;
    uint8_t v6;
    struct s_1450a1260_32 *v8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1401e8230(a1, v1);
    a1->f0x1d15_8 = a1->f0x1d14_8;
    sub_1450a1490(a1, 0);
    a1->f0x1708_8 = a1->f0x1708_8 & 0xfd;
    a1->f0x1654_64 = 0;
    sub_1450a13d0((void *)a1 + 5296);
    a1->f0x172_8 = a1->f0x172_8 | 8;
    sub_1450a1500(a1, v1);
    sub_1401e80c0((void *)a1 + 8144);
    v2 = a1->f0x1d6c_32;
    if (v2 > -1) {
        a1->f0x1d6c_32 = v2 - 1;
        if (v2 != 0) {
            if (a1->f0x1d68_32 != 0) {
                if (v2 <= (int32_t)f32_to_i32_trunc(a1->f0x1d64_f32 / *(float_u *)&g_14abbef4c)) {
                    a1->f0x1d68_32 = 0;
                }
            }
        } else {
            *(uint128_u *)((void *)a1 + 7516) = 0;
            a1->f0x1d6c_32 = 0xffffffff;
        }
    }
    v3 = sub_1450a1410(a1);
    a1->f0x1708_32 = (a1->f0x1708_32 & 0xfffffff7) + ((uint64_t)(uint8_t)v3 << 3);
    sub_1450a14c0((void *)a1 + 4944);
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = (uint8_t)sub_144e71070(v5);
    if (v6 != 0) {
        v7 = v5;
    } else {
        sub_1450a15b0(a1);
        v7 = *(uint32_u *)v4;
    }
    v8 = (struct s_1450a1260_32 *)sub_144e371c0(v7);
    if (v8 != NULL) {
        if (__builtin_expect(!!((v6 | ((v8->f0x63_8 & 2) == 0)) == 0), 0)) {
            sub_1401e8100(a1->f0x1db8_64);
        }
    }
    sub_1450a13e0((void *)a1 + 5920); return;
}

void sub_1450a13d0(struct s_1450a13d0_0 *a1)
{
    a1->f0x16b_8 = a1->f0x16b_8 & 0xf0;
    return;
}

void sub_1450a13e0(void *a1)
{
    sub_1450a13f0(a1 + 16); return;
}

void sub_1450a13f0(struct s_1450a13f0_0 *a1)
{
    a1->f0x442_16 = 0;
    a1->f0x44c_8 = a1->f0x44c_8 & 0xfe;
    sub_1450a1790(a1); return;
}

int32_t sub_1450a1410(struct s_1450a1410_0 *a1)
{
    struct s_14004d4a0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1450a1c90_1 *v4;
    uint8_t local_11;

    v1 = (struct s_14004d4a0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)));
    local_11 = 0;
    v2 = sub_14004d4a0(v1, 0x8a9ad0a2, &local_11);
    if ((uint8_t)v2 != 0) {
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | local_11;
    } else {
        v4 = (struct s_1450a1c90_1 *)a1->f0x6aa8_64;
        if (v4 != NULL) {
            v2 = sub_1450a1c90((void *)a1 + 0x67b0, v4);
        }
        v3 = (__clobbered_rcx & 0xffffffffffffff00) | ((v4 != NULL) & (uint8_t)v2);
    }
    return v3;
}

void sub_1450a1490(struct s_1450a1490_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a1->f0x1d14_8 == a2) {
        return;
    }
    a1->f0x1d14_8 = a2;
    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    if (a2 != 0) {
        sub_1401e8490(v1); return;
    }
    sub_1401e8460(v1); return;
}

void sub_1450a14c0(struct s_1450a14c0_0 *a1)
{
    if (__builtin_expect(!!(a1->f0xac_8 == 1), 0)) {
        if ((uint8_t)sub_144f3e640(*(uint32_u *)(a1->f0xa0_64 + 156)) == 0) {
            a1->f0xa8_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    return;
}

void sub_1450a1500(struct s_1450a1500_0 *a1, struct s_1450a1500_1 *a2)
{
    void *v1;
    float v2;
    uint128_t v3;
    uint8_t local_38[16];

    if (__builtin_expect(!!(a1->f0x6eac_8 == 1), 0)) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) != 0) {
            a1->f0x6ea0_32 = (uint32_t)sub_1401e85f0(a2);
            *(uint128_t *)local_38 = 0;
            sub_1401e8580(a2, local_38);
            v1 = (void *)a1 + 0x6ea4;
            v2 = *(float_u *)&local_38[8];
            ((uint128_t (*)(FD_ANYARGS))sub_1452f0250)(__noarg, __noarg, 0,   &v3);
            *(float_u *)v1 = as_f32((uint32_t)v3) + v2;
            a1->f0x6ea8_f32 = v2;
        }
        a1->f0x6eac_8 = 0;
    }
    return;
}

void sub_1450a15b0(struct s_1450a15b0_0 *a1)
{
    uint8_t v1, v4, v5, v11, v13;
    uint64_t v2, v3, v7, v9, v12, v14;
    uint32_t v6, v8;
    struct s_1450a15b0_32 *v10;

    v1 = a1->f0x1688_8;
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = sub_1450a1730(*(uint32_u *)v2);
    v4 = a1->f0x1688_8;
    v5 = v1 & 0x10;
    if (__builtin_expect(!!(v5 != 0 || (uint8_t)v3 != 0), 0)) {
        a1->f0x1688_8 = (v4 & 0xef) | ((uint8_t)v3 << 4);
        if ((uint8_t)(v5 == 0) == (uint8_t)v3) {
            v6 = *(uint32_u *)v2;
            v7 = sub_14074f4f0(v6);
            if (v7 == 0) {
                v8 = v6;
            } else {
                sub_1437e1100(v7);
                v8 = *(uint32_u *)v2;
            }
            v9 = sub_1450ab0f0(v8);
            if (v9 != 0) {
                sub_142974510(v9);
            }
        }
    } else {
        a1->f0x1688_8 = v4 & 0xef;
    }
    v10 = (struct s_1450a15b0_32 *)sub_1450a16e0(*(uint32_u *)v2);
    if (__builtin_expect(!!(v10 == NULL || v10->f0x154_32 == 0), 1)) {
        return;
    }
    v11 = a1->f0x1688_8;
    v12 = sub_1401e8110(v10->f0x2d0_32, v10->f0x2d8_64, 0x721a0637);
    v13 = v11 & 0x20;
    if (v13 != 0 || (uint8_t)v12 != 0) {
        a1->f0x1688_8 = (v11 & 0xdf) | ((uint8_t)v12 << 5);
        if ((uint8_t)(v13 == 0) == (uint8_t)v12) {
            v14 = sub_14074f4f0(*(uint32_u *)v2);
            if (v14 != 0) {
                sub_1437e1120(v14); return;
            }
        }
    } else {
        a1->f0x1688_8 = v11;
    }
    return;
}

void *sub_1450a16e0(uint32_t a1)
{
    uint16_t v1;
    struct s_1450a16e0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 7) << 1));
        if (v1 != 0xffff) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x78_64 + v2->f0x70_64);
        }
    }
    return NULL;
}

int8_t sub_1450a1730(uint32_t a1)
{
    bool v1;

    v1 = sub_1450a1750(a1) != 0;
    return v1;
}

void *sub_1450a1750(uint32_t a1)
{
    struct s_14546d520_0 *v1;

    v1 = (struct s_14546d520_0 *)sub_1401e8190(a1, 0xe7d84dd3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_1401e85d0(v1) == 10), 1)) {
            return (void *)v1;
        }
    }
    return NULL;
}

void sub_1450a1790(struct s_1450a1790_0 *a1)
{
    uint32_t v1, v2;
    uint8_t v3;
    uint64_t v4, v7;
    struct s_1450a1790_33 *v5;
    struct s_140264ac0_0 *v6;
    uint8_t local_d9;
    uint8_t local_d8[144];

    if (__builtin_expect(!!((uint8_t)sub_144e71070(*(uint32_u *)(a1->f0x450_64 + 156)) == 0), 0)) {
        sub_1450a1b10(a1);
        *(uint16_u *)local_d8 = 0;
        *(v256_u *)&local_d8[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[4] = v256(0, 0, 0, 0);
        *(v256_u *)&local_d8[51] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_d8[112] = 0xbf800000;
        *(uint128_t *)&local_d8[96] = 0;
        *(uint64_u *)&local_d8[120] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_d8[128] = 0xff7fffff;
        *(uint64_u *)&local_d8[136] = 0;
        v1 = a1->f0x420_32;
        if (v1 != 0) {
            v2 = v1 + *(uint32_u *)&g_149aa3618;
            v3 = (*(uint32_u *)&g_14abbef40 < v2) << 1;
        } else {
            v3 = 0;
        }
        *(uint8_t *)&local_d8[82] = v3;
        if ((uint8_t)sub_1450a19e0(a1->f0x450_64, local_d8, __noarg, __noarg) != 0) {
            v4 = sub_144d9f7c0(*(uint32_u *)(a1->f0x450_64 + 156));
            v5 = (struct s_1450a1790_33 *)a1->f0x458_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v5 = (struct s_1450a1790_33 *)sub_144f97130(144);
                if (v5 != NULL) {
                    v5->f0x0_16 = 0;
                    *(uint128_t *)((void *)v5 + 96) = 0;
                    *(v256_u *)((void *)v5 + 36) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 4) = v256(0, 0, 0, 0);
                    *(v256_u *)((void *)v5 + 51) = v256(0, 0, 0, 0);
                    *(uint64_u *)((void *)v5 + 112) = 0xbf800000;
                    *(uint64_u *)((void *)v5 + 120) = 0xff7fffffff7fffff;
                    v5->f0x80_64 = 0xff7fffff;
                    v5->f0x88_64 = 0;
                }
                a1->f0x458_64 = (uint64_t)v5;
            }
            memcpy(v5, local_d8, 144);
            sub_1401e86d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1384), v4);
            v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x450_64 + 156)));
            sub_1404b8950(v6, 0x33247b79, &local_d8[8], 2);
            local_d9 = 1;
            sub_140264ac0(v6, 0x648d8f64, &local_d9, 2);
            sub_140f318a0(*(uint32_u *)(a1->f0x450_64 + 156), *(uint32_u *)&local_d8[12]);
            return;
        }
    }
    v7 = a1->f0x458_64;
    if (v7 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 144);
        a1->f0x458_64 = 0;
    }
    return;
}

int8_t sub_1450a19e0(struct s_1450a19e0_0 *a1, struct s_1401e86f0_1 *a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1;
    struct s_1450a19e0_32 *v2;
    struct s_144f3ea40_0 *v3;
    struct s_142fe8a00_0 *v4;
    uint64_t v5, v8;
    uint8_t v6;
    struct s_1401e87d0_0 *v7;
    void *v9;
    struct s_1450a19e0_33 *v10;
    struct s_1450a19e0_34 *v11;
    struct s_1401e86f0_0 *v12;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a1->f0x9c_32;
    v2 = (struct s_1450a19e0_32 *)sub_144da10f0(v1);
    v3 = (struct s_144f3ea40_0 *)v2->f0x668_64;
    v4 = (struct s_142fe8a00_0 *)sub_144f3ea40(v3, 437);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_142fe8a00(v4, a2, __noarg, a4);
        v6 = 1;
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return v6;
        }
    } else {
        v7 = (struct s_1401e87d0_0 *)sub_144f3ea40(v3, 61);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = sub_1401e87d0(v7, a2);
        } else {
            v9 = (void *)sub_144f3ea40(v2->f0x660_64, 64);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                v8 = VCALL(v9, 155)(v9, a2);
            } else {
                local_58 = 0;
                v10 = (struct s_1450a19e0_33 *)sub_144d9f7c0(v1);
                if (v10 == NULL) {
                    return 0;
                }
                v11 = (struct s_1450a19e0_34 *)v10->f0x6e70_64;
                if (v11 == NULL) {
                    return 0;
                }
                *(uint32_u *)local_50 = 0;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_50[8] = &local_58;
                *(ptr_u *)&local_40[8] = (void *)sub_145f02ef0;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                sub_144ecfc10(v11->f0x14_32, v11->f0x18_64, local_40);
                v12 = (struct s_1401e86f0_0 *)local_58;
                if (__builtin_expect(!!(v12 == NULL), 1)) {
                    return 0;
                }
                v8 = sub_1401e86f0(v12, a2);
            }
        }
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1450a1b10(struct s_1450a1b10_0 *a1)
{
    struct s_1450a1b10_32 *v1;
    uint32_t v2, v8;
    struct s_1450a1b10_33 *v3;
    struct s_1450a1b10_34 *v4;
    struct s_144f3ea40_0 *v5;
    struct s_1450a1b10_35 *v6;
    struct s_1450a1b10_36 *v7;
    int32_t v9;
    uint64_t v10;
    struct s_1450a1b10_37 *v11;

    v1 = (struct s_1450a1b10_32 *)a1->f0x450_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v2) == 0), 1)) {
        return;
    }
    if ((uint8_t)sub_1401e8410(v2) != 0) {
        return;
    }
    v3 = (struct s_1450a1b10_33 *)sub_144fa1860(v2);
    v4 = (struct s_1450a1b10_34 *)sub_144da10f0(v2);
    if ((v3->f0xe40_8 & 4) != 0) {
        if ((uint8_t)sub_1440d8a40(a1) == 0) {
            return;
        }
        v5 = (struct s_144f3ea40_0 *)v4->f0x668_64;
        if (sub_144f3ea40(v5, 437) != 0) {
            a1->f0x448_32 = a1->f0x448_32 + 1;
        }
        v6 = (struct s_1450a1b10_35 *)sub_144f3ea40(v5, 61);
        if (v6 == NULL) {
            v7 = NULL;
            a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | (uint8_t)(uint64_t)v7;
            return;
        }
        v7 = (struct s_1450a1b10_36 *)v6->f0x498_64;
        if (v7 != NULL) {
            v8 = v7->f0x40_32;
            if (__builtin_expect(!!(v8 <= 5), 0)) {
                v7 = (struct s_1450a1b10_36 *)(((uint64_t)v7 & 0xffffffffffffff00) | 2);
                if (((uint32_t)42 >> (v8 & 0x1f)) & 1) {
                    a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | (uint8_t)(uint64_t)v7;
                    return;
                }
            }
            v7 = (struct s_1450a1b10_36 *)(((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((v8 - 1 < 2) << 1));
            a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | (uint8_t)(uint64_t)v7;
            return;
        }
        v7 = NULL;
        a1->f0x44c_8 = (a1->f0x44c_8 & 0xfd) | (uint8_t)(uint64_t)v7;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1401e84d0(v1, 0) == 0), 1)) {
            if ((v4->f0x3c3_8 & 8) == 0) {
                return;
            }
            v9 = v4->f0x3b8_32;
            if (v9 < 1) {
                return;
            }
            v10 = 0;
            while ((uint32_t)*(uint16_u *)((void *)v4 + (v10 << 2) + 850) << 16 != 0x1b0000) {
                v10 = v10 + 1;
                if ((uint64_t)v9 == v10) {
                    return;
                }
            }
            v11 = (struct s_1450a1b10_37 *)sub_144f3ea40(v4->f0x660_64, 27);
            if (v11 == NULL) {
                return;
            }
            if ((uint8_t)sub_143484f00(v11->f0x27c_32) != 0) {
                return;
            }
        }
        if ((uint8_t)sub_1440d8a40(a1) != 0) {
            a1->f0x44c_8 = a1->f0x44c_8 | 2;
        }
    }
    return;
}
