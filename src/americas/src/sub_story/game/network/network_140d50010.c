#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/physics/physics_14010e490.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_1433952c0.h"
#include "americas/src/sub_story/game/network/network_143395b00.h"
#include "americas/src/sub_story/game/network/network_143395be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f730.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"
#include "americas/src/sub_story/game/network/network_1454bc570.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1456ea900.h"
#include "americas/src/sub_story/game/network/network_145711140.h"
#include "americas/src/sub_story/game/network/network_145711390.h"
#include "americas/src/sub_story/game/network/network_1457116f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145711cf0.h"

void sub_140d50010(struct s_140d50010_0 *a1, struct s_140d50010_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140d50010_32 *v3;
    struct s_140d50010_33 *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = sub_14526f730(a3);
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140d50010_32 *)sub_144dc3fe0(v2);
    if (v3 != NULL && v3->f0xa0_8 != 0) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v4 = (struct s_140d50010_33 *)sub_144da0df0(v2);
            sub_140d50b40(a2);
            if (__builtin_expect(!!(v4 != NULL && (v4->f0x28_8 & 6) == 0), 0)) {
                sub_140d51560(a2);
            }
        }
    }
    sub_140d507e0(a1->f0x8_64 & 0xfffffffffffffff0);
    *(ptr_u *)local_38 = a2;
    *(uint64_u *)&local_38[8] = v1;
    sub_140d500e0(local_38);
    local_48 = *(uint128_t *)local_38;
    sub_1454bc570(a1, &local_48);
    return;
}

void sub_140d500e0(struct s_140d500e0_0 *a1)
{
    struct s_140d500e0_32 *v1;
    struct s_140d500e0_33 *v2;

    v1 = (struct s_140d500e0_32 *)a1->f0x0_64;
    v2 = (struct s_140d500e0_33 *)sub_144dd1230(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL || (v2->f0x10_8 & 1) == 0), 0)) {
        return;
    }
    sub_140d50410(v1, a1->f0x8_64);
    sub_140d50130(a1->f0x0_64, a1->f0x8_64); return;
}

void sub_140d50130(struct s_140d50130_0 *a1, struct s_140d50130_1 *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v13, v14, v18, v23;
    struct s_140d50130_32 *v6;
    float v8, v9;
    struct s_140d50130_33 *v12;
    void *v15;
    bool v16;
    uint64_t v17;
    uint8_t v19;
    struct s_140d50130_34 *v20;
    uint32_t v21, v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[73];

    v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_f8 = 0;
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_f8);
        v2 = local_f8;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v5)) {
        return;
    }
    v6 = (struct s_140d50130_32 *)sub_140d50390(a2->f0x2c_32);
    if (v6 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v6->f0x0_32 == 0), 1)) {
        return;
    }
    local_e8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_e8, local_d8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v7);
    v8 = v6->f0x4_f32;
    if (v8 * v8 > as_f32((uint32_t)v7)) {
        return;
    }
    v9 = v6->f0x8_f32;
    if (as_f32((uint32_t)v7) > v9 * v9) {
        return;
    }
    v10 = v_shuffle32x4(v_fmul32x4(local_f8, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_140d50130_33 *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = (void *)v12->f0x20_64;
        if (v15 == NULL) {
            v13 = 0;
            v14 = 0;
        } else {
            v13 = *(uint128_t *)(v15 + 48);
            v14 = *(uint128_t *)(v15 + 32);
        }
    }
    v16 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f);
    v17 = 252 - (uint64_t)v16;
    v18 = sub_144e8f130(insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32), v6->f0xc_32, v6->f0x10_32);
    v19 = a1->f0x30_8;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    v22 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    if (v16) {
        v23 = v_shuffle32x4(v14, v13, -1, 1, 6, -1);
    } else {
        v23 = v_shuffle32x4(0, v13, 0, 5, 6, 3);
    }
    *(uint32_u *)local_c8 = v22;
    *(uint32_u *)&local_c8[4] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v17;
    *(uint32_u *)&local_c8[24] = v6->f0x0_32;
    *(ptr_u *)&local_c8[32] = a1;
    *(uint32_u *)&local_c8[40] = 0xffffffff;
    *(uint128_t *)&local_c8[48] = v23;
    *(uint32_u *)&local_c8[64] = v18;
    *(uint32_u *)&local_c8[68] = v6->f0x14_32;
    *(uint8_t *)&local_c8[72] = v16;
    sub_140d50700(local_c8);
    return;
}

