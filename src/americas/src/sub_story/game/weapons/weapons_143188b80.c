#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143188b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ee80.h"
#include "americas/src/sub_story/game/network/network_140266500.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_14074b810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140bc6b70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16730.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/audio/audio_1411c1420.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be570.h"
#include "americas/src/sub_story/game/physics/physics_1416cc0c0.h"
#include "americas/src/sub_story/game/network/network_141a45a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/camera/camera_141c9d170.h"
#include "americas/src/sub_story/game/physics/physics_142bdc110.h"
#include "americas/src/sub_story/game/animation/animation_1431825d0.h"
#include "americas/src/sub_story/game/camera/camera_1435c4b20.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/animation/animation_1443453f0.h"
#include "americas/src/sub_story/game/animation/animation_144345410.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"
#include "americas/src/sub_story/game/task/ai_144e9e080.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9e2b0.h"
#include "americas/src/sub_story/game/scene/scene_145046720.h"
#include "americas/src/sub_story/game/system/system_145121d90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338770.h"
#include "americas/src/sub_story/game/peds/peds_1456b7bb0.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20780.h"
#include "americas/src/sub_story/game/weapons/weapons_145b20850.h"

uint64_t sub_143188b80(uint32_t a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142bde6a0_0 *v6;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return 0;
        }
        return sub_142bde6a0(v6);
    }
    v7 = *(uint8_t *)(v3 + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return 0;
        }
        return sub_142bde6a0(v6);
    }
    v8 = *(uint8_t *)(v3 + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(v3 + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(v3 + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(v3 + 29);
                if (v11 == 30) {
                    return 0;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v6 == NULL) {
        return 0;
    }
    return sub_142bde6a0(v6);
}

int8_t sub_143188bf0(uint32_t a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint8_t v4;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    return *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v4 << 3) + 160) + 152);
}

void sub_143188c40(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5;

    v1 = *(uint128_t *)(a1 + 64);
    v2 = *(uint128_t *)(a1 + 96);
    v3 = *(uint128_t *)(a1 + 80);
    v4 = v_shuffle32x4(v1, v2, 0, 4, 1, 5);
    v5 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    *(uint128_t *)a2 = v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_fmuladd32x4(0, v_shuffle32x4(v4, v5, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v1, v2, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)));
    return;
}

void sub_143188c80(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)(a1 + 80);
    v2 = *(uint128_t *)(a1 + 96);
    v3 = *(uint128_t *)(a1 + 112);
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v1, v_shuffle32x4(v2, v1, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a3);
    v5 = (uint32_t)v4;
    v6 = v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 2, 2, 6, 6), v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a1 + 64), v3)));
    v7 = v_shuffle32x4(v6, v3, 0, 1, 2, 7);
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_fround_rtz32x4(v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v3), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    return;
}

void sub_143188d50(struct s_143188d50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)&a1->f0x40_32;
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a1->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a1->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = (uint32_t)v26;
    v28 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v4, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v4, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v4, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v4))));
    return;
}

void sub_143188f10(struct s_143188f10_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = *(uint128_t *)&a1->f0x40_32;
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = a1->f0x68_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)a4);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v22 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v23 = (uint32_t)v20;
    v24 = a1->f0x40_32;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = a1->f0x54_32;
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v7) & v_fcmp_olt32x4(v27, v7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v23, v23, 0, 0, 0, 0)))));
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
    v33 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v34 = v_fadd32x4(v32, v32);
    v35 = v_shuffle32x4(v33, v1, 0, 5, 2, 7);
    v36 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
    v37 = (uint32_t)v29;
    v38 = v_shuffle32x4(v33, v1, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 3, 2), v_fmuladd32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle64x2(v1, v33, 1, 2), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 1, 0), v_fmul32x4(v36, v1))));
    *(uint128_t *)(a2 + 16) = v_fadd32x4(v_fmuladd32x4(v36, v34, v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v2), v19)), v_fmuladd32x4(v31, v_shuffle32x4(v34, v34, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 0, 5, 7), v30)));
    return;
}

void sub_143189190(struct s_145121e00_0 *a1, struct s_143189190_1 *a2)
{
    struct s_145338770_1 *v1;

    if (a2 != NULL) {
        v1 = (struct s_145338770_1 *)a2->f0x8_64;
        if (v1 != NULL) {
            sub_145338770(a1, v1); return;
        }
    }
    return;
}

