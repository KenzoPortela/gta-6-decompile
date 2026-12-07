#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457472d0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14123ed60.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ed6e0.h"

void sub_1457472d0(uint8_t a1, struct s_14123ed60_1 *a2, void *a3, uint64_t a4)
{
    sub_1457473f0(sub_1458ed6e0(), a1, a2, a3, a4);
    return;
}

uint64_t sub_145747310(struct s_145747310_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = *(uint128_t *)a1;
    v4 = v_shuffle32x4(*(uint128_t *)a3, v2, 0, 1, 6, 3);
    v5 = v_shuffle32x4(*(uint128_t *)a2, v2, 0, 1, 6, 3);
    v6 = v_shuffle32x4(v_fsub32x4(v4, v3), v_sub16x8(v4, v3), 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fsub32x4(v5, v3), v_sub16x8(v5, v3), 0, 1, 2, 7);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v10 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6);
    v11 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v9, v9, 1, 3), v7);
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    return (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))) > f32_max_x86(a4 * a4, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))));
}

void sub_1457473f0(void *a1, uint8_t a2, struct s_14123ed60_1 *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct s_14123ed60_0 *v2;
    uint64_t v4, v6;
    uint8_t v5;

    v1 = (void *)a5;
    v2 = (struct s_14123ed60_0 *)sub_145073c10();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = a1 + 32;
        sub_145747490(v2, v3);
        v4 = sub_140ea73f0(v3);
        v5 = (uint8_t)v4 ^ 1;
        v6 = __clobbered_r9;
    } else {
        v5 = *(uint8_t *)(a1 + 53) >> 7;
        v6 = (uint64_t)a4;
    }
    if (v5 != 0) {
        sub_14123ed60(v2, a3, a4, (v6 & 0xffffffffffffff00) | (~*(uint8_t *)(a1 + 54) & 1), 1);
        sub_145747490(v2, a1 + 32);
    }
    *(uint128_t *)v1 = *(uint128_t *)(a1 + 32);
    return;
}

void sub_145747490(struct s_145747490_0 *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)((void *)a1 + 2544);
    if (__builtin_expect(!!(a1->f0xa40_64 != 0), 0)) {
        if ((uint8_t)sub_140ea73f0(&local_28) != 0) {
            v1 = local_28;
            v2 = (void *)a1->f0xa40_64;
            v3 = *(uint128_t *)(v2 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
            v6 = (uint32_t)v5;
            v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)(v2 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)(v2 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v2 + 64), v3)));
            v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v9 = v_shuffle32x4(v7, v3, 0, 1, 2, 7);
            v10 = v_fround_rtz32x4(v_fmul32x4(v9, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8)));
            v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
            local_28 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        }
    }
    *(uint128_t *)a2 = local_28;
    return;
}
