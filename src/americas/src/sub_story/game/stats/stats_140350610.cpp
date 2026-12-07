#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa5ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/camera/camera_1414d7220.h"
#include "americas/src/sub_story/game/physics/physics_144b92ca0.h"
#include "americas/src/sub_story/game/physics/physics_144b94760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3950.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/script/script_14520b020.h"
#include "americas/src/sub_story/game/script/script_14520b0e0.h"
#include "americas/src/sub_story/game/script/script_14520b230.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/audio/audio_145220e30.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"
#include "americas/src/sub_story/game/peds/peds_1456b3410.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_140350610(struct s_140350650_0 *a1, void *a2, void *a3)
{
    sub_140350870(a1, a2, ((uint64_t)(a3)));
    sub_1403507c0(a1, ((uint64_t)(a3)));
    sub_140350650(a1);
    sub_140350a10(a1, ((uint64_t)(a3))); return;
}

void sub_140350650(struct s_140350650_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint8_t local_60[36];

    v1 = a1->f0x318_32;
    v2 = ((char *)((void *)a1)) + 2488;
    v3 = ((char *)((void *)a1)) + 2440;
    v4 = ((char *)((void *)a1)) + 2392;
    v5 = (void *)a1->f0x20_64;
    *(uint64_u *)local_60 = VCALL(v5, 4)(v5);
    *(ptr_u *)&local_60[8] = v4;
    *(ptr_u *)&local_60[16] = v3;
    *(ptr_u *)&local_60[24] = v2;
    *(uint32_u *)&local_60[32] = v1;
    sub_1403506d0(((struct s_1403506d0_0 *)(((char *)((void *)a1)) + 1712)), ((struct s_1403506d0_1 *)(local_60)));
    return;
}

void sub_1403506d0(struct s_1403506d0_0 *a1, struct s_1403506d0_1 *a2)
{
    struct s_1403506d0_32 *v1;
    struct s_1403506d0_33 *v2;
    struct s_1453ab2d0_0 *v3;
    struct s_1453ab2d0_2 *v4;
    void *v5;

    v1 = (struct s_1403506d0_32 *)a2->f0x0_64;
    if (v1->f0x30_8 == 2) {
        sub_140351ea0(a1, ((struct s_140001440_32 *)(v1)));
    } else {
        a1->f0x20_16 = 0;
    }
    if ((uint8_t)sub_140350780(a1->f0xc_32, ((void *)(a1->f0x10_64))) != 0) {
        sub_140352b40(a1, a2);
    } else {
        a1->f0x30_16 = 0;
    }
    sub_140350ae0(a1, a2);
    v2 = (struct s_1403506d0_33 *)sub_144fd3950();
    if ((int8_t)v2->f0xe8_8 < 0) {
        v3 = (struct s_1453ab2d0_0 *)v2->f0xc8_64;
        if (v3 != NULL) {
            v4 = (struct s_1453ab2d0_2 *)a2->f0x10_64;
            v5 = ((char *)((void *)v4)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v5)));
            sub_1453ab2d0(v3, 0, v4);
            sub_144d9dab0(((struct s_140004b40_0 *)(v5))); return;
        }
    }
    return;
}

int8_t sub_140350780(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(a2)) + v2;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 9) == 1), 0)) {
                if (__builtin_expect(!!((v3 & 1) != 0), 0)) {
                    v3 = 1;
                } else {
                    v3 = *(uint8_t *)(((char *)(v4)) + 8);
                }
            } else if ((v3 & 1) != 0) {
                v3 = *(uint8_t *)(((char *)(v4)) + 8);
            } else {
                v3 = 0;
            }
            v2 = v2 + 16;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_1403507c0(struct s_1403507c0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;
    void *v3, *v5, *v6, *v7;
    uint32_t v4;
    uint8_t local_78[46];

    v1 = a1->f0xc8c_8;
    v2 = sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0xa80_64 + 4));
    v3 = (void *)a1->f0x20_64;
    v4 = a1->f0x318_32;
    v5 = ((char *)((void *)a1)) + 832;
    v6 = ((char *)((void *)a1)) + 960;
    v7 = ((char *)((void *)a1)) + 1488;
    *(uint64_u *)local_78 = VCALL(v3, 4)(v3);
    *(ptr_u *)&local_78[8] = v7;
    *(ptr_u *)&local_78[16] = v6;
    *(ptr_u *)&local_78[24] = v5;
    *(uint64_u *)&local_78[32] = a2;
    *(uint32_u *)&local_78[40] = v4;
    *(uint8_t *)&local_78[44] = v2;
    *(uint8_t *)&local_78[45] = (v1 >> 3) & 1;
    sub_140350e60(((struct s_140350e60_0 *)(((char *)((void *)a1)) + 2128)), ((struct s_140350e60_1 *)(local_78)), __noarg);
    return;
}

void sub_140350870(struct s_140350870_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_140350940_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    float v11, v12;
    uint128_t local_28;

    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_140350940_1 *)VCALL(v1, 4)(v1);
    v3 = *(uint128_t *)(((char *)(a2)) + 48);
    v4 = *(uint128_t *)(((char *)(a2)) + 208);
    v5 = v_sub16x8(v3, v4);
    local_28 = v5;
    v6 = v_shuffle32x4(v_fsub32x4(v3, v4), v5, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    sub_140350940(((struct s_140350940_0 *)(((char *)((void *)a1)) + 48)), v2, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32), a1->f0x12e0_8, a3);
    return;
}

void sub_140350940(struct s_140350940_0 *a1, struct s_140350940_1 *a2, uint128_t a3, uint8_t a4, uint64_t a5)
{
    struct s_140350c70_2 *v1;
    float v2;
    uint8_t v3;

    v1 = (struct s_140350c70_2 *)a5;
    a1->f0x271_8 = (a1->f0x271_8 & 0x7f) | (a4 << 7);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        sub_1414d77a0(a1);
    }
    sub_1403510d0(a1, ((struct s_1403520a0_1 *)(a2)), a3);
    sub_140350c70(a1, a3, v1, ((struct s_140001440_32 *)(a2)));
    v2 = a2->f0x78_f32;
    if ((a1->f0x271_8 & 2) != 0) {
        v3 = (v2 - a1->f0x264_f32 > 0.05f) << 7;
    } else if (!(v2 - a1->f0x260_f32 > 0.05f)) {
        v3 = 0;
    } else {
        v3 = 128;
    }
    a1->f0x270_8 = (a1->f0x270_8 & 0x7f) | v3;
    return;
}

void sub_140350a10(struct s_140350a10_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2, *v6, *v7, *v9;
    uint64_t v3, v4, v10;
    uint8_t v5, v8;
    uint8_t local_60[50];

    v1 = a1->f0x1274_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x1278_64;
        v3 = (uint64_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v2)) + v4;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v6)) + 9) != 1), 0)) {
                if ((v5 & 1) != 0) {
                    v5 = *(uint8_t *)(((char *)(v6)) + 8);
                } else {
                    v5 = 0;
                }
            } else if ((v5 & 1) != 0) {
                v5 = 1;
            } else {
                v5 = *(uint8_t *)(((char *)(v6)) + 8);
            }
            v4 = v4 + 16;
            if (v3 == v4) break;
        }
    } else {
        v5 = 0;
    }
    v7 = (void *)a1->f0x20_64;
    v8 = a1->f0x12e0_8;
    v9 = ((char *)((void *)a1)) + 1488;
    v10 = VCALL(v7, 4)(v7);
    *(ptr_u *)local_60 = ((char *)((void *)a1)) + 2392;
    *(ptr_u *)&local_60[8] = ((char *)((void *)a1)) + 2440;
    *(ptr_u *)&local_60[16] = ((char *)((void *)a1)) + 2536;
    *(uint64_u *)&local_60[24] = v10;
    *(uint64_u *)&local_60[32] = a2;
    *(ptr_u *)&local_60[40] = v9;
    *(uint8_t *)&local_60[48] = v5;
    *(uint8_t *)&local_60[49] = v8;
    sub_140351490(((struct s_140351490_0 *)(((char *)((void *)a1)) + 1776)), ((struct s_140351490_1 *)(local_60)));
    return;
}