void sub_1431891b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)(a1 + 96);
    v2 = *(uint128_t *)(a1 + 80);
    v3 = *(uint128_t *)(a1 + 112);
    v4 = *(uint128_t *)(a1 + 64);
    v5 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v2, v_shuffle32x4(v1, v2, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v13 = v_fmuladd32x4(v_fneg32x4(v8), v12, v_fmul32x4(v11, v5));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v7, v_fmul32x4(v6, v12));
    v15 = v_fmuladd32x4(v_fneg32x4(v6), v5, v_fmul32x4(v7, v8));
    v16 = v_shuffle32x4(v_fmul32x4(v13, v1), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rcpps(v18);
    v20 = v_shuffle32x4(v14, 0, 0, 4, 1, 5);
    v21 = v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v3), *(uint128_u *)a3), v_fmuladd32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v19, v_fneg32x4(v19)));
    v22 = v_shuffle32x4(v15, v13, 0, 4, 1, 5);
    v23 = (uint32_t)v21;
    v24 = rcpps(v9);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v15, v13, 2, 6, 3, 7), v_shuffle32x4(v14, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v22, v20, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v22, v20, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v24, v9, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24)));
    return;
}

void sub_1431892f0(struct s_1431892f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = *(uint128_t *)&a1->f0x40_32;
    v2 = *(uint128_t *)((void *)a1 + 80);
    v3 = *(uint128_t *)((void *)a1 + 96);
    v4 = *(uint128_t *)a3;
    v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
    v16 = a1->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a1->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a1->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    v27 = (uint32_t)v26;
    v28 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v29 = v_shuffle32x4(v28, v4, 0, 5, 2, 7);
    v30 = v_shuffle32x4(v28, v4, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v4, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v4))))));
    return;
}

void sub_1431894b0(struct s_1431894b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)((void *)a1 + 112);
    v3 = *(uint128_t *)&a1->f0x40_32;
    v4 = *(uint128_t *)((void *)a1 + 80);
    v5 = *(uint128_t *)((void *)a1 + 96);
    v6 = a1->f0x68_32;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v8, v8, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), *(uint128_u *)a4);
    v12 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = rsqrtps(v13);
    v15 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v16 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
    v18 = v_fadd32x4(v15, v17);
    v19 = v_fsub32x4(v15, v17);
    v20 = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v22 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
    v23 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
    v24 = (uint32_t)v21;
    v25 = a1->f0x40_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = a1->f0x54_32;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = (uint32_t)v_fcmp_olt32x4(0, v12);
    v30 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v7) & v_fcmp_olt32x4(v28, v7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v13, 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
    v31 = rcpps(v20);
    v32 = v_shuffle32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v34 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
    v35 = v_fmuladd32x4(v34, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v33, v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v36 = v_fadd32x4(v35, v35);
    v37 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v38 = (uint32_t)v30;
    v39 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v40 = v_shuffle32x4(v37, v1, 0, 5, 2, 7);
    v41 = v_shuffle32x4(v37, v1, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6)), v_shuffle32x4(v41, v41, 1, 0, 3, 2), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_shuffle64x2(v1, v37, 1, 2), v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 1, 0), v_fneg32x4(v_fmul32x4(v39, v1))))));
    *(uint128_t *)(a2 + 16) = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v39, v36, v11), v_fmuladd32x4(v34, v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v33))), v_fcmp_une32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
    return;
}

void sub_143189750(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140266500(VCALL(a1, 21)(a1), a3);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(v1 + 32);
    }
    return;
}

void sub_1431897a0(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_143189a30(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_143189a30(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140266500(VCALL(a1, 21)(a1), a3);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)v1;
    }
    return;
}

void sub_143189a80(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140266500(VCALL(a1, 21)(a1), a3);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
    } else {
        *(v256_u *)a2 = *(v256_u *)v1;
    }
    return;
}

void sub_143189ad0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    v256_t v2;

    v1 = sub_140266500(VCALL(a1, 21)(a1), a3);
    if (v1 == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(a2 + 16) = 0;
        *(uint64_u *)(a2 + 32) = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 40) = 0x3f8000003f800000;
    } else {
        v2 = *(v256_u *)v1;
        *(v256_u *)(a2 + 16) = *(v256_u *)(v1 + 16);
        *(v256_u *)a2 = v2;
    }
    return;
}

void sub_143189b40(void *a1, void *a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if ((uint8_t)sub_1400746e0(v1, a3, &local_1c) == 0) {
        *(uint128_t *)a2 = 0;
        return;
    }
    sub_144e1ecf0(v1, a2, local_1c); return;
}