uint64_t sub_140d50390(uint32_t a1)
{
    return sub_140d503a0(a1);
}

uint64_t sub_140d503a0(uint32_t a1)
{
    int16_t v1;
    struct s_140d503a0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d960;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d958;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140d503a0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140d50410(struct s_140d50410_0 *a1, struct s_140d50410_1 *a2)
{
    struct s_144e40a00_0 *v1;
    uint128_t v2, v3, v4, v5, v7, v10, v11, v13, v14, v18, v23;
    struct s_140d50410_32 *v6;
    float v8, v9;
    struct s_140d50410_33 *v12;
    void *v15;
    bool v16;
    uint64_t v17;
    uint8_t v19;
    struct s_140d50410_34 *v20;
    uint32_t v21, v22;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[73];

    v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        local_f8 = 0;
        v2 = 0;
    } else {
        sub_144e40a00(v1, &local_f8);
        v2 = local_f8;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (0.01f > as_f32((uint32_t)v5)) {
        return;
    }
    v6 = (struct s_140d50410_32 *)sub_140d50680(a2->f0x28_32);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x0_32 == 0) {
        return;
    }
    local_e8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_e8, local_d8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v7);
    v8 = v6->f0x4_f32;
    if (v8 * v8 > as_f32((uint32_t)v7)) {
        return;
    }
    v9 = v6->f0x8_f32;
    if (as_f32((uint32_t)v7) > v9 * v9) {
        return;
    }
    v10 = v_shuffle32x4(v_fmul32x4(local_f8, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = (struct s_140d50410_33 *)sub_144dd1490(a1->f0x20_64, a1->f0x38_64);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        v13 = 0;
        v14 = 0;
    } else {
        v15 = (void *)v12->f0x20_64;
        if (v15 == NULL) {
            v13 = 0;
            v14 = 0;
        } else {
            v13 = *(uint128_t *)(v15 + 32);
            v14 = *(uint128_t *)(v15 + 48);
        }
    }
    v16 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 0.0f);
    v17 = 250 - (uint64_t)v16;
    v18 = sub_144e8f130(insert128(v5, as_u32(f32_sqrt(as_f32((uint32_t)v5))), 0, 32), v6->f0xc_32, v6->f0x10_32);
    v19 = a1->f0x30_8;
    v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
    v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
    v22 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
    if (v16) {
        v23 = v_shuffle32x4(0, v14, 0, 5, 6, 3);
    } else {
        v23 = v_shuffle32x4(v13, v14, -1, 1, 6, -1);
    }
    *(uint32_u *)local_c8 = v22;
    *(uint32_u *)&local_c8[4] = 0;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = v17;
    *(uint32_u *)&local_c8[24] = v6->f0x0_32;
    *(ptr_u *)&local_c8[32] = a1;
    *(uint32_u *)&local_c8[40] = 0xffffffff;
    *(uint128_t *)&local_c8[48] = v23;
    *(uint32_u *)&local_c8[64] = v18;
    *(uint32_u *)&local_c8[68] = v6->f0x14_32;
    *(uint8_t *)&local_c8[72] = v16;
    sub_140d50700(local_c8);
    return;
}

uint64_t sub_140d50680(uint32_t a1)
{
    return sub_140d50690(a1);
}