void sub_140350ae0(struct s_140350ae0_0 *a1, struct s_140350ae0_1 *a2)
{
    uint16_t v1, v12;
    void *v2, *v7, *v9, *v11, *v13, *v18, *v20, *v22;
    uint64_t v3, v4, v14, v15;
    struct s_1453ab2d0_0 *v5;
    struct s_1453ab2d0_2 *v6, *v17;
    struct s_1453ab2d0_2 *v8, *v19;
    struct s_1453ab2d0_2 *v10, *v21;
    struct s_1453ab2d0_0 *v16;
    uint64_t local_40;

    v1 = a1->f0x30_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x28_64;
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        local_40 = (uint64_t)v2;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + v4 + 8)));
            if (v5 != NULL) {
                v6 = (struct s_1453ab2d0_2 *)a2->f0x8_64;
                v7 = ((char *)((void *)v6)) + 16;
                sub_140004b40(((struct s_140004b40_0 *)(v7)));
                sub_1453ab2d0(v5, 0, v6);
                sub_144d9dab0(((struct s_140004b40_0 *)(v7)));
                v8 = (struct s_1453ab2d0_2 *)a2->f0x10_64;
                v9 = ((char *)((void *)v8)) + 16;
                sub_140004b40(((struct s_140004b40_0 *)(v9)));
                sub_1453ab2d0(v5, 0, v8);
                sub_144d9dab0(((struct s_140004b40_0 *)(v9)));
                v10 = (struct s_1453ab2d0_2 *)a2->f0x18_64;
                v11 = ((char *)((void *)v10)) + 16;
                sub_140004b40(((struct s_140004b40_0 *)(v11)));
                sub_1453ab2d0(v5, 0, v10);
                sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
            }
            v4 = v4 + 24;
            if (v3 == v4) break;
        }
    }
    v12 = a1->f0x20_16;
    if (__builtin_expect(!!(v12 == 0), 1)) {
        return;
    }
    v13 = (void *)a1->f0x18_64;
    v14 = (uint64_t)((uint32_t)v12 << 3) * 3;
    v15 = 0;
    for (;;) {
        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v13)) + v15 + 8)));
        if (v16 != NULL) {
            v17 = (struct s_1453ab2d0_2 *)a2->f0x8_64;
            v18 = ((char *)((void *)v17)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v18)));
            sub_1453ab2d0(v16, 0, v17);
            sub_144d9dab0(((struct s_140004b40_0 *)(v18)));
            v19 = (struct s_1453ab2d0_2 *)a2->f0x10_64;
            v20 = ((char *)((void *)v19)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v20)));
            sub_1453ab2d0(v16, 0, v19);
            sub_144d9dab0(((struct s_140004b40_0 *)(v20)));
            v21 = (struct s_1453ab2d0_2 *)a2->f0x18_64;
            v22 = ((char *)((void *)v21)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v22)));
            sub_1453ab2d0(v16, 0, v21);
            sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
        }
        v15 = v15 + 24;
        if (v14 == v15) break;
    }
    return;
}

void sub_140350c70(struct s_140350c70_0 *a1, uint128_t a2, struct s_140350c70_2 *a3, struct s_140350c70_3 *a4)
{
    uint8_t v1, v5, v6, v7, v10, v11, v12;
    float v2, v13, v14;
    uint32_t v3, v9;
    struct s_140350c70_33 *v4, *v8;
    bool v15;
    uint8_t local_68[24];

    v1 = a1->f0x271_8;
    a1->f0x271_8 = v1 & 0xfe;
    if ((uint8_t)sub_140350e10(a1) == 0 || ((v1 & 4) == 0 && a1->f0x245_8 != 2)) {
        return;
    }
    v2 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
    v3 = *(uint32_u *)(a1->f0x0_64 + 4);
    *(float_u *)&local_68[16] = v2;
    *(uint128_t *)local_68 = *(uint128_t *)a3;
    *(uint32_u *)&local_68[20] = v3;
    v4 = (struct s_140350c70_33 *)sub_140352630(((struct s_140049ac0_43 *)(local_68)), ((char *)((void *)a1)) + 552, ((char *)((void *)a1)) + 608, __noarg);
    v5 = a1->f0x271_8;
    v6 = (v5 & 0xfe) | (uint8_t)(uint64_t)v4;
    v7 = v6;
    a1->f0x271_8 = v6;
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
        if (__builtin_expect(!!((v5 & 2) != 0), 0)) {
            a1->f0x260_32 = a1->f0x264_32;
        } else {
            v8 = (struct s_140350c70_33 *)sub_144dd1230(a4->f0x9c_32);
            if (v8 != NULL) {
                if ((v8->f0x10_8 & 1) != 0) {
                    if (v8->f0x14_32 == 0) {
                        v9 = 0xccbebc20;
                    } else {
                        v9 = v8->f0x18_32;
                    }
                    v10 = v5 | 1;
                    a1->f0x271_8 = v10;
                    a1->f0x260_32 = v9;
                    v7 = v10;
                }
            }
        }
    }
    v11 = a1->f0x245_8;
    if (v11 > 1) {
        if ((v7 & 1) == 0) {
            v12 = 251;
            a1->f0x271_8 = v7 & v12;
            return;
        }
        v12 = __clobbered_rcx;
    } else {
        if ((v7 & 2) != 0 && (v7 & 1) != 0) {
            v13 = a1->f0x260_f32 - v2;
            if (__builtin_expect(!!(v13 > a3->f0x8_f32), 0)) {
                v14 = a1->f0x264_f32;
                if (__builtin_expect(!!(v13 > v14), 0)) {
                    a1->f0x260_f32 = v14;
                }
            }
        }
        v15 = v11 == 1;
        v12 = -(int32_t)v15 | 0xfb;
        if (__builtin_expect(!!(v15 || (v7 & 1) == 0), 1)) {
            a1->f0x271_8 = v7 & v12;
            return;
        }
    }
    v12 = -(int32_t)(v2 > a3->f0x8_f32 - a1->f0x260_f32) | 0xfb;
    a1->f0x271_8 = v7 & v12;
    return;
}

int8_t sub_140350e10(struct s_140350e10_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5, v7, v8;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 1 & *(uint8_t *)a1->f0x0_64;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = ((char *)(v2)) + v4;
        if (*(uint8_t *)(((char *)(v6)) + 9) != 1) {
            if (__builtin_expect(!!((v5 & 1) == 0), 0)) {
                v5 = 0;
            } else {
                v5 = *(uint8_t *)(((char *)(v6)) + 8);
            }
        } else {
            v7 = 1;
            if ((v5 & 1) == 0) {
                v5 = *(uint8_t *)(((char *)(v6)) + 8);
            } else {
                v5 = v7;
            }
        }
        v4 = v4 + 16;
        if (__builtin_expect(!!(v3 == v4), 1)) {
            v8 = v5 ^ 1;
            break;
        }
    }
    return v8 & *(uint8_t *)a1->f0x0_64;
}

void sub_140350e60(struct s_140350e60_0 *a1, struct s_140350e60_1 *a2, uint64_t a3)
{
    uint8_t v1, v2, v5, v11, v12, v17;
    uint32_t v3, v6, v10;
    bool v4;
    uint64_t v7, v8, v9, v14, v15, v16;
    struct s_140350e60_32 *v13;

    sub_140351040(a1, ((struct class_1462e6510 *)(a2->f0x0_64)), (a3 & 0xffffffffffffff00) | a2->f0x2d_8);
    v1 = a1->f0x4c_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        sub_1453e9f50();
        *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)&g_1498c13b0;
        v2 = a1->f0x4c_8;
        a1->f0x40_64 = 0;
        a1->f0x4c_8 = (v2 & 0xf1) | 4;
    } else {
        if (__builtin_expect(!!((v1 & 0xc) == 4), 0)) {
            sub_1456b3410(a1, ((struct s_1456b3410_1 *)(a2)));
            v3 = a1->f0x28_32;
            if (v3 == 3 || v3 == 0) {
                return;
            }
            v4 = a1->f0x26_16 != 0;
            v5 = (a1->f0x4c_8 & 0xf9) | (v4 << 2);
            a1->f0x4c_8 = v5;
            a1->f0x40_64 = 0;
            if (__builtin_expect(!!(!v4), 1)) {
                sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 8))); return;
            }
            v6 = *(uint32_u *)(a1->f0x8_64 + 32);
            v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
                v8 = 0;
            } else {
                v8 = *(uint64_u *)v7;
            }
            v9 = sub_140004810();
            a1->f0x4c_8 = v5 | (uint8_t)(v9 << 1);
            if ((uint8_t)v9 != 0) {
                a1->f0x40_64 = v8;
            }
            sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 8))); return;
        }
        sub_1403519f0(a1, ((struct s_1403519f0_1 *)(a2)));
        v10 = a1->f0x28_32;
        if (v10 == 3) {
            return;
        }
        if (__builtin_expect(!!(v10 == 0), 0)) {
            return;
        }
        v11 = a1->f0x26_16 != 0;
        v12 = (((uint64_t)v10 & 0xffffffffffffff00) | v11) << 3;
        a1->f0x4c_8 = (v11 << 2) | ((a1->f0x4c_8 & 0xf3) | v12);
        ((void (*)(FD_ANYARGS))sub_144e71130)(a1->f0x20_32, v12);
        a1->f0x26_16 = 0;
        a1->f0x28_32 = 0;
        v13 = (struct s_140350e60_32 *)a1->f0x8_64;
        if (v13 != NULL) {
            memset(v13, 0, (uint32_t)a1->f0x24_16 << 6);
            if (a1->f0x24_16 != 0) {
                v14 = 0;
                v15 = 42;
                do {
                    v14 = v14 + 1;
                    v16 = a1->f0x8_64 + v15;
                    *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v16 = 0;
                    *(uint16_u *)(v16 - 2) = 0xffff;
                    v15 = v15 + 64;
                } while (v14 < a1->f0x24_16);
            }
        }
        if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
            v17 = a1->f0x4c_8;
            if ((v17 & 8) == 0) {
                a1->f0x4c_8 = v17 | 4;
                sub_1456b3410(a1, ((struct s_1456b3410_1 *)(a2))); return;
            }
        }
    }
    return;
}