void sub_143189ba0(void *a1, void *a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if ((uint8_t)sub_1400746e0(v1, a3, &local_1c) == 0) {
        *(uint64_u *)a2 = 0x3f8000003f800000;
        *(uint64_u *)(a2 + 8) = 0x3f8000003f800000;
        return;
    }
    sub_1440a8fc0(v1, a2, local_1c); return;
}

void sub_143189c00(void *a1, void *a2, uint64_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_88;

    sub_143189e90(a1, &local_88, a3);
    v1 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_88);
    v2 = v_fmul32x4(v1, v1);
    v3 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v4 = v_fmuladd32x4(v1, v3, v_fmul32x4(v_shuffle32x4(v1, v1, 1, 0, 4, 4), v_shuffle32x4(v1, v1, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v5 = (uint32_t)v1;
    v6 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v4, v4)));
    v7 = rsqrtps(v6);
    v8 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v4, v4, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v9 = v_shuffle32x4(0, v8, 4, 1, 2, 3);
    v10 = v_select32x4(v9, v3, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v2, v_shuffle32x4(v2, v2, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6), 0, 5, 2, 3));
    v11 = v_select32x4(v9, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v4);
    v12 = rcpps(v10);
    v13 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v12, v12), v11);
    v15 = rcpps(v14);
    v16 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v17 = v_select32x4(v16, v_fmuladd32x4(v_fmuladd32x4(v14, v15, u128(0xbf800000bf800000, 0xbf800000bf800000)), v15, v_fneg32x4(v15)), v14);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v16 & ((v14 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v17)));
    *(uint128_t *)a2 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v10, v13), v_select32x4(v_fcmp_olt32x4(0, v11), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v10, v13), v_fadd32x4(v20, v_select32x4(v_fcmp_olt32x4(v11, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v20)), v_select32x4(v8, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
    return;
}

void sub_143189e90(void *a1, void *a2, uint32_t a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t local_1c;

    v1 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    if ((uint8_t)sub_1400746e0(v1, a3, &local_1c) == 0) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)(a2 + 8) = 0x3f80000000000000;
        return;
    }
    sub_14074b810(v1, a2, local_1c); return;
}

void sub_143189ef0(struct s_143189ef0_0 *a1, void *a2, struct s_143189ef0_2 *a3)
{
    void *v1, *v14;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_40[24];

    *(uint64_u *)local_40 = 0x3f8000003f800000;
    *(uint16_u *)&local_40[8] = 1;
    *(uint8_t *)&local_40[10] = 1;
    *(uint64_u *)&local_40[16] = 0;
    v1 = (void *)a1->f0x98_64;
    v2 = a3->f0x0_32;
    v3 = a3->f0x4_32;
    v4 = a3->f0x8_32;
    v5 = *(uint128_t *)(v1 + 112);
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v5)));
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_shuffle32x4(v6, v5, 0, 1, 2, 7);
    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7), v8));
    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
    v11 = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_68 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    sub_144f9e2b0(&local_58, &local_68, local_40);
    v13 = local_58;
    v14 = (void *)a1->f0x98_64;
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = *(uint128_t *)(v14 + 96);
    v20 = *(uint128_t *)(v14 + 80);
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v13);
    v22 = *(uint128_t *)(v14 + 64);
    v23 = v_shuffle32x4(v20, 0, 0, 4, 1, 5);
    v24 = v_shuffle32x4(v22, v19, 0, 4, 1, 5);
    v25 = (uint32_t)v21;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v19, 2, 6, 3, 7), v_shuffle32x4(v20, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v24, v23, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v24, v23, 0, 4, 1, 5), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    return;
}

void sub_14318a090(struct s_14318a090_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_28[12];

    sub_140668bb0(local_28);
    v1 = (void *)a1->f0x98_64;
    v2 = *(uint128_t *)(v1 + 80);
    v3 = *(uint128_t *)(v1 + 64);
    v4 = *(uint128_t *)(v1 + 96);
    v5 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v6 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v7 = *(uint32_u *)&local_28[4];
    v8 = *(uint32_u *)local_28;
    v9 = *(uint32_u *)&local_28[8];
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v5, v6, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))));
    return;
}

float sub_14318a110(void)
{
    return sub_140ffdf20();
}

float sub_14318a120(void)
{
    return *(float_u *)&g_14ab46204;
}