uint64_t sub_140d50690(uint32_t a1)
{
    int16_t v1;
    struct s_140d50690_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d948;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d940;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140d50690_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140d50700(struct s_140d50700_0 *a1)
{
    uint64_t v1;
    struct s_140d50700_32 *v2;
    float v3;
    uint8_t local_39;
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140d50700_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        local_38 = *(uint128_t *)((void *)a1 + 48);
        sub_140d507d0(v2, &local_38);
        sub_144e90390(v2, 0xf997622b, a1->f0x40_32);
        if (__builtin_expect(!!(local_39 == 1), 0)) {
            sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
            v2->f0x388_8 = a1->f0x48_8 << 1;
            v3 = a1->f0x44_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

void sub_140d507d0(void *a1, void *a2)
{
    *(uint128_t *)(a1 + 512) = *(uint128_t *)a2;
    return;
}

void sub_140d507e0(struct s_140d507e0_0 *a1)
{
    struct s_140d507e0_32 *v1;
    uint64_t v2, v9;
    uint32_t v3, v13, v15;
    struct s_140d507e0_33 *v4;
    struct s_144e40a00_0 *v5;
    uint128_t v6, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34;
    int32_t v7, v11;
    void *v8, *v12, *v18;
    int64_t v10;
    struct s_140d507e0_34 *v14;
    uint128_t local_128;
    uint8_t local_118[100];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_140d507e0_32 *)sub_14525a3b0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = sub_14526f730(v1->f0x2c_32);
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x9c_32;
    v4 = (struct s_140d507e0_33 *)sub_140575230(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144e40a00_0 *)sub_144db7a10(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        sub_144e40a00(v5, local_118);
        v6 = *(uint128_t *)local_118;
    }
    v7 = v4->f0x4c_32;
    if (v7 < 1) {
        return;
    }
    v8 = (void *)v4->f0x50_64;
    if (v8 == NULL) {
        return;
    }
    v9 = 0;
    v10 = 1;
    v11 = v7;
    for (;;) {
        if (v8 != NULL) {
            v12 = v8 + v9;
            v13 = *(uint32_u *)v12;
            if (v13 != 0x1ffff) {
                v14 = *(ptr_u *)&g_14abbe2e8;
                v15 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
                if ((~v15 & v14->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v13 & 0xfffe0000) && v14->f0x0_64 != 0) {
                        v16 = *(uint128_t *)(v12 + 80);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) != 0) {
                            v17 = v_shuffle32x4(*(uint128_t *)(v12 + 144), (uint128_t)as_u32(*(float_u *)(v12 + 152) + *(float_u *)&g_149fefe78), 0, 1, 4, 3);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) != 0) {
                                v18 = (void *)a1->f0x20_64;
                                if (v18 != NULL) {
                                    v19 = *(uint128_t *)((void *)a1 + 112);
                                    v20 = *(uint128_t *)((void *)a1 + 64);
                                    v21 = *(uint128_t *)((void *)a1 + 80);
                                    v22 = *(uint128_t *)((void *)a1 + 96);
                                    v23 = v_shuffle32x4(v21, 0, 0, 4, 1, 5);
                                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v25 = v_fadd32x4(v17, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v24, v24, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)));
                                    v26 = v_shuffle32x4(v20, v22, 0, 4, 1, 5);
                                    v27 = (uint32_t)v25;
                                    v28 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v22, 2, 6, 3, 7), v_shuffle32x4(v21, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v26, v23, 2, 6, 3, 7), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v26, v23, 0, 4, 1, 5))));
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(v18 + 48), v28) & v_fcmp_ole32x4(v28, *(uint128_u *)(v18 + 64))) & 7) == 0) goto L_b15;
                                }
                                local_128 = 0;
                                local_98 = v17;
                                local_a8 = v16;
                                if ((uint8_t)sub_140682960(&local_a8, &local_98, &local_128) != 0) {
                                    v29 = local_128;
                                } else {
                                    v29 = v17;
                                }
                                v30 = *(uint32_u *)(v12 + 256);
                                v31 = *(uint32_u *)(v12 + 260);
                                v32 = *(uint32_u *)(v12 + 264);
                                v33 = v_fsub32x4(v17, *(uint128_u *)(v12 + 224));
                                v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 80), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64))));
                                *(ptr_u *)local_118 = a1;
                                *(ptr_u *)&local_118[8] = v12;
                                *(uint64_u *)&local_118[16] = v2;
                                *(uint128_t *)&local_118[32] = v34;
                                *(uint128_t *)&local_118[48] = v33;
                                *(uint128_t *)&local_118[64] = v29;
                                *(uint128_t *)&local_118[80] = v6;
                                *(uint32_u *)&local_118[96] = v10 - 1;
                                if (*(uint8_t *)(v12 + 277) != 1) {
                                    if (*(uint8_t *)(v12 + 278) != 1) {
                                        if (*(uint8_t *)(v12 + 5) == 1) {
                                            sub_1433960f0(local_118);
                                        }
                                    } else {
                                        sub_143395e70(local_118);
                                    }
                                } else {
                                    sub_143395be0(local_118);
                                }
                                v11 = v4->f0x4c_32;
                            }
                        }
                    }
                }
            }
        }
    L_b15:
        if (v10 >= v11) break;
        v8 = (void *)v4->f0x50_64;
        v9 = v9 + 288;
        v10 = v10 + 1;
    }
    return;
}