void sub_140351040(struct s_140351040_0 *a1, struct s_140351040_1 *a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)a1->f0x0_64 == 0), 0)) {
        a1->f0x4c_8 = a1->f0x4c_8 | 1;
    } else {
        if (a2->f0x30_8 != 3) {
            return;
        }
        v1 = sub_140528a10(a2);
        a1->f0x4c_8 = (a1->f0x4c_8 & 0xfe) | (uint8_t)v1;
        ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v2);
        v3 = a1->f0x4c_8;
        if (__builtin_expect(!!((v3 & 8) != 0 || (uint8_t)a3 != 0), 0)) {
            a1->f0x48_32 = v2;
        } else if ((uint32_t)v2 - a1->f0x48_32 > *(uint32_u *)(a1->f0x0_64 + 8)) {
            v4 = *(uint8_t *)(((char *)(sub_145073c10())) + 776);
            a1->f0x4c_8 = (v3 & 0xf6) | ((v4 == 2) | ((v4 & 0xfd) == 1));
        }
    }
    return;
}

void sub_1403510d0(struct s_1403510d0_0 *a1, struct s_1403520a0_1 *a2, uint128_t a3)
{
    uint64_t rdi;
    struct s_1403510d0_33 *v1;
    uint8_t v2, v3, v4, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v24, v29;
    bool v5, v31;
    uint64_t v6, v9;
    uint32_t v18, v19, v27, v30, v32, v33;
    struct s_1403510d0_34 *v25;
    struct s_1403510d0_35 *v26;
    struct s_1403510d0_32 *v28;
    uint8_t local_65;
    uint8_t local_64;
    uint8_t local_63;
    uint8_t local_62;
    uint8_t local_61[5];
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x0_64 + 40) != 1), 0)) {
        return;
    }
    local_65 = a1->f0x245_8;
    v1 = (struct s_1403510d0_33 *)sub_14520d610();
    v2 = a1->f0x270_8;
    v3 = (v2 & 0xfd) | ((uint8_t)(((rdi & 0xffffffffffffff00) | v2) << 1) & 2);
    a1->f0x270_8 = v3;
    v4 = (uint8_t)sub_140aa6380(a1->f0xc_32, ((void *)(a1->f0x10_64))) ^ 1;
    a1->f0x270_8 = (v3 & 0xfe) | v4;
    v5 = v1 == NULL;
    if (__builtin_expect(!!((v5 | v4) == 0), 0)) {
        a1->f0x245_8 = 0;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)(uint8_t)sub_140885d90() * 3,   &v6);
    *(uint32_u *)&local_61[1] = v6;
    local_62 = 0;
    local_59 = 0;
    local_5a = 0;
    *(uint8_t *)local_61 = 0;
    local_63 = 0;
    v7 = a1->f0x271_8;
    local_5c = 0;
    v8 = (v7 & 0xef) | ((((v7 & 0x10) >> 4) & (a1->f0x245_8 != 1)) << 4);
    local_5b = (v7 >> 5) & 1;
    a1->f0x271_8 = v8;
    a1->f0x271_8 = (v8 & 0xf7) | (((uint32_t)v6 <= *(uint32_u *)(a1->f0x0_64 + 68) + a1->f0x240_32) << 3);
    v9 = sub_1403520a0(a1, a2, ((char *)((void *)a1)) + 556, a3, ((uint64_t)(((char *)((void *)a1)) + 612)), ((uint64_t)(&local_5a)), ((uint64_t)(&local_59)), ((uint64_t)(&local_5c)), ((uint64_t)(local_61)), ((uint64_t)(&local_62)), ((uint64_t)(&local_63)), ((uint64_t)(&local_5b)));
    v10 = a1->f0x245_8;
    v11 = v10;
    v12 = (a1->f0x270_8 & 0xef) | (local_59 << 4);
    v13 = v12;
    a1->f0x270_8 = v12;
    v15 = local_5c;
    v14 = a1->f0x271_8;
    v16 = local_5b;
    v17 = local_5a << 1;
    local_64 = v16;
    v18 = v14 & 0x10;
    v19 = local_63 == 0 ? v18 : (v10 != 1 ? v18 : 16);
    v20 = (uint8_t)v19 | ((v14 & 0x8d) | v17);
    v21 = (v15 << 6) | v20;
    v22 = (v16 << 5) | v21;
    a1->f0x271_8 = v22;
    v23 = (v14 >> 7) | local_62;
    if (v5) {
        v24 = 0;
    } else {
        v25 = (struct s_1403510d0_34 *)sub_144da6540(v1->f0x9c_32);
        if (v25 == NULL) {
            v24 = 0;
        } else {
            v26 = (struct s_1403510d0_35 *)v25->f0x1080_64;
            if (v26 == NULL) {
                v24 = 0;
            } else {
                v24 = v26->f0xb8_32 == 5;
            }
        }
    }
    if ((~v24 & (v10 != (uint8_t)v9)) != 0) {
        v27 = *(uint32_u *)&local_61[1];
        if (__builtin_expect(!!((uint8_t)v9 != a1->f0x244_8), 1)) {
            a1->f0x244_8 = v9;
            a1->f0x230_32 = v27;
        }
        v28 = (struct s_1403510d0_32 *)a1->f0x0_64;
        if (v27 < v28->f0x2c_32 + a1->f0x234_32) {
            v29 = local_65;
        } else {
            v30 = *(uint32_u *)(((char *)((void *)v28)) + ((uint64_t)((uint8_t)v9 != 2) << 2) + 48);
            v31 = (uint8_t)v9 == 2;
            if (v31) {
                if (*(uint8_t *)local_61 != 0 || v23 != 0) {
                    v32 = 0;
                } else {
                    v32 = (v22 & 0x20) == 0 ? v30 : 0;
                }
            } else if (local_64 != 0) {
                v32 = v28->f0x30_32;
            } else {
                v32 = v30;
            }
            v29 = local_65;
            if (*(uint32_u *)&local_61[1] >= v32 + a1->f0x230_32) {
                v33 = *(uint32_u *)&local_61[1];
                a1->f0x271_8 = ((((v22 & 0x20) >> 5) & v31) << 5) | v21;
                a1->f0x245_8 = v9;
                a1->f0x234_32 = v33;
                v11 = v9;
            }
        }
    } else {
        a1->f0x244_8 = v9;
        a1->f0x230_32 = 0;
        v29 = local_65;
    }
    if (((v11 == 2) | (v29 != 2)) == 0) {
        a1->f0x23c_32 = *(uint32_u *)&local_61[1];
        v13 = v12 | 0x40;
    } else if ((v29 | (v11 ^ 1)) == 0) {
        a1->f0x240_32 = *(uint32_u *)&local_61[1];
    }
    a1->f0x270_8 = (v13 & 0xbf) | ((((v13 & 0x40) >> 6) & (v11 != 2)) << 6);
    return;
}