uint128_t sub_14318a130(void *a1)
{
    uint128_t v1, v2, v3;
    float v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    local_48 = *(uint128_t *)a1;
    sub_145b20850(&local_48, &local_28);
    sub_144f2b0e0(&local_38);
    v1 = v_fsub32x4(local_38, local_28);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
}

float sub_14318a1c0(void *a1, struct s_14318a1c0_1 *a2, void *a3, uint128_t a4)
{
    float v1, v14, v15, v16, v18, v19, v24;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v22, v23;
    bool v17, v25;
    uint64_t v20;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (float)*(int32_u *)&g_14ab5cdd0;
    v2 = *(uint128_t *)a3;
    v3 = sub_1443453f0();
    v4 = sub_144345410();
    v5 = *(uint128_t *)(a1 + 112);
    v6 = *(uint128_t *)(a1 + 64);
    v7 = *(uint128_t *)(a1 + 80);
    v8 = a2->f0x4_32;
    v9 = *(uint128_t *)(a1 + 96);
    v10 = a2->f0x8_32;
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = a2->f0x0_32;
    v13 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5))));
    if (v1 > as_f32((uint32_t)v3)) {
        if (as_f32((uint32_t)v4) > v1) {
            v14 = (as_f32((uint32_t)v4) - v1) * 50.0f;
            v15 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3);
            local_a8 = v13;
            v16 = as_f32((uint32_t)sub_1435c92c0(a4, &local_a8));
            v17 = f32_unordered(v16, 0.0f);
            if (f32_lessgreater(v16, 0.0f) || v17) {
                v18 = 0.0f;
            } else {
                v18 = as_f32((uint32_t)sub_140ffdf20());
            }
            v19 = v14 / v15;
            sub_140668bb0(local_b8);
            v20 = (uint64_t)local_b8;
            v21 = (uint32_t)v2;
            v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v7, v_fmul32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))), *(uint128_t *)v20), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            return f32_fma(v18, f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), v19);
        }
    }
    local_98 = v13;
    v24 = as_f32((uint32_t)sub_1435c92c0(a4, &local_98));
    v25 = f32_unordered(v24, 0.0f);
    if (f32_lessgreater(v24, 0.0f) || v25) {
        v18 = 0.0f;
    } else {
        v18 = as_f32((uint32_t)sub_140ffdf50());
    }
    sub_1411c1420(local_b8);
    v20 = (uint64_t)local_b8;
    v19 = 0.0f;
    v21 = (uint32_t)v2;
    v22 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v9, v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v7, v_fmul32x4(v6, v_shuffle32x4(v21, v21, 0, 0, 0, 0)))), *(uint128_t *)v20), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    return f32_fma(v18, f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), v19);
}

uint128_t sub_14318a390(struct s_14318a390_0 *a1, struct s_14318a390_1 *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12;
    uint32_t v9;
    uint64_t v10;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = a2->f0x0_32;
    v6 = (uint128_t)as_u32(a3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64), v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1))));
    *(uint128_t *)local_38 = v_fsub32x4(v8, v7);
    *(uint128_t *)&local_38[16] = v_fadd32x4(v8, v7);
    v9 = a1->f0xa0_32;
    v10 = sub_144d9d7a0((uint16_t)v9, v9 >> 16);
    sub_1435c9290(&local_48, local_38, (uint8_t)v10);
    v11 = v_shuffle32x4(v_fmul32x4(local_48, u128(0x3d93a92a, 0x3f3724743e59999a)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    return v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
}

uint64_t sub_14318a440(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bde3a0_0 *v11;
    struct s_14318a440_32 *v12;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return 0;
    }
    v12 = (struct s_14318a440_32 *)sub_142bde3a0(v11);
    *(uint32_u *)a2 = v12->f0x40_32;
    return (uint64_t)v12;
}

uint64_t sub_14318a4c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_142bde2c0_0 *v11;
    struct s_14318a4c0_32 *v12;

    v1 = sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
    } else {
        v6 = *(uint8_t *)(v3 + 25);
        if (v6 != 30) {
            v5 = v6;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v5 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v5 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v5 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return 0;
                        }
                        v5 = v10;
                    }
                }
            }
        }
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        return 0;
    }
    v12 = (struct s_14318a4c0_32 *)sub_142bde2c0(v11);
    *(uint8_t *)a2 = v12->f0x40_8;
    return (uint64_t)v12;
}

