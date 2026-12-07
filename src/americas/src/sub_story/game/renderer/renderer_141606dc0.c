#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141606dc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/stats_1418af710.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

void sub_141606dc0(struct s_144f1f360_0 *a1, struct s_141606dc0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_141606e10_0 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_141606e10_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144f1f350(a1, a3, a5, &local_28) != 0) {
            local_18 = local_28;
            sub_141606e10(v1, &local_18);
        }
    }
    return;
}

void sub_141606e10(struct s_141606e10_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    void *v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (__builtin_expect(!!((int8_t)a1->f0xc33_8 < 0), 1)) {
        return;
    }
    v1 = *(uint128_t *)a2;
    if ((a1->f0xc32_8 & 2) != 0) {
        v2 = *(uint128_t *)((void *)a1 + 2272);
        v3 = (void *)a1->f0xb70_64;
        local_98 = *(uint128_t *)((void *)a1 + 2720);
        sub_141606f60(&local_98, v3, &local_88);
        v4 = v_fadd32x4(v_fsub32x4(v2, v1), local_88);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
            v5 = *(uint128_t *)((void *)a1 + 2256);
            v6 = v_shuffle32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, 0, 1, 2, 7);
            v7 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
            v8 = v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7));
            v9 = v_fmuladd32x4(v8, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v7, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
            v10 = v_fadd32x4(v9, v9);
            v11 = a1->f0x8dc_32;
            *(uint64_u *)local_78 = 0x3f800000;
            *(uint64_u *)&local_78[8] = 0;
            *(uint64_u *)&local_78[24] = 0;
            *(uint64_u *)&local_78[16] = 0x3f80000000000000;
            *(uint64_u *)&local_78[32] = 0;
            *(uint64_u *)&local_78[40] = 0x3f800000;
            *(uint128_t *)&local_78[48] = v_fadd32x4(v_fmuladd32x4(v10, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), v_fmuladd32x4(v8, v_shuffle32x4(v10, v10, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v7)));
            sub_1418afc40(a1, local_78);
            v1 = *(uint128_t *)a2;
        }
    }
    *(uint128_t *)((void *)a1 + 2272) = v1;
    return;
}

void sub_141606f60(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = *(uint128_t *)a1;
        v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_48 = *(uint128_t *)(a2 + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), local_38);
    } else {
        v3 = 0;
    }
    *(uint128_t *)a3 = v3;
    return;
}