void sub_140d50b40(struct s_140d50b40_0 *a1)
{
    struct s_140d50b40_32 *v1;
    struct s_140d50b40_33 *v2;
    struct s_140d50b40_34 *v3;
    uint32_t v4, v9, v13, v25, v26, v35;
    float v5, v8, v17;
    void *v6;
    uint128_t v7, v14, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32;
    struct s_140d50b40_35 *v10;
    int32_t v11;
    int64_t v12;
    struct s_140d50b40_36 *v15;
    uint64_t v16;
    uint8_t v33;
    struct s_140d50b40_37 *v34;
    uint32_t local_1dc;
    uint8_t local_1d8[84];
    uint8_t local_178[48];
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[64];

    v1 = (struct s_140d50b40_32 *)sub_14525a3b0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d50b40_33 *)sub_14526f730(v1->f0x2c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d50b40_34 *)sub_140d50f90(v2->f0x14_32);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x0_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3->f0x20_f32;
    if (v5 == 0.0f) {
        return;
    }
    v6 = (void *)a1 + 112;
    local_148 = *(uint128_t *)v6;
    sub_144dc3790(&local_148, local_138);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_138, 0,   &v7);
    v8 = v3->f0x4_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    v9 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_14528e7f0(v9) != 0), 0)) {
        return;
    }
    v10 = (struct s_140d50b40_35 *)sub_144ebbf10(v9);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x2c4_32;
    if (v11 < 1) {
        return;
    }
    v12 = 0;
    v13 = v11;
    v14 = 0;
    for (;;) {
        v15 = (struct s_140d50b40_36 *)sub_145057230(v10, (uint32_t)v12);
        if (v15 != NULL && v15->f0xec_8 == 1) {
            class_1461f7650__vf29((struct class_1461f7650 *)a1, (uint32_t)sub_140cd8110(v13, v10->f0x2c8_64, (uint32_t)v12), local_128);
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_128)) & 7) != 0), 0)) {
                v14 = *(uint128_t *)&local_128[48];
            }
            v16 = sub_144dd1230(a1->f0x9c_32);
            if (v16 == 0) break;
            *(uint128_t *)local_1d8 = v14;
            *(uint64_u *)&local_1d8[16] = 0x3e4ccccd00000001;
            *(ptr_u *)local_178 = &local_1dc;
            *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
            *(uint128_u *)&local_1d8[24] = 0;
            *(uint64_u *)&local_178[40] = 0;
            if ((uint32_t)sub_1453325c0(v16 + 16, local_1d8, local_178) == 0) break;
            v17 = f32_max_x86(0.0f, as_f32(local_1dc) - as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)));
            if (v17 == 0.0f) break;
            v18 = *(uint128_t *)v6;
            v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v20 = v_fadd32x4(v14, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v19, v19, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
            v21 = v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 64));
            v22 = v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 80));
            v23 = v_fmul32x4(v20, *(uint128_u *)((void *)a1 + 96));
            v24 = sub_14018fc60(v10->f0x2c4_32, v10->f0x2c8_64, (uint32_t)v12);
            if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v24)), 0)) {
                v25 = (uint32_t)sub_144e8f130(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v3->f0x10_32, v3->f0x14_32);
                v26 = 0;
            } else {
                v26 = (uint32_t)sub_144e8f130(v24, v3->f0x8_32, v3->f0xc_32);
                v25 = 0;
            }
            v27 = v_shuffle32x4(v21, 0, 0, 1, 2, 7);
            v28 = v_shuffle32x4(v22, 0, 0, 1, 2, 7);
            v29 = v_shuffle32x4(v23, 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v27, v28, 0, 2, 4, 6), v_shuffle32x4(v27, v28, 1, 3, 5, 7));
            v32 = sub_144e8f130(v17, v3->f0x18_32, v3->f0x1c_32);
            v33 = a1->f0x30_8;
            v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
            v35 = (uint32_t)(((uint64_t)a1 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_1d8 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_1d8[4] = 0;
            *(uint64_u *)&local_1d8[8] = 0;
            *(uint64_u *)&local_1d8[16] = v12 + 242;
            *(uint32_u *)&local_1d8[24] = v4;
            *(ptr_u *)&local_1d8[32] = a1;
            *(uint32_u *)&local_1d8[40] = 0xffffffff;
            *(uint128_t *)&local_1d8[48] = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            *(uint32_u *)&local_1d8[64] = v26;
            *(uint32_u *)&local_1d8[68] = v25;
            *(uint32_u *)&local_1d8[72] = v32;
            *(uint32_u *)&local_1d8[76] = 0;
            *(float_u *)&local_1d8[80] = v5;
            sub_140d510a0(local_1d8);
            v13 = v10->f0x2c4_32;
        }
        v12 = v12 + 1;
        if (v12 >= (int32_t)v13) break;
    }
    return;
}