void *sub_14318a540(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142bddc50_0 *v6;

    v1 = (void *)sub_144d9fa40(a1);
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return sub_142bddc50(v6, a2);
    }
    v7 = *(uint8_t *)(v3 + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return sub_142bddc50(v6, a2);
    }
    v8 = *(uint8_t *)(v3 + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(v3 + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(v3 + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(v3 + 29);
                if (v11 == 30) {
                    return v1;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v6 == NULL) {
        return v1;
    }
    return sub_142bddc50(v6, a2);
}

void *sub_14318a5c0(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint8_t v4, v5, v7, v8, v9, v10, v11;
    struct s_142bddf30_0 *v6;

    v1 = (void *)sub_144d9fa40(a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v3 = v1 + v2;
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return sub_142bddf30(v6, a2);
    }
    v7 = *(uint8_t *)(v3 + 25);
    if (v7 != 30) {
        v5 = v7;
        v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
        if (v6 == NULL) {
            return v1;
        }
        return sub_142bddf30(v6, a2);
    }
    v8 = *(uint8_t *)(v3 + 26);
    if (v8 != 30) {
        v5 = v8;
    } else {
        v9 = *(uint8_t *)(v3 + 27);
        if (v9 != 30) {
            v5 = v9;
        } else {
            v10 = *(uint8_t *)(v3 + 28);
            if (v10 != 30) {
                v5 = v10;
            } else {
                v11 = *(uint8_t *)(v3 + 29);
                if (v11 == 30) {
                    return v1;
                }
                v5 = v11;
            }
        }
    }
    v6 = *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    if (v6 != NULL) {
        return sub_142bddf30(v6, a2);
    }
    return v1;
}

uint64_t sub_14318a640(struct s_14318a640_0 *a1, void *a2)
{
    uint32_t v1, v3;
    void *v2, *v6;
    uint64_t v4;
    struct s_14318a640_33 *v5;

    v1 = *(uint32_u *)(a1->f0x98_64 + 156);
    v2 = (void *)sub_144e688c0(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v4 = sub_1437d3160(v2);
        v3 = *(uint32_u *)(a1->f0x98_64 + 156);
    }
    v5 = (struct s_14318a640_33 *)sub_144de6230(v3);
    if (v5 != NULL) {
        v6 = (void *)sub_144d9fa60(v5->f0x9c_32);
        if (v6 != NULL) {
            *(uint64_u *)a2 = VCALL(v6, 16)(v6);
        }
    }
    return v4;
}

void sub_14318a6c0(void *a1)
{
    uint32_t v1, v2;
    uint64_t local_8;

    v1 = *(uint32_u *)&g_14800a1e0;
    local_8 = (uint64_t)a1;
    sub_141a682b0(&g_148007908, 0x85622b0f36aec9f9, 0x37b8b467, &local_8, 1, 168, 8, 0x8000000000000541, v1);
    v2 = *(uint32_u *)&g_148007924;
    *(uint8_t *)&g_148007974 = *(uint8_t *)&g_148007974 | 0x80;
    *(uint32_u *)&g_14800a1e0 = v2;
    return;
}

void *sub_14318a740(struct s_14318a740_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (void *)sub_1402a5b40(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

struct s_140bc6bf0_16 *sub_14318a7c0(struct s_14318a7c0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_140bc6bf0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (struct s_140bc6bf0_16 *)sub_140bc6bf0(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318a840(struct s_14318a840_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1408e7140(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318a8c0(struct s_14318a8c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_14073b020(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318a940(struct s_14318a940_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318a940_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318a940_32 *)local_10;
        }
    }
    v5 = sub_143188b80(*(uint32_u *)(v2->f0xa0_64 + 156));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318a9d0(struct s_14318a9d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_144e9e080(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_14318aa50(struct s_14318aa50_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318aa50_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318aa50_32 *)local_10;
        }
    }
    v5 = sub_141a45ae0(v2->f0xa0_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_14318aae0(struct s_14318aae0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_14318aae0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318aae0_32 *)local_10;
        }
    }
    v5 = sub_143188bf0(*(uint32_u *)(v2->f0xa0_64 + 156));
    *(uint32_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_14318ab70(struct s_14318ab70_0 *a1)
{
    struct s_14318ab70_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318ab70_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318ab70_32 *)a1->f0x0_64;
    v3 = (struct s_14318ab70_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ab70_33 *)local_10;
            v1 = (struct s_14318ab70_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14318a440(*(uint32_u *)(v3->f0xa0_64 + 156), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_14318ac10(struct s_14318ac10_0 *a1)
{
    struct s_14318ac10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_14318ac10_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318ac10_32 *)a1->f0x0_64;
    v3 = (struct s_14318ac10_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ac10_33 *)local_10;
            v1 = (struct s_14318ac10_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14318a4c0(*(uint32_u *)(v3->f0xa0_64 + 156), v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void *sub_14318acb0(void *a1)
{
    struct s_14318acb0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318acb0_33 *v3;
    uint64_t local_8;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = *(ptr_u *)a1;
    v3 = (struct s_14318acb0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318acb0_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (void *)sub_14318a540(*(uint32_u *)(v3->f0xa0_64 + 156), v1->f0x8_32);
}

void *sub_14318ad40(void *a1)
{
    struct s_14318ad40_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318ad40_33 *v3;
    uint64_t local_8;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = *(ptr_u *)a1;
    v3 = (struct s_14318ad40_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318ad40_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (void *)sub_14318a5c0(*(uint32_u *)(v3->f0xa0_64 + 156), v1->f0x8_32);
}

void *sub_14318add0(struct s_14318add0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318add0_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318add0_32 *)local_10;
        }
    }
    v5 = sub_1450467c0(*(uint32_u *)(v2->f0xa0_64 + 92));
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_14318ae70(struct s_14318ae70_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318ae70_32 *v2;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_30 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318ae70_32 *)local_30;
        }
    }
    sub_143188c40(v2->f0xa0_64, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void *sub_14318af00(struct s_14318af00_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5;
    struct s_14318af00_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318af00_32 *)local_40;
        }
    }
    v6 = (void *)v3->f0xa0_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_143188c80(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void *sub_14318afb0(struct s_14318afb0_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v4, v5;
    struct s_14318afb0_32 *v3;
    struct s_143188d50_0 *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318afb0_32 *)local_40;
        }
    }
    v6 = (struct s_143188d50_0 *)v3->f0xa0_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_143188d50(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void *sub_14318b060(struct s_14318b060_0 *a1)
{
    void *v1, *v8;
    uint64_t v2, v4, v5;
    struct s_14318b060_32 *v3;
    uint128_t v6;
    struct s_143188f10_0 *v7;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_60 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_60 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_60 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318b060_32 *)local_60;
        }
    }
    v6 = *(uint128_u *)(v1 + 8);
    v7 = (struct s_143188f10_0 *)v3->f0xa0_64;
    local_58 = *(uint128_u *)(v1 + 24);
    local_48 = v6;
    sub_143188f10(v7, local_38, &local_48, &local_58);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)(v8 + 16) = *(uint128_t *)&local_38[16];
    return v8;
}

void *sub_14318b130(struct s_14318b130_0 *a1)
{
    void *v1, *v6, *v7;
    uint64_t v2, v4, v5;
    struct s_14318b130_32 *v3;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318b130_32 *)local_40;
        }
    }
    v6 = (void *)v3->f0xa0_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_1431891b0(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void *sub_14318b1e0(struct s_14318b1e0_0 *a1)
{
    void *v1, *v7;
    uint64_t v2, v4, v5;
    struct s_14318b1e0_32 *v3;
    struct s_1431892f0_0 *v6;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_40 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318b1e0_32 *)local_40;
        }
    }
    v6 = (struct s_1431892f0_0 *)v3->f0xa0_64;
    local_38 = *(uint128_u *)(v1 + 8);
    sub_1431892f0(v6, &local_28, &local_38);
    v7 = (void *)a1->f0x8_64;
    *(uint128_u *)v7 = local_28;
    return v7;
}

void *sub_14318b290(struct s_14318b290_0 *a1)
{
    void *v1, *v8;
    uint64_t v2, v4, v5;
    struct s_14318b290_32 *v3;
    uint128_t v6;
    struct s_1431894b0_0 *v7;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(ptr_u *)v1;
    local_60 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_60 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_60 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (void *)a1->f0x0_64;
            v3 = (struct s_14318b290_32 *)local_60;
        }
    }
    v6 = *(uint128_u *)(v1 + 8);
    v7 = (struct s_1431894b0_0 *)v3->f0xa0_64;
    local_58 = *(uint128_u *)(v1 + 24);
    local_48 = v6;
    sub_1431894b0(v7, local_38, &local_48, &local_58);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v8 = (void *)a1->f0x8_64;
    *(uint128_u *)(v8 + 16) = *(uint128_t *)&local_38[16];
    return v8;
}