void sub_140351490(struct s_140351490_0 *a1, struct s_140351490_1 *a2)
{
    float v1, v10, v11;
    uint128_t v2, v3, v4, v6, v7, v8, v9, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_140351490_32 *v5;
    void *v16;
    uint8_t local_b8[80];
    uint8_t local_68[16];

    a1->f0x150_8 = a2->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_1450a0ab0(((void *)(sub_1450a0aa0())), 1, local_68, local_b8) != 0), 0)) {
        v1 = f32_max_x86(f32_max_x86(*(float_u *)local_b8, *(float_u *)&local_b8[4]), *(float_u *)&local_b8[8]);
    } else {
        v1 = 0.0f;
    }
    v2 = *(uint128_t *)(a2->f0x18_64 + 112);
    v3 = *(uint128_t *)a2->f0x20_64;
    *(uint128_t *)&local_b8[64] = v_sub16x8(v2, v3);
    v4 = v_shuffle32x4(v_fsub32x4(v2, v3), *(uint128_u *)&local_b8[64], 0, 1, 2, 7);
    v5 = (struct s_140351490_32 *)a1->f0x0_64;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = v5->f0x0_32;
    v13 = (uint128_t)as_u32(f32_fma(0.5f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), v1));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v14, 0, 4, 1, 5), (uint128_t)v5->f0x4_32, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v16 = ((char *)((void *)a1)) + 320;
    v17 = v5->f0x10_32;
    *(uint128_t *)v16 = v15;
    *(uint128_t *)v16 = v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
    v18 = *(uint128_t *)a2->f0x20_64;
    v19 = *(uint128_t *)a2->f0x28_64;
    *(uint128_t *)&local_b8[48] = v_sub16x8(v19, v18);
    v20 = v_shuffle32x4(v_fsub32x4(v19, v18), *(uint128_u *)&local_b8[48], 0, 1, 2, 7);
    *(uint128_t *)&local_b8[32] = v19;
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
    v28 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v27), v14, v19), *(uint128_u *)&local_b8[32], 0, 1, 2, 7);
    v29 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v30 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v29, v29), v28));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    v32 = v_shuffle32x4(v_shuffle32x4(v28, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    *(uint128_t *)&local_b8[16] = v_sub16x8(v32, v2);
    v33 = v_shuffle32x4(v_fsub32x4(v32, v2), *(uint128_u *)&local_b8[16], 0, 1, 2, 7);
    v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v35 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(0, v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v27);
    v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
    v41 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
    v42 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v39, v39, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v41, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v40, 0x3f800000)));
    v43 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v42, v42, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v41));
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 288) = v48;
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v41, v_fmul32x4(v49, v40));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
    *(uint128_t *)(((char *)((void *)a1)) + 256) = v56;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v56, v56, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7), v50));
    *(uint128_t *)(((char *)((void *)a1)) + 304) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v33);
    if (__builtin_expect(!!(a1->f0x154_32 != *(uint32_u *)&g_14abbef44 || a2->f0x31_8 == 1), 0)) {
        sub_14073fa00(a1, ((struct s_14003d350_38 *)(a2->f0x18_64)));
    } else {
        sub_140351890(((struct s_140351890_0 *)(a1)));
    }
    sub_14520b020(a1, ((struct s_1400095e0_32 *)(a2->f0x0_64)));
    sub_14520b0e0(a1, ((struct s_1400095e0_32 *)(a2->f0x8_64)), ((struct s_1400095e0_32 *)(a2->f0x10_64))); return;
}

void sub_140351890(struct s_140351890_0 *a1)
{
    uint32_t v1, v6, v9, v12, v17, v20;
    void *v2, *v11, *v13, *v22;
    uint64_t v3, v4, v7, v8, v10, v14, v15, v18, v19, v21;
    struct s_140351890_32 *v5;
    struct s_140351890_33 *v16;

    a1->f0x6c_32 = 0;
    a1->f0x9c_32 = 0;
    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        v5 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        do {
            v6 = *(uint32_u *)(((char *)(v2)) + v4);
            v7 = v5->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
            if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) goto continue_b6;
            v8 = *(uint64_u *)v7;
            if (v8 == 0) goto continue_b6;
            v9 = a1->f0x6c_32;
            if (v9 == a1->f0x68_32) {
                sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 104)), v9 + 32);
                v10 = a1->f0x6c_32;
                v5 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            } else {
                v10 = v9;
            }
            v11 = (void *)a1->f0x70_64;
            a1->f0x6c_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
        continue_b6:
            v4 = v4 + 4;
        } while (v3 != v4);
    }
    v12 = a1->f0x3c_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x40_64;
    v14 = (uint64_t)v12 << 2;
    v15 = 0;
    v16 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    do {
        v17 = *(uint32_u *)(((char *)(v13)) + v15);
        v18 = v16->f0x28_64 + ((uint32_t)(uint16_t)v17 << 4);
        if (*(uint16_u *)(v18 + 8) != (uint16_t)(v17 >> 16)) goto continue_b13;
        v19 = *(uint64_u *)v18;
        if (v19 == 0) goto continue_b13;
        v20 = a1->f0x9c_32;
        if (__builtin_expect(!!(v20 == a1->f0x98_32), 0)) {
            sub_145791040(((struct s_140a7ac70_2 *)(((char *)((void *)a1)) + 152)), v20 + 32);
            v21 = a1->f0x9c_32;
            v16 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        } else {
            v21 = v20;
        }
        v22 = (void *)a1->f0xa0_64;
        a1->f0x9c_32 = v21 + 1;
        *(uint64_u *)(((char *)(v22)) + ((uint64_t)(uint32_t)v21 << 3)) = v19;
    continue_b13:
        v15 = v15 + 4;
    } while (v14 != v15);
    return;
}

void sub_1403519f0(struct s_1403519f0_0 *a1, struct s_1403519f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v9, v11, v34;
    v256_t v3, v4, v5, v6, v7, v8;
    uint16_t v10;
    struct s_1403519f0_35 *v12, *v14;
    void *v13, *v18, *v33;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    float v17;
    uint128_t local_e28;
    uint128_t local_e18;
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1240];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    if (a1->f0x28_32 != 0) {
        return;
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    sub_1405ca410(((struct s_14010a590_0 *)(local_df8)));
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8f8, local_df8, 1280);
    } else {
        v1 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                *(uint32_u *)&local_8f8[32] = v1;
            }
            memcpy(local_8d0, local_dd0, v2);
            *(uint32_u *)&local_8f8[36] = v1;
        }
        v3 = *(v256_u *)&local_dd0[1024];
        v4 = *(v256_u *)&local_dd0[1101];
        v5 = *(v256_u *)&local_dd0[1088];
        *(v256_u *)&local_8d0[1056] = *(v256_u *)&local_dd0[1056];
        v6 = *(v256_u *)&local_dd0[1144];
        *(v256_u *)&local_8d0[1101] = v4;
        *(v256_u *)&local_8d0[1088] = v5;
        *(v256_u *)&local_8d0[1024] = v3;
        v7 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)local_458 = v6;
        v8 = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_458[32] = v7;
        *(v256_u *)&local_458[64] = v8;
    }
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1096] = 0x800000000;
    *(uint32_u *)&local_2c8[568] = 384;
    *(uint8_t *)&local_458[31] = (*(uint8_t *)&local_458[31] & 0xf8) | 6;
    *(uint64_u *)&local_458[8] = sub_1452b3730(384);
    *(ptr_u *)&local_458[376] = ((char *)((void *)a1)) + 8;
    if (a1->f0x28_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)a1)) + 8)));
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        sub_144ec6720();
        v10 = a1->f0x24_16;
        v11 = (uint32_t)v10 << 6;
        v12 = (struct s_1403519f0_35 *)sub_144f97130(v11);
        if (__builtin_expect(!!(v10 != 0 && v12 != NULL), 1)) {
            v13 = ((char *)((void *)v12)) + v11;
            v14 = v12;
            do {
                *(v256_u *)(((char *)((void *)v14)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v14 = v256(0, 0, 0, 0);
                v14->f0x20_64 = 0xffffffff00000000;
                v14->f0x28_16 = 0xffff;
                v14 = ((struct s_140350e60_32 *)(((char *)((void *)v14)) + 64));
            } while (v14 != v13);
        }
        a1->f0x8_64 = (uint64_t)v12;
        sub_144ec6670();
        a1->f0x2c_8 = 1;
        v9 = a1->f0x8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v9)), a1->f0x24_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)a1)) + 8;
    v15 = *(uint128_t *)(sub_145220e30() + 112);
    v16 = *(uint128_t *)a2->f0x18_64;
    v17 = *(float_u *)(a1->f0x0_64 + 12) * *(float_u *)&g_14abbef4c;
    v18 = ((char *)((void *)a1)) + 48;
    v19 = *(uint128_t *)v18;
    local_e18 = v_sub16x8(v16, v19);
    v20 = v_shuffle32x4(v_fsub32x4(v16, v19), local_e18, 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    sub_1453e9f50();
    v25 = *(uint128_t *)&g_1498c13b0;
    v26 = *(uint128_t *)v18;
    local_e28 = v_sub16x8(v26, v25);
    v27 = v_shuffle32x4(v_fsub32x4(v26, v25), local_e28, 0, 1, 2, 7);
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd))) & 7) == 0) {
        v26 = v16;
    }
    if (__builtin_expect(!!(!(9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))), 0)) {
        v26 = v16;
    }
    v29 = (uint128_t)as_u32(*(float_u *)(a1->f0x0_64 + 4) * a2->f0x28_f32);
    v30 = *(uint128_t *)a2->f0x10_64;
    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v33 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_df8 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v32, v32, 1, 3), v26);
    local_e08 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)&local_df8[16] = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v15, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v31, v31, 1, 3), v30));
    sub_1453159b0(v33, local_df8, &local_e08);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 1);
    *(uint128_t *)v18 = *(uint128_t *)a2->f0x18_64;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v34 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v34 && v34 != 0), 0)) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