uint64_t sub_140d50f90(uint32_t a1)
{
    return sub_140d50fa0(a1);
}

uint64_t sub_140d50fa0(uint32_t a1)
{
    int16_t v1;
    struct s_140d50fa0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d8d0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d8c8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140d50fa0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140d51010(struct s_140d51010_0 *a1, void *a2, uint16_t a3)
{
    int32_t v1;
    struct s_140d51010_32 *v2;
    float v3, v5, v9;
    uint128_t v4, v7, v8;
    uint64_t v6;

    v1 = a1->f0x188_32;
    if ((v1 != -1 && v1 < a3) || a3 == 0) {
        return;
    }
    v2 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 32);
    v3 = v2->f0x34_f32;
    v4 = v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(f32_fma(v2->f0x44_f32 - v3, 0.6666667f, v3)), -1, 4, -1, -1);
    v5 = 3.4028235e38f;
    v6 = 0;
    do {
        v7 = v_fsub32x4(v4, *(uint128_u *)*(uint64_u *)a2);
        v8 = v_fmul32x4(v7, v7);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (__builtin_expect(!!(v5 > v9), 0)) {
            a1->f0x188_32 = v6;
            v5 = v9;
        }
        v6 = v6 + 1;
        a2 = a2 + 24;
    } while (a3 != v6);
    return;
}

void sub_140d510a0(struct s_140d510a0_0 *a1)
{
    uint64_t v1;
    struct s_140d510a0_32 *v2;
    float v3;
    uint8_t local_39;
    uint128_t local_38;
    uint8_t local_28[24];

    local_39 = 0;
    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140d510a0_32 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        local_38 = *(uint128_t *)((void *)a1 + 48);
        sub_140d507d0(v2, &local_38);
        sub_144e90390(v2, 0x32f58784, a1->f0x40_32);
        sub_144e90390(v2, 0x32cedaf3, a1->f0x44_32);
        sub_144e90390(v2, 0xbca972d6, a1->f0x48_32);
        sub_144e90390(v2, 0x28618c59, a1->f0x4c_32);
        if (__builtin_expect(!!(local_39 == 1), 0)) {
            v3 = a1->f0x50_f32;
            v2->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(50.0f, v3));
            v2->f0x3bf_8 = v2->f0x3bf_8 | 1;
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}

int8_t sub_140d511b0(struct s_140d511b0_0 *a1, uint64_t a2)
{
    uint64_t rax;
    uint64_t v1, v5;
    uint8_t v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!((uint32_t)a2 == 0), 0)) {
        a1->f0x17c_32 = 0;
        v1 = a1->f0x180_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x180_64 = 0;
        a1->f0x178_32 = 0;
        v2 = 0;
    } else {
        v3 = a1->f0x17c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            if (a1->f0x178_32 < (uint32_t)a2) {
                sub_1456ea900((void *)a1 + 376, (uint32_t)a2);
                a2 = (uint32_t)a2;
            }
            ((void (*)(FD_ANYARGS))sub_140d518d0)((void *)a1 + 376, a2,   &rax);
            v4 = a1->f0x17c_32;
            a2 = (uint32_t)a2;
        } else {
            v4 = v3;
        }
        if (__builtin_expect(!!(v4 != (uint32_t)a2), 0)) {
            a1->f0x17c_32 = 0;
            v5 = a1->f0x180_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x180_64 = 0;
            a1->f0x178_32 = 0;
            sub_140d518d0((void *)a1 + 376, (uint32_t)a2);
            v2 = a1->f0x17c_32 != 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}