void *sub_14318b360(struct s_14318b360_0 *a1)
{
    struct s_14318b360_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b360_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b360_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b360_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b360_33 *)local_30;
            v1 = (struct s_14318b360_32 *)a1->f0x0_64;
        }
    }
    sub_140c167d0(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b400(struct s_14318b400_0 *a1)
{
    struct s_14318b400_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b400_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b400_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b400_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b400_33 *)local_30;
            v1 = (struct s_14318b400_32 *)a1->f0x0_64;
        }
    }
    sub_143189750(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b4a0(struct s_14318b4a0_0 *a1)
{
    struct s_14318b4a0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b4a0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318b4a0_32 *)a1->f0x0_64;
    v3 = (struct s_14318b4a0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b4a0_33 *)local_30;
            v1 = (struct s_14318b4a0_32 *)a1->f0x0_64;
        }
    }
    sub_1431897a0(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b540(struct s_14318b540_0 *a1)
{
    struct s_14318b540_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b540_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b540_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b540_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b540_33 *)local_30;
            v1 = (struct s_14318b540_32 *)a1->f0x0_64;
        }
    }
    sub_143189a30(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b5e0(struct s_14318b5e0_0 *a1)
{
    struct s_14318b5e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b5e0_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_14318b5e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b5e0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b5e0_33 *)local_40;
            v1 = (struct s_14318b5e0_32 *)a1->f0x0_64;
        }
    }
    sub_143189a80(v3->f0xa0_64, local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}

