#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14296bee0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/physics/physics_1402a9b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/scene/scene_140a83f00.h"
#include "americas/src/sub_story/game/scene/scene_142969950.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/scene/scene_14296c230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/scene/scene_14542c750.h"

void sub_14296bee0(struct s_14296bee0_0 *a1)
{
    struct class_14667b090 *v1;
    struct s_14296bee0_32 *v2, *v10;
    uint64_t v3, v5, v9, v28;
    uint128_t v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct class_1466e1f70 *v6;
    struct class_14651ccc0 *v7, *v8, *v30;
    struct s_14296bee0_34 *v29;
    int32_t v31;
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = (struct class_14667b090 *)sub_144f97130(112);
    v2 = (struct s_14296bee0_32 *)a1->f0x18_64;
    v3 = v2->f0x8_64;
    v4 = v2->f0x4_32;
    local_98 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
    ((struct class_14667b090 *)(v1))->ctor(&local_98);
    v5 = *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    v1->f0x5c_32 = (uint32_t)(v5 >> 32);
    v1->f0x4c_32 = (uint32_t)v5 | 0x2000000;
    v6 = (struct class_1466e1f70 *)sub_144f97130(64);
    ((struct class_1466e1f70 *)(v6))->ctor_2();
    sub_14542c750(((struct s_140007c20_0 *)(v6)), ((struct s_14002eb40_35 *)(v1)));
    sub_14017dc60(((struct s_14002eb40_35 *)(v6->f0x20_64)), 1);
    v6->f0x28_64 = 12;
    v6->f0x30_64 = 0x2000001e00;
    if (a1->f0x40_64 != 0) {
        sub_142969d50(a1);
    }
    v7 = (struct class_14651ccc0 *)sub_144f97130(352);
    ((struct class_14651ccc0 *)(v7))->ctor();
    a1->f0x40_64 = (uint64_t)v7;
    sub_1451f3770(((struct s_14002cd70_0 *)(v7)), ((struct class_146622850 *)(v6)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v8 = (struct class_14651ccc0 *)a1->f0x40_64;
    v9 = a1->f0x8_64 & 0xfffffffffffffff0;
    v8->f0x48_64 = v9;
    v8->f0x154_8 = (v8->f0x154_8 & 0xfe) | (v9 != 0);
    v10 = (struct s_14296bee0_32 *)a1->f0x18_64;
    v11 = *(uint128_t *)(v9 + 64);
    v12 = *(uint128_t *)(v9 + 112);
    v13 = *(uint128_t *)(v9 + 80);
    v14 = *(uint128_t *)(v9 + 96);
    v15 = v10->f0x10_32;
    v16 = v10->f0x14_32;
    v17 = v10->f0x18_32;
    *(uint128_t *)local_88 = v11;
    v18 = v_fmuladd32x4(v14, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12)));
    v19 = v_shuffle32x4(v18, v12, 0, 1, 2, 7);
    v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v19));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v12), 0, 1, 2, 7);
    v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v26 = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v24);
    v27 = v_fround_rtz32x4(v_fmul32x4(v21, v26));
    v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
    *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v13, 0, 0, 1, 2, 7);
    *(uint128_t *)&local_88[32] = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
    sub_14506e3e0(((struct s_14002cd70_0 *)(v8)), local_88);
    v29 = (struct s_14296bee0_34 *)sub_144e63d10(*(uint32_u *)(v9 + 156));
    if (v29 == NULL) {
        v30 = (struct class_14651ccc0 *)a1->f0x40_64;
    } else {
        v31 = v29->f0xb48_32;
        v30 = (struct class_14651ccc0 *)a1->f0x40_64;
        if (v31 != 1) {
            v29->f0xb48_32 = v31 + 1;
            *(ptr_u *)(((char *)((void *)v29)) + ((int64_t)v31 << 3) + 2880) = v30;
        }
    }
    sub_140a846c0(local_88, ((struct s_14002cd70_0 *)(v30)));
    return;
}

void sub_14296c160(struct s_14296c160_0 *a1, uint16_t a2, uint16_t a3)
{
    uint64_t v1, v2;
    struct s_14296c160_32 *v3;
    struct s_14296c160_33 *v4;
    uint64_t local_30;
    uint8_t local_28[24];

    if (a2 == 128) {
        if (a1->f0x40_64 == 0) {
            return;
        }
        local_30 = (uint64_t)a1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_14296c230;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_28;
    } else {
        if (a2 != 4) {
            return;
        }
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
        v4 = (struct s_14296c160_33 *)sub_144f1ba00(v3->f0xc_32, ((void *)(v3->f0x10_64)), a3);
        if (v4 == NULL || (v4->f0x37_8 & 0x40) == 0) {
            return;
        }
        *(ptr_u *)local_28 = &local_30;
        local_30 = (uint64_t)a1;
        *(ptr_u *)&local_28[8] = (void *)sub_14296c220;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        v1 = (uint64_t)sub_140004380;
        v2 = (uint64_t)local_28;
    }
    *(uint64_u *)(v2 + 24) = v1;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v2)));
    return;
}

void sub_14296c220(void *a1)
{
    sub_14296bee0(((struct class_146303500 *)(*(uint64_u *)a1))); return;
}
