#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408afb40.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/script/script_1453c6d40.h"

void sub_140ddc380(void *a1, struct s_1408afb40_0 *a2)
{
    struct s_140ddc380_32 *v1;
    struct s_140ddc380_33 *v2;
    uint32_t v3;
    struct s_140ddc380_34 *v4;
    struct s_140ddc380_35 *v5;
    float v6;
    void *v7;
    uint64_t v8, v15;
    uint8_t v9, v10, v11;
    uint128_t v12, v13, v14;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_140ddc380_32 *)sub_144e62f40(a1);
    v2 = (struct s_140ddc380_33 *)sub_1453c6d40(v1->f0x88_64);
    if (__builtin_expect(!!(v2->f0x30_8 != 3), 1)) {
        sub_1408afb40(a2); return;
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144ed28b0(v3) == 0) {
        sub_1408afb40(a2); return;
    }
    v4 = *(ptr_u *)sub_140ddc560(v1);
    for (;;) {
        if (v4 == NULL) {
            v5 = (struct s_140ddc380_35 *)sub_144e63d10(v3);
            v6 = v5->f0x648_f32;
            if (v6 == -1000000.0f) {
                sub_1408afb40(a2); return;
            }
            v7 = (void *)v5 + 1600;
            v8 = sub_145203940(v3);
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v9 = 0;
            } else {
                v9 = (uint8_t)sub_140ddc570(*(uint32_u *)(*(uint64_u *)v8 + 156));
            }
            v10 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v5->f0x234_64 & u128(0x80000000020000, 0x80000000020000), u128(0x80000000020000, 0x80000000020000))));
            v11 = v10 >> 1;
            sub_1406e5a30(v7, &local_58);
            v12 = local_58;
            v13 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13, v13), v12));
            v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            local_48 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
            local_68 = *(uint128_t *)((void *)v5 + 1632);
            local_78 = *(uint128_t *)((void *)v5 + 2128);
            local_88 = *(uint128_t *)((void *)v5 + 2080);
            sub_140ddc5d0(a2, v5->f0x688_64, &local_88, &local_78, &local_68, &local_48, v10 & 1, v11, v9);
            break;
        }
        if ((v4->f0x75_8 & 0x7f) == 8) break;
        v4 = (struct s_140ddc380_34 *)v4->f0x20_64;
    }
    return;
}

void *sub_140ddc560(void *a1)
{
    return a1 + 88;
}

int32_t sub_140ddc570(uint32_t a1)
{
    struct s_140ddc570_32 *v1;
    float v2;

    v1 = (struct s_140ddc570_32 *)sub_144e63d10(a1);
    v2 = v1->f0x648_f32;
    if (v2 != -1000000.0f) {
        return sub_140ddc5b0(v1->f0x680_64);
    }
    return 0;
}

int32_t sub_140ddc5b0(uint64_t a1)
{
    if (__builtin_expect(!!((a1 >> 25) & 1), 0)) {
        return (uint32_t)(a1 >> 37) & 1;
    }
    return 0;
}

void sub_140ddc5d0(struct s_140ddc5d0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3;
    void *v4;
    struct s_140ddc5d0_32 *v5;
    uint128_t v6, v7, v8, v9, v10;

    v1 = a7;
    v2 = a8;
    v3 = a9;
    v4 = (void *)a6;
    v5 = (struct s_140ddc5d0_32 *)a5;
    if (!(0.3426f > v5->f0x8_f32)) {
        a1->f0x40_64 = a2;
        *(uint128_t *)a1 = *(uint128_t *)v4;
        *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a3;
        *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a4;
        v6 = *(uint128_t *)v5;
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        a1->f0x48_8 = v1;
        a1->f0x49_8 = v2;
        a1->f0x4a_8 = v3;
        a1->f0x4b_8 = 1;
        return;
    }
    sub_1408afb40(a1); return;
}