void *sub_14318b690(struct s_14318b690_0 *a1)
{
    struct s_14318b690_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b690_33 *v3;
    void *v6;
    uint64_t local_50;
    uint8_t local_48[48];

    v1 = (struct s_14318b690_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b690_33 *)v1->f0x0_64;
    local_50 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_50 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_50 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b690_33 *)local_50;
            v1 = (struct s_14318b690_32 *)a1->f0x0_64;
        }
    }
    sub_143189ad0(v3->f0xa0_64, local_48, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_48;
    *(uint128_u *)(a1->f0x8_64 + 16) = *(uint128_t *)&local_48[16];
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 32) = *(uint128_t *)&local_48[32];
    return v6;
}

void *sub_14318b750(struct s_14318b750_0 *a1)
{
    struct s_14318b750_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b750_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b750_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b750_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b750_33 *)local_30;
            v1 = (struct s_14318b750_32 *)a1->f0x0_64;
        }
    }
    sub_143189b40(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b7f0(struct s_14318b7f0_0 *a1)
{
    struct s_14318b7f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b7f0_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b7f0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b7f0_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b7f0_33 *)local_30;
            v1 = (struct s_14318b7f0_32 *)a1->f0x0_64;
        }
    }
    sub_143189ba0(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b890(struct s_14318b890_0 *a1)
{
    struct s_14318b890_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b890_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_14318b890_32 *)a1->f0x0_64;
    v3 = (struct s_14318b890_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b890_33 *)local_30;
            v1 = (struct s_14318b890_32 *)a1->f0x0_64;
        }
    }
    sub_143189c00(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318b930(struct s_14318b930_0 *a1)
{
    struct s_14318b930_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b930_33 *v3;
    void *v6;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14318b930_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b930_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_14318b930_33 *)local_30;
            v1 = (struct s_14318b930_32 *)a1->f0x0_64;
        }
    }
    sub_143189e90(v3->f0xa0_64, &local_28, v1->f0x8_32);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void sub_14318b9d0(void *a1)
{
    struct s_14318b9d0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318b9d0_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318b9d0_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14318b9d0_33 *)local_8;
        }
    }
    sub_145338770(v3->f0xa0_64, v1->f0x8_64);
    return;
}

void sub_14318ba60(void *a1)
{
    struct s_14318ba60_32 *v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_14318ba60_33 *v3;
    struct s_143189190_1 *v6;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318ba60_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14318ba60_33 *)local_8;
        }
    }
    v6 = (struct s_143189190_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_143189190_1 *)local_10;
        }
    }
    sub_143189190(v3->f0xa0_64, v6);
    return;
}

void sub_14318bb40(void *a1)
{
    struct s_14318bb40_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318bb40_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318bb40_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_14318bb40_33 *)local_8;
        }
    }
    sub_145121d90(v3->f0xa0_64, v1->f0x8_64, v1->f0x10_32);
    return;
}

