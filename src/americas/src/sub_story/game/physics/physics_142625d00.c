#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142625d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051e80.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/scene/scene_140639530.h"
#include "americas/src/sub_story/game/physics/physics_1407b96d0.h"
#include "americas/src/sub_story/game/physics/physics_140a33330.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"
#include "americas/src/sub_story/game/peds/peds_140ba1240.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/task/ai_140ed05b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/physics/physics_1413a8560.h"
#include "americas/src/sub_story/game/scene/scene_141e490f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f91730.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_1453bb700.h"
#include "americas/src/sub_story/game/physics/physics_1453f67b0.h"
#include "americas/src/sub_story/game/peds/peds_145404520.h"
#include "americas/src/sub_story/game/animation/animation_1457dfdf0.h"

int8_t sub_142625d00(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 2) + 8) & 8) >> 3;
}

void sub_142625d10(struct class_1462e68f0 *a1)
{
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 168))(*(uint64_u *)&g_1476b3f70, a1);
    sub_1453bb700(a1); return;
}

void sub_142625d40(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_1476aaabc;
    return;
}

uint128_t class_14667b6b0__vf20(uint64_t a1, uint64_t a2, void *a3)
{
    *(uint128_t *)a3 = 0;
    return 0;
}

int8_t sub_142625d60(void *a1, int32_t a2)
{
    return *(uint8_t *)(a1 + ((int64_t)a2 << 2) + 16) & 1;
}

int8_t sub_142625d70(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 2) + 16) & 2) >> 1;
}

void sub_142625d80(struct s_142625d80_0 *a1, uint64_t a2)
{
    sub_142e79c30(a1->f0x38_64, a2); return;
}

uint64_t sub_142625d90(struct s_142625d90_0 *a1, struct s_142e786f0_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    int64_t v1;
    uint8_t v2, v3, v4;
    uint32_t v5, v10;
    struct s_142625d90_32 *v6;
    uint64_t v7, v8, v9;
    uint8_t local_34[9];

    v1 = a4;
    if ((uint8_t)sub_142625d70(a1, a4) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 40))(a1, v1)   == 0) goto L_b5;
    }
    if ((uint8_t)sub_142625d60(a1, a4) != 0) {
        if ((uint8_t)sub_140a33330(a1, a4) == 0) goto L_b5;
    }
    if ((uint8_t)sub_140a33350() == 0) {
        if (a1->f0x40_8 == 0) {
            v2 = 1;
        } else {
            v2 = a1->f0x20_32;
        }
        v3 = *(uint8_t *)&g_14abbe2e0;
        v4 = a5;
        *(uint8_t *)&local_34[8] = v2;
        if (v3 != 0) {
            v5 = 0;
        } else if ((uint8_t)sub_144f7b6a0() != 0) {
            v5 = 0;
        } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
            v5 = *(uint32_u *)&g_14abbef4c;
        } else {
            v5 = 0;
        }
        *(uint32_u *)&local_34[4] = v5;
        *(uint8_t *)local_34 = v4;
        v6 = (struct s_142625d90_32 *)a1->f0x38_64;
        sub_142e6a2d0(v6->f0x20_32, v6->f0x24_32, v6->f0x28_32, v6->f0x2c_32);
        sub_142626670(a1, a2, local_34, v1);
        v7 = sub_140a33330(a1, a4);
        if ((uint8_t)v7 != 0) {
            v8 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v8 = sub_142625d00(a1, a4);
        }
        a1->f0x40_8 = v8;
        v9 = VCALL(a1, 40)(a1, v1);
        a1->f0x50_8 = v9;
        return v9;
    }
L_b5:
    v9 = a1->f0x40_8;
    sub_1457dfdf0(a1->f0x38_64, v9 + ((uint64_t)a1->f0x50_8 << 1));
    if (a3 != 0) {
        return v9;
    }
    v10 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_147c8226c = v10;
    return v10;
}

