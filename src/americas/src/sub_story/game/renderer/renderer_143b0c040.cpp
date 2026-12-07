#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b0c040.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e0b80.h"
#include "americas/src/sub_story/game/scene/scene_142450f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142532f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/camera/camera_144ff5cf0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e9100.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"

int8_t sub_143b0c040(uint64_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a2 - 5 >= 0xfffffffd) {
        v1 = (void *)(a1 & 0xfffffffffffffff0);
        v2 = class_1462e6510__vf81((struct class_1462e6510 *)v1);
        if ((uint8_t)v2 != 0) {
            return *(uint8_t *)(((char *)(v1)) + 52) & 1;
        }
    }
    return 0;
}

float sub_143b0c070(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 3) {
        v1 = 0x40800000;
    } else {
        v1 = 0;
    }
    if (a1 == 2) {
        v1 = 0x40000000;
    }
    return as_f32(v1);
}

float sub_143b0c0a0(struct s_143b0c0a0_0 *a1)
{
    float v1, v3;
    struct s_143b0c0a0_32 *v2;

    v1 = as_f32((uint32_t)sub_143b0c070(a1->f0x38_32));
    if (!(v1 > 0.0f)) {
        return 1.0f;
    }
    v2 = (struct s_143b0c0a0_32 *)a1->f0x18_64;
    v3 = f32_fma(0.5f, as_f32((uint32_t)as_u128(sinf(v1 * 0.006283186f * (float)(int64_t)(uint64_t)(*(uint16_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 248) + *(uint32_u *)&g_14a955174)))), 0.5f);
    return powf(v3, *(uint32_u *)(v2->f0x10_64 + 256));
}

void sub_143b0c120(struct s_143af1f20_0 *a1)
{
    sub_143af1f20(a1, 1); return;
}

void sub_143b0c130(struct s_143b0c130_0 *a1)
{
    void *v1;
    uint128_t v2, v4, v5;
    struct s_143b0c130_33 *v3, *v7;
    float v6, v8;
    int32_t v9, v10;
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[64];
    uint8_t local_418[704];
    uint8_t local_158[272];

    if ((uint8_t)sub_143b0c350(a1) == 0) {
        return;
    }
    if ((uint8_t)sub_143b0c040(a1->f0x8_64, a1->f0x38_32) == 0) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(a1->f0x14_32, local_458);
    v2 = *(uint128_t *)&local_458[48];
    v3 = ((struct s_143b0c0a0_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 224);
    v5 = sub_143b0c0a0(a1);
    if (0.5f > a1->f0x44_f32 && as_f32((uint32_t)v5) >= 0.5f) {
        sub_142450f30(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 1.0f);
        v3 = ((struct s_143b0c0a0_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    }
    a1->f0x44_32 = v5;
    v6 = as_f32((uint32_t)v5) * v3->f0xf0_f32;
    local_468 = v4;
    local_478 = v2;
    sub_1435cab70(((struct s_14005feb0_1 *)(local_418)), 8208, &local_478, &local_468, v6);
    sub_144db6270(((struct s_14005feb0_1 *)(local_418)), *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 244));
    sub_144ff5cf0(((struct s_14005feb0_1 *)(local_418)), *(uint32_u *)(((char *)(v1)) + 160));
    sub_1402264d0(((struct s_14005feb0_1 *)(local_418)), 0, 0, 0);
    local_488 = 0x3f800000;
    v7 = ((struct s_143b0c0a0_33 *)(*(ptr_u *)(a1->f0x18_64 + 16)));
    v8 = as_f32((uint32_t)v5) * v7->f0x108_f32;
    v9 = v7->f0x104_32;
    v10 = v7->f0x10c_32;
    local_498 = v2;
    sub_1450e9100(&local_498, v9, (uint32_t)pshufb(v_ftosi_rtz32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v_shuffle32x4(v4, 0x3f800000, 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000)), 0), u128(0x437f0000437f0000, 0x437f0000437f0000))), 0xc080400), v8, v10, ((uint64_t)(&local_488)), 0, 0, 0, 1, 0, 0, 0, 0);
    sub_144e3af50(local_158);
    return;
}

int32_t sub_143b0c350(struct s_143b0c350_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_143b0c350_32 *v2;
    struct s_142533260_0 *v3;
    struct s_1400746e0_0 *v4;
    uint32_t local_14;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x14_32 != -1), 0)) {
        return v1;
    }
    v2 = (struct s_143b0c350_32 *)sub_14523f870(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 != NULL) {
        v3 = (struct s_142533260_0 *)sub_145050850(v2->f0x754_32, ((void *)(v2->f0x758_64)), 0x821765d1);
        if (v3 != NULL) {
            sub_142533260(v3, 0);
        }
    }
    v4 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)(a1->f0x8_64 & 0xfffffffffffffff0));
    if (v4 != NULL) {
        local_14 = 0;
        if ((uint8_t)sub_1400746e0(v4, *(uint32_u *)(*(uint64_u *)(a1->f0x18_64 + 16) + 212), &local_14) != 0) {
            a1->f0x14_32 = local_14;
            return v1;
        }
    }
    return 0;
}
