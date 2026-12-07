#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/scene/scene_140dd1620.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_14506e300.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

float sub_1429688a0(struct s_1429688a0_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x40_f32;
    v2 = a1->f0x44_f32;
    v3 = f32_min_x86(v1, v2);
    v4 = f32_fma(-(float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40, 0.001f, a1->f0x38_f32) * (v1 - v2) / a1->f0x3c_f32 + v1;
    return as_f64(v_select32x4(insert128(0x3a83126f, (uint32_t)-(int32_t)(v4 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(f32_max_x86(v1, v2), v4))));
}

void sub_1429688f0(struct s_1429688f0_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x30_f32;
    if (v1 != a2) {
        a1->f0x30_f32 = a2;
        sub_142968910(a1); return;
    }
    return;
}

uint64_t sub_142968910(struct s_142968910_0 *a1)
{
    void *v1, *v2;
    struct s_142968910_32 *v3;
    uint64_t v4;
    uint128_t v5, v7, v8;
    v256_t v6, v10, v11;
    struct s_140dd2000_0 *v9;
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint8_t local_78[80];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_142968910_32 *)sub_1450f21c0(*(uint32_u *)v2);
    if (v3 != NULL) {
        v4 = sub_144ead4e0(v3->f0x8_64, v3->f0x28_64);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return v4;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(a1,   &v5);
    v6 = *(v256_u *)(v1 + 96);
    *(v256_u *)local_d8 = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v6;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v5) + -1.0f);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_d8[16] = v_shuffle32x4(v8, *(uint128_u *)&local_d8[16], 4, 5, 6, 3);
    *(uint128_t *)&local_d8[32] = v_shuffle32x4(v8, *(uint128_u *)&local_d8[32], 4, 5, 6, 3);
    class_1462f7170__vf46((struct class_1462f7170 *)v1, local_d8, 0, 0, 0);
    v9 = (struct s_140dd2000_0 *)sub_144e63d10(*(uint32_u *)v2);
    if (v9 != NULL) {
        sub_140dd2000(v9, v5, 0);
    }
    v10 = *(v256_u *)local_d8;
    v11 = *(v256_u *)&local_d8[32];
    *(ptr_u *)&local_98[8] = (void *)sub_142968a80;
    *(ptr_u *)local_98 = local_78;
    *(ptr_u *)local_78 = v1;
    *(ptr_u *)&local_98[16] = (void *)sub_1424eb140;
    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
    *(v256_u *)&local_78[16] = v10;
    *(v256_u *)&local_78[48] = v11;
    sub_1402e5b80(17, local_98);
    *(ptr_u *)local_78 = local_98;
    *(ptr_u *)local_98 = v1;
    *(ptr_u *)&local_78[8] = (void *)sub_142968b70;
    *(ptr_u *)&local_78[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
    v4 = sub_1402e5b80(4, local_78);
    return v4;
}

uint64_t sub_142968a80(void *a1)
{
    struct s_142968a80_32 *v1;
    struct s_142968a80_34 *v2;
    uint128_t v3, v7, v8;
    uint64_t v4;
    uint8_t v5;
    struct s_144f82240_0 *v6;
    uint128_t local_38;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)(sub_144e25990(v1->f0x9c_32) + 24);
    if (v2->f0x10_32 != 0) {
        v3 = *(uint128_t *)(a1 + 32);
        local_38 = v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)(a1 + 48), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        VCALL(v2, 175)(v2, &local_38, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v1 = *(ptr_u *)a1;
    }
    v4 = class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v4 != 0) {
        v5 = *(uint8_t *)(v4 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v5 != 255) {
            v4 = *(uint64_u *)(v4 + ((uint64_t)v5 << 3) + 16);
            if (v4 != 0) {
                v6 = *(ptr_u *)(v4 + 32);
                v7 = sub_1407df8d0(v1);
                v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.5494505f), 0, 32);
                sub_144f82240(v6, 0x2deefadd1e784282, v7, 2);
                v4 = sub_144f82240(v6, 0x2deefadd22b59832, v8, 2);
            }
        }
    }
    return v4;
}

struct s_142968b70_16 *sub_142968b70(void *a1)
{
    struct s_142968b70_16 *v1;

    v1 = (struct s_142968b70_16 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        v1->f0x6eac_8 = 1;
    }
    return v1;
}

uint128_t sub_142968ba0(struct s_142968ba0_0 *a1, float a2, float a3)
{
    uint32_t v1;
    float v2;
    bool v3, v5;
    uint128_t v4;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = a1->f0x34_f32;
        v3 = f32_unordered(v2, a2);
        if (!f32_lessgreater(v2, a2) && !v3) {
            return (uint128_t)as_u32(v2);
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(a1,   &v4);
    a1->f0x40_32 = v4;
    a1->f0x38_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40 * 0.001f;
    a1->f0x3c_f32 = a3;
    a1->f0x44_32 = as_u32(a2);
    a1->f0x48_8 = 0;
    a1->f0x10_32 = v1 | 1;
    v5 = f32_unordered(a3, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(a3, 0.0f) || v5), 0)) {
        return sub_140e48780(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1184), a1);
    }
    a1->f0x34_f32 = a2;
    return sub_142968910(a1);
}

int8_t sub_142968c80(struct s_142968c80_0 *a1)
{
    float v1, v3, v4;
    uint8_t v2;
    int64_t v5;

    v1 = a1->f0x3c_f32;
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)sub_1429688a0(a1));
        v4 = v3 - a1->f0x34_f32;
        if (!(0.001f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4))) {
            a1->f0x34_f32 = v3;
            sub_142968910(a1);
            v1 = a1->f0x3c_f32;
        }
        v5 = *(uint32_u *)&g_14abbef40;
        if (f32_fma((float)v5, 0.001f, -a1->f0x38_f32) > v1) {
            if (a1->f0x48_8 == 1) {
                a1->f0x10_8 = a1->f0x10_8 & 0xfe;
                a1->f0x48_8 = 0;
            }
            a1->f0x3c_32 = 0xbf800000;
            v1 = -1.0f;
        }
        v2 = v1 > 0.0f;
    }
    return v2;
}