uint64_t sub_142625ee0(struct s_142625ee0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v13, v14, v17, v19, v23, v33, v37, v40, v41, v43, v44, v45, v46;
    struct s_142625ee0_32 *v2;
    uint32_t v4, v20, v21, v34, v35, v42;
    struct s_142625ee0_33 *v7;
    struct s_142625ee0_34 *v8;
    struct s_142625ee0_35 *v9;
    struct s_142625ee0_36 *v10;
    struct s_142625ee0_37 *v11;
    void *v12, *v22, *v24, *v25, *v26, *v28, *v36, *v38, *v39, *v47;
    uint16_t v15, v16, v29, v30;
    struct s_142625ee0_38 *v18;
    struct s_140ba1240_2 *v27;
    struct s_142625ee0_39 *v31;
    struct s_142625ee0_40 *v32;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[49];
    uint8_t local_d0[44];
    uint8_t local_a0[49];

    v1 = sub_1453f67b0();
    v2 = (struct s_142625ee0_32 *)a1->f0x28_64;
    *(uint32_u *)&local_a0[40] = v2->f0x38_32;
    *(uint64_u *)&local_a0[32] = v2->f0x30_64;
    v3 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 112);
    *(uint8_t *)&local_a0[48] = 0;
    *(uint64_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = v2->f0xc8_64;
    *(uint64_u *)&local_a0[16] = v2->f0xd8_64;
    *(uint64_u *)&local_a0[24] = v3;
    sub_142e7a120(a1->f0x38_64, a2, local_a0);
    if (*(uint8_t *)&local_a0[48] == 0) {
        v4 = v2->f0x38_32;
        *(uint32_u *)&local_108[40] = v4;
        *(uint64_u *)&local_108[32] = v2->f0x30_64;
        v5 = (int32_t)((int32_t (*)(FD_ANYARGS))sub_1453f67b0)((uint8_t)v4);
        *(uint64_u *)&local_108[8] = v2->f0xc0_64;
        *(uint64_u *)&local_108[16] = v2->f0xd0_64;
        v6 = *(uint64_u *)((void *)v2 + (v5 << 3) + 112);
        *(uint64_u *)local_108 = 0;
        *(uint64_u *)&local_108[24] = v6;
        sub_141f91730(local_108);
    }
    sub_1413a8560(a1, a2, a3);
    v7 = (struct s_142625ee0_33 *)v2->f0x1e8_64;
    v8 = (struct s_142625ee0_34 *)v2->f0x1f8_64;
    v9 = (struct s_142625ee0_35 *)v2->f0x208_64;
    local_110 = (uint64_t)a1;
    local_124 = a3;
    v10 = (struct s_142625ee0_36 *)v7->f0x8_64;
    v11 = (struct s_142625ee0_37 *)v9->f0x8_64;
    v12 = *(ptr_u *)a2;
    v13 = v10->f0x28_64;
    local_118 = v8->f0x8_64;
    v14 = (int32_t)v1;
    v15 = v10->f0x3a_16;
    v16 = v10->f0x38_16;
    local_120 = v14;
    v17 = v14 << 6;
    VTCALL(v12, 83)(a2, v13);
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147b9a300, v10->f0x28_64);
    v18 = *(ptr_u *)&g_147b9a2f8;
    v19 = *(uint8_t *)&g_1469476b5;
    v20 = (uint32_t)v16 >> 2;
    v21 = (uint32_t)v15 >> 2;
    *(uint64_u *)&local_108[8] = 0xffff00000004;
    *(uint64_u *)&local_108[16] = 0x41800000000000ff;
    *(uint64_u *)local_108 = 0x3f800000;
    v22 = (void *)v18->f0xc68_64;
    v23 = v18->f0xc60_64 + ((uint64_t)*(uint8_t *)(v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(v22 + (v19 << 2)) >> 15) & 0x1ff) * 24 + 53) << 3);
    VCALL(a2, 12)(a2, *(uint64_u *)v23, v22, 2319);
    v24 = (void *)v2 + v17;
    v25 = v24 + 600;
    VCALL(a2, 89)(a2, *(uint64_u *)v25);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a304, *(uint64_u *)v25);
    v26 = v24 + 576;
    VCALL(a2, 89)(a2, *(uint64_u *)v26);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a308, *(uint64_u *)v26);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147b9a30a, local_108, 32);
    VCALL(a2, 44)(a2, v20, v21, 1);
    *(uint32_u *)(v24 + 616) = 1;
    v27 = (struct s_140ba1240_2 *)local_118;
    v28 = (void *)v2 + local_120 * 120;
    sub_140ba1240(v28 + 760, a2, v27, 0);
    sub_140ba1240(v28 + 816, a2, v27, 1);
    v29 = v11->f0x3a_16;
    v30 = v11->f0x38_16;
    VCALL(a2, 83)(a2, v11->f0x28_64);
    v31 = (struct s_142625ee0_39 *)local_110;
    VCALL(a2, 26)(a2, *(uint16_u *)&g_147b9a300, v11->f0x28_64);
    v32 = *(ptr_u *)&g_147b9a2f8;
    *(uint32_u *)&local_108[8] = 8;
    v33 = *(uint8_t *)&g_1469476b5;
    v34 = (uint32_t)v30 >> 3;
    v35 = (uint32_t)v29 >> 3;
    *(uint64_u *)&local_108[16] = 0x3f8000000000ffff;
    *(uint64_u *)local_108 = 0x3f800000;
    v36 = (void *)v32->f0xc68_64;
    v37 = v32->f0xc60_64 + ((uint64_t)*(uint8_t *)(v32->f0xc70_64 + (uint64_t)((*(uint32_u *)(v36 + (v33 << 2)) >> 15) & 0x1ff) * 24 + 101) << 3);
    VCALL(a2, 12)(a2, *(uint64_u *)v37, v36, 2319);
    v38 = v24 + 1152;
    VCALL(a2, 89)(a2, *(uint64_u *)v38);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a304, *(uint64_u *)v38);
    v39 = v24 + 1128;
    VCALL(a2, 89)(a2, *(uint64_u *)v39);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147b9a306, *(uint64_u *)v39);
    VCALL(a2, 23)(a2, *(uint16_u *)&g_147b9a30a, local_108, 32);
    VCALL(a2, 44)(a2, v34, v35, 1);
    *(uint32_u *)(v24 + 1168) = 1;
    v40 = VCALL(v31, 40)(v31, local_124);
    if ((uint8_t)v40 != 0) {
        *(uint32_u *)&local_108[40] = v2->f0x164_32;
        *(uint64_u *)&local_108[32] = v2->f0x15c_64;
        v41 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 400);
        *(uint8_t *)&local_108[48] = 0;
        *(uint64_u *)local_108 = v2->f0x1f0_64;
        *(uint64_u *)&local_108[8] = v2->f0x200_64;
        *(uint64_u *)&local_108[16] = v2->f0x210_64;
        *(uint64_u *)&local_108[24] = v41;
        v2->f0x1e0_8 = 1;
        v42 = v2->f0x38_32;
        v43 = v2->f0x30_64;
        v44 = *(uint64_u *)((void *)v2 + ((int64_t)(int32_t)sub_1453f67b0() << 3) + 112);
        v45 = *(uint64_u *)(v2->f0xc0_64 + 8);
        v46 = *(uint64_u *)(v2->f0xd0_64 + 8);
        v47 = (void *)v31->f0x38_64;
        *(uint64_u *)local_d0 = 0;
        *(uint64_u *)&local_d0[8] = v45;
        *(uint64_u *)&local_d0[16] = v46;
        *(uint64_u *)&local_d0[24] = v44;
        *(uint64_u *)&local_d0[32] = v43;
        *(uint32_u *)&local_d0[40] = v42;
        v40 = sub_142e7a2e0(v47, a2, local_d0, local_108);
    }
    return v40;
}