void sub_140d51290(struct s_140d51290_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    struct s_140d51290_32 *v1, *v15;
    struct s_140d51290_33 *v2;
    struct s_140d51290_34 *v3;
    uint128_t v4, v16, v17, v18, v19, v25, v26, v27;
    int8_t v5;
    int32_t v6, v12, v22, v31, v33, v34;
    uint64_t v7, v8, v9, v10, v11, v13, v14, v20, v21, v28, v29, v32;
    void *v23;
    struct s_144e40a00_0 *v24;
    float v30;
    uint8_t local_e8[12];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[32];
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[12];
    uint8_t local_68[12];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    v1 = (struct s_140d51290_32 *)a1->f0x0_64;
    v2 = (struct s_140d51290_33 *)a1->f0x8_64;
    v3 = (struct s_140d51290_34 *)a1->f0x10_64;
    if (__builtin_expect(!!(((v2 != NULL) & (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v1, 0)) != 1), 1)) {
        return;
    }
    if ((uint8_t)sub_14528e7f0(v1->f0x9c_32) != 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v1) {
        *(uint128_t *)local_b8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(local_b8, local_d8);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_d8, 0,   &v4);
        if (as_f32((uint32_t)v4) > 40000.0f) {
            return;
        }
    }
    v5 = v2->f0x34_8;
    *(uint32_u *)&local_b8[24] = 2;
    v6 = (uint32_t)v5 + 1;
    v7 = v6 << 4;
    v8 = 0;
    do {
        *(uint128_u *)(local_68 + v8 - 48) = 0;
        v8 = v8 + 16;
    } while (v7 != v8);
    *(uint32_u *)&local_b8[28] = v6;
    v9 = (((uint64_t)v3->f0x4_32 << 2) + 15) & 0xfffffffffffffff0;
    v10 = (uint64_t)local_90;
    v11 = (uint64_t)local_e8;
    do {
        __chkstk();
        v11 = v11 - v9;
        if (*(uint64_u *)v10 == 0) {
            *(uint64_u *)v10 = v11;
        }
        v12 = __clobbered_r10;
        *(uint32_u *)(v10 - 8) = v12;
        v10 = v10 + 16;
    } while (__clobbered_r11 != 1);
    if (v12 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_140d51290_32 *)a1->f0x0_64;
            v16 = *(uint128_t *)((void *)v15 + 112);
            v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v18 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), *(uint128_u *)(v3->f0x8_64 + v13)), *(uint128_u *)((void *)v15 + 64)), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = (uint64_t)local_98 + ((uint32_t)((as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) >= 0.0f) & v5) << 4);
            v21 = v20 + 4;
            v22 = *(uint32_u *)v21;
            v23 = *(ptr_u *)(v20 + 8);
            *(uint32_u *)v21 = v22 + 1;
            *(uint32_u *)(v23 + ((uint64_t)v22 << 2)) = v14;
            v14 = v14 + 1;
            v13 = v13 + 48;
        } while (v14 < v3->f0x4_32);
    }
    v24 = (struct s_144e40a00_0 *)sub_144db7a10(v1->f0x9c_32);
    if (v24 == NULL) {
        v25 = 0;
    } else {
        sub_144e40a00(v24, &local_c8);
        v25 = local_c8;
    }
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = (uint64_t)local_90;
    v29 = 0;
    for (;;) {
        v30 = v2->f0x38_f32;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > v30 * v30)), 0)) {
            if ((uint8_t)(v1->f0xfa_8 - 9) <= 2) {
                v31 = *(uint32_u *)(v28 - 4);
                *(uint32_u *)&local_e8[8] = v31;
                *(uint64_u *)local_e8 = *(uint64_u *)v28;
                sub_1433952c0(a1, local_e8, (uint32_t)v29);
            }
        } else {
            v32 = v28 - 4;
            v33 = *(uint32_u *)v32;
            *(uint64_u *)local_78 = *(uint64_u *)v28;
            *(uint32_u *)&local_78[8] = v33;
            sub_145711cf0(a1, local_78, (uint32_t)v29, v6);
            *(uint64_u *)local_68 = *(uint64_u *)v28;
            v34 = *(uint32_u *)v32;
            *(uint32_u *)&local_68[8] = v34;
            sub_1457116f0(a1, local_68, (uint32_t)v29, v6);
            sub_145711390(a1);
            sub_145711140(a1);
        }
        v29 = v29 + 1;
        v28 = v28 + 16;
        if (v6 == v29) break;
    }
    return;
}