void sub_140351ea0(struct s_140351ea0_0 *a1, struct s_14520b230_1 *a2)
{
    uint16_t v1, v6;
    uint32_t v2;
    void *v3;
    uint64_t v4, v8, v9, v10;
    struct s_14073da00_1 *v5;
    struct s_140351ea0_33 *v7;
    uint8_t local_50[12];

    if (*(uint8_t *)(a1->f0x0_64 + 24) != 1) {
        return;
    }
    sub_140351fb0(a1, a2);
    *(uint64_u *)local_50 = 0;
    *(uint32_u *)&local_50[8] = 0;
    sub_14520b230(a1, a2, ((struct s_14045f0d0_0 *)(local_50)));
    v1 = *(uint16_u *)&local_50[8];
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = *(ptr_u *)local_50;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_140032130_34 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) {
                v6 = a1->f0x20_16;
                if (v6 != 0) {
                    v7 = (struct s_140351ea0_33 *)a1->f0x18_64;
                    v8 = v6;
                    do {
                        if (v7->f0x8_64 == (uint64_t)v5) goto L_b13;
                        v7 = ((struct s_140351ea0_33 *)(((char *)((void *)v7)) + 24));
                        v8 = v8 - 1;
                    } while (v8 != 0);
                }
                if (v6 != a1->f0x22_16) {
                    v9 = v6;
                } else {
                    sub_144b94760(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v6 + 16, v6);
                    v9 = a1->f0x20_16;
                }
                a1->f0x20_16 = v9 + 1;
                v7 = (struct s_140351ea0_33 *)(((uint32_t)((uint64_t)(uint16_t)v9 * 3) << 3) + a1->f0x18_64);
                sub_14073da00(v7, v5);
            L_b13:
                v7->f0x10_32 = v2;
            }
            v4 = v4 + 1;
            if (v4 == v1) break;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_50[10] != 0), 0)) {
        v10 = *(uint64_u *)local_50;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    return;
}

void sub_140351fb0(struct s_140351fb0_0 *a1, void *a2)
{
    uint32_t v1, v2, v6;
    void *v3, *v4, *v5, *v12;
    uint64_t v7, v10, v11;
    uint16_t v8;
    int32_t v9, v13, v14;

    if (__builtin_expect(!!(a1->f0x20_16 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x18_64 + (uint64_t)v2 * 24);
        v4 = ((char *)(v3)) + 8;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = *(uint32_u *)(a1->f0x0_64 + 28) + *(uint32_u *)(((char *)(v3)) + 16);
            v7 = sub_140352aa0(a2, v5);
            if (*(uint64_u *)v4 != 0 && (uint8_t)v7 != 0 && v1 <= v6) {
                v8 = a1->f0x20_16;
                v2 = v2 + 1;
                goto L_b12;
            }
        }
        sub_14073da00(((struct s_140351ea0_33 *)(v3)), 0);
        v9 = (uint32_t)a1->f0x20_16 - 1;
        if (v9 <= (uint16_t)v2) {
            v8 = v9;
        } else {
            v10 = (uint16_t)v2;
            v11 = (v10 << 3) + (v10 << 4);
            do {
                v12 = (void *)(a1->f0x18_64 + v11);
                sub_14073da00(((struct s_140351ea0_33 *)(v12)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)(v12)) + 32))));
                v13 = (uint32_t)v10 + 1;
                *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v12)) + 40);
                v14 = (uint32_t)a1->f0x20_16 - 1;
                v11 = v11 + 24;
                v10 = (uint32_t)v13;
            } while (v14 > v13);
            v8 = v14;
        }
        a1->f0x20_16 = v8;
    L_b12:
        if ((int32_t)v2 >= v8) break;
    }
    return;
}

int8_t sub_1403520a0(struct s_1403520a0_0 *a1, struct s_1403520a0_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    void *v1, *v4, *v15, *v23, *v26, *v27, *v30, *v33, *v42, *v48, *v54;
    uint8_t v2, v3, v6, v7, v12, v18, v19, v20, v22, v24, v38;
    uint64_t v5, v13, v14, v25, v32, v43, v49, v50;
    bool v8, v17, v21, v45;
    struct s_1403520a0_32 *v9;
    uint32_t v10, v28, v37, v41;
    struct s_1403520a0_33 *v11;
    struct s_1403520a0_34 *v16;
    uint128_t v29, v34;
    int64_t v31;
    float v35, v36, v46, v52;
    struct s_1403520a0_37 *v39;
    struct s_1403520a0_40 *v40;
    struct s_1403520a0_35 *v44, *v53;
    struct s_1403520a0_39 *v47;
    struct s_1403520a0_38 *v51;
    uint8_t local_d4[4];
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[24];

    v1 = (void *)a12;
    if (__builtin_expect(!!((uint8_t)sub_1403525f0(a1->f0x2c_32, ((void *)(a1->f0x30_64))) != 0), 0)) {
        v2 = a1->f0x271_8;
        if ((v2 & 8) == 0) {
            v3 = 1;
        } else {
            v3 = (v2 & 0x10) == 0;
        }
    } else {
        v3 = 0;
    }
    v4 = (void *)a10;
    v5 = sub_140aa6380(a1->f0x3c_32, ((void *)(a1->f0x40_64)));
    *(uint8_t *)v1 = *(uint8_t *)v1 & (v3 ^ 1);
    if (__builtin_expect(!!(v3 != 0 || (uint8_t)v5 != 0), 0)) {
        *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)v5;
        v6 = 2 - v3;
    } else {
        v7 = a2->f0x30_8;
        v8 = v7 != 3;
        if (!v8) {
            v9 = (struct s_1403520a0_32 *)sub_14520d610();
            if (v9 != NULL) {
                v10 = v9->f0x9c_32;
                v11 = (struct s_1403520a0_33 *)sub_144dd1230(v10);
                if (v11 == NULL) {
                    rbp = v10;
                } else {
                    v12 = v11->f0x10_8;
                    v13 = ((uint64_t)(sub_144da6540(v10)));
                    if (v13 != 0 && (v12 & 1) != 0 && *(uint8_t *)&g_14a9ae148 != 1) {
                        return 1;
                    }
                    rbp = v10;
                }
            }
        }
        local_d0 = (uint64_t)a3;
        if (((uint32_t)28 >> ((uint32_t)v7 & 0x1f)) & 1) {
            v14 = a11;
            v15 = (void *)a8;
            v16 = (struct s_1403520a0_34 *)sub_144dd1230(a2->f0x9c_32);
            v17 = v16 == NULL;
            if (__builtin_expect(!!(v17), 0)) {
                v18 = 0;
                v19 = 0;
            } else {
                v18 = 1.0f == v16->f0x44_f32;
                v19 = v16->f0x10_8;
            }
            v20 = 1;
            *(uint8_t *)v14 = v18;
            v21 = v7 == 2;
            *(uint8_t *)v15 = v21;
            if (v21) {
                v22 = a2->f0xfa_8;
                v23 = (void *)a9;
                v24 = ((v14 & 0xffffffffffffff00) | v22) - 2;
                if (v24 > 9) {
                    v25 = sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), v22);
                    v23 = (void *)a9;
                } else if (((uint32_t)865 >> ((uint32_t)v24 & 0x1f)) & 1) {
                    v25 = 1;
                } else {
                    v25 = sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), v22);
                    v23 = (void *)a9;
                }
                v26 = (void *)a11;
                *(uint32_u *)local_d4 = v25;
                *(uint8_t *)v23 = ((uint8_t)v25 ^ 1) & *(uint8_t *)v26;
                if ((uint8_t)(v22 - 9) >= 3) {
                    v20 = (uint8_t)sub_144dd09f0(a2->f0x9c_32);
                }
            } else {
                *(uint32_u *)local_d4 = 0;
            }
            v27 = (void *)a6;
            if ((v20 & *(uint8_t *)(a1->f0x0_64 + 116) & v19) == 1 && *(uint8_t *)a11 == 0) {
                if (v17) {
                    v28 = 0;
                    v13 = a5;
                } else {
                    v13 = a5;
                    if (__builtin_expect(!!(v16->f0x14_32 == 0), 1)) {
                        v28 = 0xccbebc20;
                    } else {
                        v28 = v16->f0x18_32;
                    }
                }
                *(uint32_u *)v13 = v28;
                *(uint8_t *)v27 = v16 != NULL;
                return 1;
            }
            v29 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v30 = (void *)sub_1450a0aa0();
            if (v8) {
                v31 = 1;
            } else {
                v31 = 0;
            }
            v32 = sub_1450a0ab0(v30, v31, local_b8, local_c8);
            v33 = (void *)a5;
            v34 = v_shuffle64x2(v29, v29, 1, 2);
            if ((uint8_t)v32 == 0) {
                v35 = as_f32((uint32_t)v34) + 1.0f;
                v36 = as_f32((uint32_t)v34) + -1.0f;
            } else {
                v35 = as_f32((uint32_t)v34) + *(float_u *)&local_c8[8];
                v36 = as_f32((uint32_t)v34) + *(float_u *)&local_b8[8];
            }
            *(uint8_t *)v27 = 0;
            *(uint32_u *)v33 = 0;
            if ((v19 & 1) != 0) {
                if (__builtin_expect(!!(v17), 1)) {
                    v37 = 0;
                } else if (v16->f0x14_32 == 0) {
                    v37 = 0xccbebc20;
                } else {
                    v37 = v16->f0x18_32;
                }
                *(uint32_u *)v33 = v37;
                *(uint8_t *)v27 = 1;
                v38 = 1;
            } else {
                v39 = ((struct s_1400fabc0_32 *)(*(ptr_u *)(sub_14510c5f0() + 40)));
                if (v39 != NULL) {
                    if (((uint32_t)28 >> (v39->f0x30_32 & 0x1f)) & 1) {
                        v40 = (struct s_1403520a0_40 *)((uint64_t (*)(FD_ANYARGS))sub_144dd1230)(v39->f0x9c_32, 28);
                        if (__builtin_expect(!!(v40 != NULL && (v40->f0x10_8 & 1) != 0), 1)) {
                            v38 = 1;
                            *(uint8_t *)a7 = 1;
                            if (v40->f0x14_32 == 0) {
                                v41 = 0xccbebc20;
                            } else {
                                v41 = v40->f0x18_32;
                            }
                            v33 = (void *)a5;
                            *(uint32_u *)v33 = v41;
                            *(uint8_t *)v27 = 1;
                            goto L_b22;
                        }
                    }
                }
                v42 = (void *)local_d0;
                *(uint128_t *)local_a8 = v29;
                *(float_u *)&local_a8[16] = as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
                *(uint32_u *)&local_a8[20] = 0x3f000000;
                v43 = sub_140352630(((struct s_140049ac0_43 *)(local_a8)), v42, v33, __noarg);
                *(uint8_t *)v27 = v43;
                v38 = v43;
            }
        L_b22:
            if (v38 == 0) {
                return 0;
            }
            if (!(*(float_u *)v33 > v36)) {
                return 0;
            }
            v44 = (struct s_1403520a0_35 *)a1->f0x0_64;
            v45 = a1->f0x245_8 != 1;
            if (v45) {
                v46 = v44->f0x50_f32;
            } else {
                v46 = v44->f0x48_f32;
                if (a2->f0x30_8 == 3) {
                    v47 = (struct s_1403520a0_39 *)sub_144e63d10(a2->f0x9c_32);
                    if (v47 != NULL) {
                        v48 = (void *)a12;
                        *(uint8_t *)v48 = *(uint8_t *)v48 | (((v47->f0x228_32 & 0x4000) | (v47->f0x234_32 & 0x10)) != 0);
                    }
                }
            }
            if (*(uint8_t *)a12 == 1) {
                v46 = v44->f0x4c_f32;
            }
            if (*(uint8_t *)v15 == 1) {
                v49 = a1->f0x0_64;
                if (__builtin_expect(!!(*(uint8_t *)local_d4 != 0), 0)) {
                    v50 = ((uint64_t)v45 << 2) + 92;
                } else {
                    v50 = ((uint64_t)v45 << 2) + 84;
                }
                v46 = *(float_u *)(v49 + v50);
            }
            v51 = (struct s_1403520a0_38 *)sub_144f820f0();
            v52 = *(float_u *)v33;
            if (v35 > v52 - v46) {
                if (__builtin_expect(!!((((v51->f0x33b_8 & 0x40) >> 6) & *(uint8_t *)a11) == 0), 0)) {
                    return 1;
                }
            }
            v53 = (struct s_1403520a0_35 *)a1->f0x0_64;
            *(uint8_t *)a10 = v53->f0x6c_f32 > v46 + v35 - v52;
            v54 = (void *)a12;
            *(uint8_t *)v54 = *(uint8_t *)v54 & (v35 > v52 - v53->f0x48_f32);
            v6 = 2;
        } else {
            v6 = 0;
        }
    }
    return v6;
}