void *sub_1426263c0(struct s_1426263c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    *(uint32_u *)((uint64_t)v1 + 0x24d9d8) = *(uint32_u *)((uint64_t)v1 + 0x24d9a8);
    *(uint128_t *)((uint64_t)v1 + 0x24d9e0) = *(uint128_t *)((uint64_t)v1 + 0x24d9b0);
    *(uint128_u *)((uint64_t)v1 + 0x24d9ec) = *(uint128_u *)((uint64_t)v1 + 0x24d9bc);
    return v1;
}

uint64_t sub_142626400(struct s_142626400_0 *a1)
{
    return *(uint64_u *)(a1->f0x28_64 + 520);
}

uint64_t sub_142626410(struct s_142626410_0 *a1)
{
    return *(uint64_u *)(a1->f0x28_64 + 552);
}

void *sub_142626420(struct s_142626420_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a1->f0x38_64;
    local_18 = *(uint128_u *)(v1 + 32);
    sub_140639530(&local_18, a2);
    return v1;
}

uint64_t sub_142626450(struct s_142626450_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    uint8_t v4;
    float v6, v7;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint8_t local_88[8];

    v1 = sub_144e60030();
    *(uint32_u *)a3 = 0xc61c4000;
    local_a4 = 0;
    local_9c = 0;
    sub_142e69370(a1->f0x38_64, local_88, a2);
    v2 = *(uint32_u *)local_88;
    v3 = *(uint32_u *)&local_88[4];
    local_a0 = 0;
    if ((uint8_t)sub_140a33330(a1, (uint32_t)v1) == 0) {
        v4 = 0;
    } else {
        local_98 = v_shuffle32x4(v_shuffle32x4(v2, v3, 0, 4, -1, -1), v2, 0, 1, -1, 4);
        if ((uint8_t)sub_1407b96d0(&local_98, &local_a0, 6.0f, 0, 1) == 0) {
            v4 = 0;
        } else {
            sub_142e693d0(a1->f0x38_64, a2, &local_a4);
            v4 = 1;
        }
    }
    v5 = VCALL(a1, 40)(a1, (uint32_t)v1);
    if ((uint8_t)v5 == 0) {
        v6 = 0.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_142e693d0)(a1->f0x38_64 + 0x220760, a2, &local_9c,   &v5);
        v6 = as_f32(local_9c);
        v4 = 1;
    }
    v7 = v6 + as_f32(local_a4);
    *(float_u *)a3 = f32_max_x86(v7, -10000.0f);
    return (v5 & 0xffffffffffffff00) | ((v7 > -10000.0f) & v4);
}