void sub_140d51560(struct s_140d51560_0 *a1)
{
    struct s_140d51560_32 *v1;
    struct s_140d51560_33 *v2;
    struct s_140d51560_34 *v3;
    struct s_140d51560_35 *v4;
    uint32_t v5, v9, v10, v13, v31;
    float v6, v8, v16, v17, v25, v26, v27, v28;
    uint128_t v7, v12, v14, v15, v18, v19, v20, v24;
    struct s_144e40a00_0 *v11;
    struct s_140d51560_36 *v21;
    uint8_t v22, v29;
    struct s_140d51560_37 *v23;
    struct s_140d51560_38 *v30;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[56];

    v1 = (struct s_140d51560_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x10_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_140d51560_33 *)sub_14525a3b0(a1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = (struct s_140d51560_34 *)sub_14526f730(v2->f0x2c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d51560_35 *)sub_140d51850(v3->f0x18_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        return;
    }
    v6 = v4->f0x1c_f32;
    if (v6 == 0.0f) {
        return;
    }
    local_d8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_d8, local_c8);
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_c8, 0,   &v7);
    v8 = v4->f0x8_f32;
    if (as_f32((uint32_t)v7) > v8 * v8) {
        return;
    }
    if ((uint8_t)sub_14528e7f0(a1->f0x9c_32) != 0) {
        return;
    }
    v9 = (uint32_t)sub_14010e490(a1, v4->f0x4_32);
    if (v9 == -1) {
        return;
    }
    v10 = a1->f0x9c_32;
    v11 = (struct s_144e40a00_0 *)sub_144db7a10(v10);
    if (v11 == NULL) {
        v12 = 0;
        v13 = v10;
    } else {
        sub_144e40a00(v11, local_b8);
        v12 = *(uint128_t *)local_b8;
        v13 = a1->f0x9c_32;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = as_f32(rsqrtss(as_u32(v16)));
    v18 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
    v21 = (struct s_140d51560_36 *)sub_1450572a0(v13);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = (struct s_140d51560_37 *)v21->f0xf0_64;
        v22 = as_f32((uint32_t)sub_14519bf00(v23->f0x34_32, v23->f0x70_32)) > 0.2f;
    }
    v24 = sub_144ec2d60(sub_144ec2d10(v13));
    if (v22 != 0) {
        v25 = as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v26 = f32_max_x86(v25, as_f32((uint32_t)v24));
    } else {
        v26 = 0.0f;
    }
    if (!(!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))))) {
        v28 = v26 * as_f32((uint32_t)sub_144e8f130(v20, v4->f0x14_32, v4->f0x18_32));
        v27 = 0.0f;
    } else {
        v27 = v26 * as_f32((uint32_t)sub_144e8f130(v20, v4->f0xc_32, v4->f0x10_32));
        v28 = 0.0f;
    }
    v29 = a1->f0x30_8;
    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
    v31 = (uint32_t)(((uint64_t)a1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_b8 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_b8[4] = 0;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_b8[16] = 253;
    *(uint32_u *)&local_b8[24] = v5;
    *(ptr_u *)&local_b8[32] = a1;
    *(uint32_u *)&local_b8[40] = v9;
    *(float_u *)&local_b8[44] = v27;
    *(float_u *)&local_b8[48] = v28;
    *(float_u *)&local_b8[52] = v6;
    ((void (*)(FD_ANYARGS))sub_143395b00)(local_b8, __noarg, __noarg);
    return;
}

uint64_t sub_140d51850(uint32_t a1)
{
    return sub_140d51860(a1);
}

uint64_t sub_140d51860(uint32_t a1)
{
    int16_t v1;
    struct s_140d51860_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d8e8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d8e0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140d51860_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

void sub_140d518d0(struct s_140d518d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7;
    void *v6;

    v1 = a1->f0x4_32;
    if (v1 >= (uint32_t)a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (__builtin_expect(!!(a1->f0x0_32 < (uint32_t)a2), 0)) {
        sub_1456ea900(a1, (uint32_t)a2);
        v2 = a1->f0x4_32;
        a2 = (uint32_t)a2;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!(v2 == (uint32_t)a2), 0)) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = (uint32_t)a2;
    v5 = (v3 << 4) + (v3 << 5);
    v6 = (void *)(a1->f0x8_64 + v5);
    v7 = (v4 << 4) + (v4 << 5) - v5;
    do {
        if (v6 != NULL) {
            *(v256_u *)(v6 + 14) = v256(0, 0, 0, 0);
            *(v256_u *)v6 = v256(0, 0, 0, 0);
        }
        v6 = v6 + 48;
        v7 = v7 - 48;
    } while (v7 != 0);
    a1->f0x4_32 = a2;
    return;
}