int8_t sub_1403525f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(a2)) + v2;
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v4)) + 9) != 1), 0)) {
                if ((v3 & 1) != 0) {
                    v3 = *(uint8_t *)(((char *)(v4)) + 8);
                } else {
                    v3 = 0;
                }
            } else if ((v3 & 1) != 0) {
                v3 = 1;
            } else {
                v3 = *(uint8_t *)(((char *)(v4)) + 8);
            }
            v2 = v2 + 16;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int32_t sub_140352630(struct s_140352630_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t v1, v2, v3, v4, v6, v7;
    uint32_t v5, v8;
    uint8_t local_68[37];
    uint128_t local_38;
    uint128_t local_28;

    local_38 = u128(0x3f800000, 0x0);
    v1 = *(uint128_t *)a1;
    *(uint64_u *)local_68 = 0x4cbebc204cbebc20;
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_28 = v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1);
    if (__builtin_expect(!!((uint32_t)sub_144f413e0(&local_28, a3, 1, (a4 & 0xffffffffffffff00) | 1, ((uint64_t)(&local_38)), 0, 1, ((uint64_t)(local_68)), 0) == 0), 1)) {
        return 0;
    }
    v3 = v_shuffle32x4(v_fmul32x4(local_38, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (a1->f0x14_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) {
        v5 = 0;
    } else {
        *(uint32_u *)&local_68[32] = 0;
        *(uint8_t *)&local_68[36] = 0;
        v6 = *(uint128_t *)a1;
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)local_68 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v8 = *(uint32_u *)a2;
        v5 = v8 != -1;
        if (v8 == -1) {
            *(uint32_u *)a2 = (uint32_t)sub_140353420(((uint64_t)(local_68)));
        } else {
            sub_140352760(v8, ((uint64_t)(local_68)));
        }
    }
    return v5;
}

void sub_140352760(uint32_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    VCALL(v1, 34)(v1, a1, a2); return;
}

int32_t sub_140352790(void *a1, void *a2, struct s_140352790_2 *a3)
{
    uint64_t rbp;
    uint8_t v1, v7;
    struct s_140352790_32 *v2;
    int32_t v3;
    uint64_t v4, v14, v15, v16;
    struct s_140352790_33 *v5;
    struct s_140352790_34 *v6;
    uint128_t v8, v9, v10, v11, v12, v13;
    uint32_t v17;
    uint128_t local_9b8;
    uint8_t local_9a8[16];
    uint8_t local_998[32];
    uint8_t local_978[128];
    uint8_t local_8e8[17];
    uint8_t local_8c8[1584];
    uint8_t local_298[572];

    v1 = a3->f0xfa_8;
    if (v1 <= 6 && ((uint32_t)98 >> ((uint32_t)v1 & 0x1f)) & 1) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140352aa0(a2, a3) == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140352790_32 *)sub_14515d910(a3->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_1454ba180(v2) != 0) {
            v3 = v2->f0x94_32;
            if (v3 >= 1) {
                v4 = 0;
                do {
                    v5 = ((struct s_1400e7bc0_34 *)(*(ptr_u *)(v2->f0x98_64 + (v4 << 3))));
                    if (v5 == NULL) goto continue_b12;
                    if ((uint8_t)sub_144fbcfc0(v5->f0xa0_32, ((struct s_1400016d0_33 *)(v5->f0x110_64)), 0) != 0 && v5->f0x110_64 == (uint64_t)a2) {
                        return (rbp & 0xffffffffffffff00) | 1;
                    }
                continue_b12:
                    v4 = v4 + 1;
                } while ((uint64_t)v3 != v4);
            }
        }
    }
    v6 = (struct s_140352790_34 *)sub_144db7a10(a3->f0x9c_32);
    if (v6 == NULL || v6->f0x3f0_64 != (uint64_t)a2) {
        return 0;
    }
    v7 = a3->f0xfa_8;
    if (v7 <= 8) {
        if (((uint32_t)388 >> ((uint32_t)v7 & 0x1f)) & 1) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint8_t *)&local_8e8[16] = 4;
    *(uint32_u *)&local_8c8[1552] = 0;
    *(uint128_u *)&local_8c8[1560] = 0;
    *(ptr_u *)&local_8c8[1576] = local_298;
    *(uint32_u *)&local_8c8[1568] = 6;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_298[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8c8)));
    *(ptr_u *)local_8e8 = (void *)&g_1466e1a30;
    ((struct class_1466e19f8 *)((struct class_1466e19f8 *)local_978))->ctor();
    *(uint64_u *)&local_978[72] = 0x20000c0;
    *(uint128_t *)local_9a8 = 0;
    *(uint64_u *)&local_998[8] = 127;
    *(uint64_u *)local_998 = 0xffffffff00000000;
    *(uint32_u *)&local_998[16] = 0;
    *(uint32_u *)&local_998[28] = 1000;
    sub_140004b40(((struct s_140004b40_0 *)(local_998)));
    sub_1453ab2d0(a3, 1, ((struct s_140003fc0_0 *)(local_9a8)));
    sub_144d9dab0(((struct s_140004b40_0 *)(local_998)));
    *(ptr_u *)&local_978[64] = local_9a8;
    *(uint8_t *)&local_978[88] = *(uint8_t *)&local_978[88] | 0x20;
    v8 = *(uint128_t *)(((char *)(a2)) + 112);
    v9 = *(uint32_u *)(*(uint64_u *)a1 + 32);
    v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_9b8 = v8;
    v11 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v8), local_9b8, 0, 1, 2, 7);
    *(uint128_t *)&local_978[96] = v8;
    v12 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v11));
    v13 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v12));
    *(uint128_t *)&local_978[112] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11), 0, 1, 2, 7);
    v14 = sub_140fef080(((struct s_140fef080_0 *)(local_8e8)), ((struct s_140fef080_1 *)(local_978)));
    *(uint32_u *)&local_9a8[4] = 0;
    v15 = *(uint64_u *)&local_9a8[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(ptr_u *)local_8e8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_298[48] = 128;
    *(uint32_u *)&local_8c8[1572] = 0;
    v16 = *(uint64_u *)&local_8c8[1576];
    if (__builtin_expect(!!((uint64_t)local_298 != v16 && v16 != 0), 1)) {
        sub_144d9c130(v16);
    }
    *(uint32_u *)&local_8c8[1568] = 6;
    v17 = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | ((uint8_t)v14 ^ 1);
    *(uint64_u *)&local_8c8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8c8)));
    return v17;
}