void *sub_14318bbd0(struct s_14318bbd0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_1416cc150(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void *sub_14318bc60(struct s_14318bc60_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (void *)a1->f0x0_64;
        }
    }
    local_38 = *(uint128_u *)(v1 + 8);
    sub_141c9d220(v3 + 8, &local_28, &local_38);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318bd10(struct s_14318bd10_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_1415be600(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void *sub_14318bda0(struct s_14318bda0_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = *(uint64_u *)v1;
    local_40 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_40;
            v1 = (void *)a1->f0x0_64;
        }
    }
    local_38 = *(uint128_u *)(v1 + 8);
    sub_143189ef0(v3 + 8, &local_28, &local_38);
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)v6 = local_28;
    return v6;
}

void *sub_14318be50(struct s_14318be50_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    void *v5;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_30;
        }
    }
    sub_14318a090(v1 + 8, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

void *sub_14318bee0(struct s_14318bee0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_14318a110();
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_14318bf60(struct s_14318bf60_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318bf60_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318bf60_32 *)local_20;
        }
    }
    local_18 = *(uint128_t *)(v2->f0xa0_64 + 112);
    ((void (*)(FD_ANYARGS))sub_145b20820)(&local_18,   &v5);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_14318c000(struct s_14318c000_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5;
    void *v6;
    uint64_t local_10;

    v2 = *(uint64_u *)a1->f0x0_64;
    v1 = *(uint64_u *)&g_14abce178;
    local_10 = v2;
    if (((v1 + 0x1fffff >= v2) & (v1 <= v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    v5 = sub_14318a120();
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_14318c080(struct s_14318c080_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318c080_32 *v2;
    uint128_t v5;
    void *v6;
    uint64_t local_20;
    uint128_t local_18;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_20 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_20 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_20 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318c080_32 *)local_20;
        }
    }
    local_18 = *(uint128_t *)(v2->f0xa0_64 + 112);
    v5 = sub_14318a130(&local_18);
    *(uint64_u *)a1->f0x8_64 = 0;
    v6 = (void *)a1->f0x8_64;
    *(uint32_u *)v6 = v5;
    return v6;
}

void *sub_14318c120(struct s_14318c120_0 *a1)
{
    struct s_14318c120_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318c120_33 *v3;
    uint128_t v6, v7, v9;
    void *v8, *v10;
    uint64_t local_30;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_14318c120_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318c120_33 *)v1->f0x0_64;
    local_30 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_30 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_30 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318c120_32 *)a1->f0x0_64;
            v3 = (struct s_14318c120_33 *)local_30;
        }
    }
    v6 = v1->f0x28_32;
    v7 = *(uint128_u *)((void *)v1 + 8);
    v8 = (void *)v3->f0xa0_64;
    local_28 = *(uint128_u *)((void *)v1 + 24);
    local_18 = v7;
    v9 = sub_14318a1c0(v8, &local_18, &local_28, v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v10 = (void *)a1->f0x8_64;
    *(uint32_u *)v10 = v9;
    return v10;
}

void *sub_14318c1e0(struct s_14318c1e0_0 *a1)
{
    struct s_14318c1e0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_14318c1e0_33 *v3;
    int32_t v6;
    struct s_14318a390_0 *v7;
    uint128_t v8;
    void *v9;
    uint64_t local_20;
    uint128_t local_18;

    v1 = (struct s_14318c1e0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14318c1e0_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_14318c1e0_32 *)a1->f0x0_64;
            v3 = (struct s_14318c1e0_33 *)local_20;
        }
    }
    v6 = v1->f0x18_32;
    v7 = (struct s_14318a390_0 *)v3->f0xa0_64;
    local_18 = *(uint128_u *)((void *)v1 + 8);
    v8 = sub_14318a390(v7, &local_18, v6);
    *(uint64_u *)a1->f0x8_64 = 0;
    v9 = (void *)a1->f0x8_64;
    *(uint32_u *)v9 = v8;
    return v9;
}

void *sub_14318c290(struct s_14318c290_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14318c290_32 *v2;
    void *v5;
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_40 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_40 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_40 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14318c290_32 *)local_40;
        }
    }
    local_38 = *(uint128_t *)(v2->f0xa0_64 + 112);
    sub_145b20850(&local_38, &local_28);
    v5 = (void *)a1->f0x8_64;
    *(uint128_u *)v5 = local_28;
    return v5;
}

uint64_t sub_14318c330(struct s_14318c330_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1456b7be0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int32_t sub_14318c3b0(struct s_14318c3b0_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_1404719c0(v1 + 8);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v5;
    return v5;
}

uint64_t sub_14318c430(struct s_14318c430_0 *a1)
{
    struct s_14318c430_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14318c430_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14318c430_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14318a640(v3 + 8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