int32_t sub_142626590(void)
{
    return 0x7530;
}

int32_t sub_1426265a0(struct s_1426265a0_0 *a1)
{
    struct s_1426265a0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x9d318);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_32;
}

void *sub_1426265c0(struct s_1426265c0_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x9d318);
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

int32_t sub_1426265f0(struct s_1426265f0_0 *a1)
{
    struct s_1426265f0_32 *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x2bda78);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x4_32;
}

void *sub_142626610(struct s_142626610_0 *a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x38_64 + 0x2bda78);
    if (v1 == NULL) {
        return v1;
    }
    return v1;
}

int32_t sub_142626640(struct s_142626640_0 *a1)
{
    return sub_142e79bf0(a1->f0x38_64);
}

float sub_142626650(void)
{
    return sub_142e79280();
}

float sub_142626660(void)
{
    return sub_145404520();
}

void sub_142626670(struct s_142626670_0 *a1, struct s_142e786f0_1 *a2, void *a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint64_t v3;
    struct s_140aa2a00_0 *v4;

    v1 = *(uint8_t *)a3;
    v2 = v1;
    if (v1 != 1) {
        *(uint8_t *)&g_1476b8e48 = 0;
        sub_142e787e0(a1->f0x38_64);
        v3 = sub_140603590(a1, a4);
        sub_142e786e0(a1->f0x38_64, (uint32_t)v3);
        sub_142e786f0(a1->f0x38_64, a2);
        sub_142e79f70(a1->f0x38_64, a2);
        sub_142e79d90(a1->f0x38_64, a2); return;
    }
    if (*(uint8_t *)&g_1476b8e48 == 0) {
        v4 = (struct s_140aa2a00_0 *)a1->f0x38_64;
        sub_142e787b0(v4);
        v2 = *(uint8_t *)a3;
    }
    *(uint8_t *)&g_1476b8e48 = v2;
    sub_1413a8560(a1, a2, a4); return;
}