int8_t sub_140352aa0(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6;
    float v2;
    uint128_t local_58;
    uint128_t local_48;

    VCALL(a1, 65)(a1, &local_48);
    VCALL(a2, 65)(a2, &local_58);
    v1 = VCALL(a1, 66)(a1);
    v2 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2)) + as_f32((uint32_t)v1);
    v3 = v_fsub32x4(local_48, local_58);
    v4 = (uint128_t)as_u32(v2 * v2);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void sub_140352b40(struct s_140352b40_0 *a1, void *a2)
{
    void *v1, *v4;
    uint32_t v2, v3;
    struct s_140352b40_32 *v5;
    struct s_140352b40_33 *v6, *v8;
    uint16_t v7;
    uint64_t v9, v10, v11;
    uint8_t local_78[48];
    uint128_t local_48;

    local_48 = *(uint128_t *)(*(uint64_u *)a2 + 112);
    sub_140352d80(a1, &local_48);
    *(uint128_t *)local_78 = 0;
    *(uint64_u *)&local_78[24] = 127;
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[44] = 1000;
    sub_140352c90(a1, a2, ((struct s_140003fc0_0 *)(local_78)));
    v1 = *(ptr_u *)&local_78[8];
    v2 = *(uint32_u *)&local_78[4];
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint32_u *)&g_14abbef40;
        v4 = ((char *)(v1)) + ((uint64_t)v2 << 3);
        do {
            v5 = ((struct s_14003d350_38 *)(*(ptr_u *)v1));
            if (v5 == NULL) goto continue_b14;
            if (v5->f0x30_8 != 2) goto continue_b14;
            v6 = (struct s_140352b40_33 *)a1->f0x28_64;
            v7 = a1->f0x30_16;
            if (v7 != 0) {
                v8 = v6;
                v9 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
                do {
                    if (v8->f0x8_64 == (uint64_t)v5) goto L_b13;
                    v8 = ((struct s_140351ea0_33 *)(((char *)((void *)v8)) + 24));
                    v9 = v9 - 24;
                } while (v9 != 0);
            }
            if (__builtin_expect(!!(v7 == a1->f0x32_16), 0)) {
                sub_144b94760(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v7 + 16, v7);
                v10 = a1->f0x30_16;
                v11 = v10;
                v6 = (struct s_140352b40_33 *)a1->f0x28_64;
            } else {
                v10 = v7;
                v11 = v7;
            }
            a1->f0x30_16 = (uint32_t)v10 + 1;
            v8 = ((struct s_140351ea0_33 *)(((char *)((void *)v6)) + v11 * 24));
            sub_14073da00(v8, ((struct s_140032130_34 *)(v5)));
        L_b13:
            v8->f0x10_32 = v3;
        continue_b14:
            v1 = ((char *)(v1)) + 8;
        } while (v1 != v4);
        v1 = *(ptr_u *)&local_78[8];
    }
    *(uint32_u *)&local_78[4] = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void sub_140352c90(void *a1, void *a2, struct s_140352fe0_2 *a3)
{
    sub_140352cc0(a3);
    sub_140352fe0(((struct s_140003340_34 *)(*(uint64_u *)a1)), ((void *)(*(uint64_u *)a2)), a3); return;
}

void sub_140352cc0(struct s_1453ab2d0_2 *a1)
{
    struct s_140352cc0_33 *v1;
    uint32_t v2;
    void *v3, *v4, *v5;
    struct s_140352cc0_34 *v6;
    uint64_t v7, v8;
    struct s_140352cc0_35 *v9;

    v1 = (struct s_140352cc0_33 *)sub_14036b6c0(((void *)(*(uint64_u *)(sub_144fd3950() + 176))));
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((char *)((void *)a1)) + 16;
    v5 = ((char *)(v3)) + ((uint64_t)v2 << 3);
    do {
        v6 = ((struct s_140352cc0_34 *)(*(ptr_u *)v3));
        if (v6->f0x3e_16 == 0) goto continue_b3;
        v7 = 32;
        v8 = 0;
        do {
            v9 = (struct s_140352cc0_35 *)sub_140aaaec0(*(uint32_u *)(v6->f0x20_64 + v7));
            if (v9 != NULL && v9->f0x30_8 == 2 && (uint8_t)(v9->f0xfa_8 - 12) >= 3) {
                sub_140004b40(((struct s_140004b40_0 *)(v4)));
                sub_1453ab2d0(v9, 1, a1);
                sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
            }
            v8 = v8 + 1;
            v7 = v7 + 64;
        } while (v8 < v6->f0x3e_16);
    continue_b3:
        v3 = ((char *)(v3)) + 8;
    } while (v3 != v5);
    return;
}

void sub_140352d80(struct s_140352d80_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3, *v18;
    struct s_144f412b0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12;
    float v13;
    uint16_t v14;
    int32_t v15, v19, v20;
    uint64_t v16, v17;
    uint8_t local_e8[32];

    if (__builtin_expect(!!(a1->f0x30_16 == 0), 1)) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 0;
    for (;;) {
        v3 = (void *)(a1->f0x28_64 + (uint64_t)v2 * 24);
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v3)) + 8)));
        if (v4 != NULL && v1 <= *(uint32_u *)a1->f0x0_64 + *(uint32_u *)(((char *)(v3)) + 16)) {
            *(uint64_u *)local_e8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_e8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_e8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_e8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v4, local_e8);
            v5 = *(uint128_t *)a2;
            v6 = *(uint128_t *)&local_e8[16];
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = *(uint128_t *)local_e8;
            v9 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v8, v6), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v6, v8), v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32(rsqrtss((uint32_t)v12));
            if (*(float_u *)(a1->f0x0_64 + 4) >= as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v12)), 0, 32) & insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13) * as_f32((uint32_t)v12)), 0, 32)))) {
                v14 = a1->f0x30_16;
                v2 = v2 + 1;
                goto L_b10;
            }
        }
        sub_14073da00(((struct s_140351ea0_33 *)(v3)), 0);
        v15 = (uint32_t)a1->f0x30_16 - 1;
        if (v15 <= (uint16_t)v2) {
            v14 = v15;
        } else {
            v16 = (uint16_t)v2;
            v17 = (v16 << 3) + (v16 << 4);
            do {
                v18 = (void *)(a1->f0x28_64 + v17);
                sub_14073da00(((struct s_140351ea0_33 *)(v18)), ((struct s_140032130_34 *)(*(uint64_u *)(((char *)(v18)) + 32))));
                v19 = (uint32_t)v16 + 1;
                *(uint32_u *)(((char *)(v18)) + 16) = *(uint32_u *)(((char *)(v18)) + 40);
                v20 = (uint32_t)a1->f0x30_16 - 1;
                v17 = v17 + 24;
                v16 = (uint32_t)v19;
            } while (v20 > v19);
            v14 = v20;
        }
        a1->f0x30_16 = v14;
    L_b10:
        if ((int32_t)v2 >= v14) break;
    }
    return;
}

void sub_140352fe0(struct s_140352fe0_0 *a1, void *a2, struct s_140352fe0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint64_t v7, v12, v14, v22, v23, v25, v27, v33, v34, v35, v36, v37, v38, v41;
    struct s_140352fe0_33 *v8;
    uint16_t v9;
    struct s_140352fe0_34 *v10;
    void *v11, *v18, *v20, *v21, *v24, *v26, *v29, *v30, *v32, *v39;
    uint32_t v13, v19, v31;
    struct s_140352fe0_36 *v15;
    uint8_t v16;
    struct s_140352fe0_37 *v17;
    struct s_140352fe0_39 *v28;
    struct s_140352fe0_40 *v40;
    uint64_t local_9f0;
    uint128_t local_9e8;
    uint8_t local_9d8[37];
    uint8_t local_9a8[48];
    uint8_t local_968[129];
    uint8_t local_8d8[17];
    uint8_t local_8b8[1584];
    uint8_t local_288[572];

    if (__builtin_expect(!!(a3->f0x4_32 == 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)(((char *)(a2)) + 112);
    v2 = a1->f0x10_32;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    local_9e8 = v1;
    v4 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000), v1), local_9e8, 0, 1, 2, 7);
    *(ptr_u *)local_9d8 = local_9a8;
    local_9f0 = (uint64_t)a3;
    v5 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
    v6 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    *(uint128_u *)&local_968[20] = 0;
    *(uint128_u *)&local_9d8[8] = 0;
    *(uint128_u *)&local_968[8] = 0;
    *(uint64_u *)&local_9d8[24] = 0x1ffffffff;
    *(uint32_u *)&local_968[44] = 0;
    *(uint8_t *)&local_968[48] = 0;
    *(uint64_u *)&local_968[36] = 0x41200000;
    *(uint64_u *)&local_968[56] = 0;
    *(uint64_u *)&local_968[80] = 0;
    *(ptr_u *)local_968 = (void *)&g_1466e19f8;
    *(uint8_t *)&local_968[128] = 0;
    *(uint64_u *)&local_968[72] = 0x20000c0;
    *(ptr_u *)&local_968[64] = a3;
    *(uint8_t *)&local_968[88] = 8;
    *(uint128_t *)&local_968[96] = v1;
    *(uint32_u *)&local_9d8[32] = 0;
    *(uint8_t *)&local_9d8[36] = 0;
    *(uint128_t *)&local_968[112] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint8_t *)&local_8d8[16] = 4;
    *(uint32_u *)&local_8b8[1552] = 0;
    *(uint128_u *)&local_8b8[1560] = 0;
    *(ptr_u *)&local_8b8[1576] = local_288;
    *(uint32_u *)&local_8b8[1568] = 6;
    *(uint64_u *)&local_288[48] = 128;
    *(v256_u *)&local_9a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_9a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_9a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_9a8[40] = 0xffff;
    *(uint32_u *)&local_288[568] = 0;
    sub_1409893b0(((struct s_140095710_0 *)(local_8b8)));
    *(ptr_u *)local_8d8 = (void *)&g_1466e1a30;
    sub_144f65410(((struct s_140095710_0 *)(local_8b8)), ((struct s_1400cb5a0_34 *)(local_9d8)));
    *(uint32_u *)&local_288[568] = 256;
    v7 = *(uint64_u *)local_8b8 + 31;
    *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfc) | 2;
    v8 = ((struct s_140007210_32 *)(*(ptr_u *)local_8b8));
    v8->f0x8_64 = sub_1452b3730(256);
    if ((uint8_t)sub_140fef080(((struct s_140fef080_0 *)(local_8d8)), ((struct s_140fef080_1 *)(local_968))) != 0) {
        v9 = *(uint16_u *)&local_9d8[28];
        if (v9 != 0) {
            v10 = (struct s_140352fe0_34 *)local_9f0;
            v11 = (void *)(local_9f0 + 16);
            v12 = 0;
            do {
                v13 = *(uint32_u *)(*(uint64_u *)local_9d8 + (v12 << 6) + 32);
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16) || *(uint64_u *)v14 == 0) goto continue_b10;
                v15 = (struct s_140352fe0_36 *)sub_14540d1f0(v13);
                if (v15 == NULL) goto continue_b10;
                v16 = v15->f0xfa_8;
                if (v16 <= 8) {
                    if (((uint32_t)388 >> ((uint32_t)v16 & 0x1f)) & 1) goto continue_b10;
                }
                sub_140004b40(((struct s_140004b40_0 *)(v11)));
                v17 = (struct s_140352fe0_37 *)local_9f0;
                v18 = (void *)v17->f0x8_64;
                v19 = v17->f0x4_32;
                if (v19 == 0) {
                    v20 = v18;
                } else {
                    v21 = v18;
                    v22 = (uint64_t)v19 << 3;
                    while (*(uint64_u *)v21 != (uint64_t)v15) {
                        if (v22 == 8) goto L_b24;
                        v21 = ((char *)(v21)) + 8;
                        v22 = v22 - 8;
                    }
                    if (v22 == 8) {
                        v20 = v21;
                    } else {
                        v23 = 8;
                        v20 = v21;
                        do {
                            v24 = *(ptr_u *)(((char *)(v21)) + v23);
                            if (v24 != v15) {
                                *(ptr_u *)v20 = v24;
                                v20 = ((char *)(v20)) + 8;
                            }
                            v23 = v23 + 8;
                        } while (v22 != v23);
                    }
                }
                v25 = (uint64_t)v19 << 3;
                v26 = ((char *)(v18)) + v25;
                if (v20 != v26) {
                    memmove(v20, v26, v25 + v10->f0x8_64 - (uint64_t)v26);
                    v10->f0x4_32 = v10->f0x4_32 - (uint32_t)(((uint64_t)v26 - (uint64_t)v20) >> 3);
                }
            L_b24:
                sub_144d9dab0(((struct s_140004b40_0 *)(v11)));
            continue_b10:
                v12 = v12 + 1;
            } while (v12 != v9);
        }
        v27 = *(uint64_u *)(sub_14510c5f0() + 40);
        if (v27 != 0) {
            v28 = (struct s_140352fe0_39 *)local_9f0;
            v29 = ((char *)((void *)v28)) + 16;
            sub_140004b40(((struct s_140004b40_0 *)(v29)));
            v30 = (void *)v28->f0x8_64;
            v31 = v28->f0x4_32;
            if (v31 == 0) {
                v32 = v30;
            } else {
                v33 = (uint64_t)v31 << 3;
                v34 = v33 - 8;
                v35 = 0;
                for (;;) {
                    v32 = ((char *)(v30)) + v35;
                    if (*(uint64_u *)v32 == v27) break;
                    v35 = v35 + 8;
                    if (v33 == v35) goto L_b39;
                }
                if (v34 != v35) {
                    v36 = v35 + 8;
                    do {
                        v37 = *(uint64_u *)(((char *)(v30)) + v36);
                        if (v37 != v27) {
                            *(uint64_u *)v32 = v37;
                            v32 = ((char *)(v32)) + 8;
                        }
                        v36 = v36 + 8;
                    } while (v33 != v36);
                }
            }
            v38 = (uint64_t)v31 << 3;
            v39 = ((char *)(v30)) + v38;
            if (v32 != v39) {
                v40 = (struct s_140352fe0_40 *)local_9f0;
                memmove(v32, v39, v38 + v40->f0x8_64 - (uint64_t)v39);
                v40->f0x4_32 = v40->f0x4_32 - (uint32_t)(((uint64_t)v39 - (uint64_t)v32) >> 3);
            }
        L_b39:
            sub_144d9dab0(((struct s_140004b40_0 *)(v29)));
        }
    }
    *(ptr_u *)local_8d8 = (void *)&g_1465b2370;
    *(uint64_u *)&local_288[48] = 128;
    *(uint32_u *)&local_8b8[1572] = 0;
    v41 = *(uint64_u *)&local_8b8[1576];
    if (__builtin_expect(!!((uint64_t)local_288 != v41 && v41 != 0), 0)) {
        sub_144d9c130(v41);
    }
    *(uint32_u *)&local_8b8[1568] = 6;
    *(uint64_u *)&local_8b8[1576] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8b8)));
    sub_144e510e0(((struct class_1463708a0 *)(local_9d8)));
    return;
}

uint64_t sub_140353420(uint64_t a1)
{
    void *v1;

    v1 = (void *)sub_1453f67c0();
    return VCALL(v1, 33)(v1, a1);
}
