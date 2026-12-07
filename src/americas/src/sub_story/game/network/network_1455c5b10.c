#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455c5b10(uint64_t a1, struct s_1455c5b10_1 *a2)
{
    struct s_1455c5b10_33 *v1;
    struct s_1455c5b10_34 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11;
    uint8_t local_58[64];

    if (__builtin_expect(!!(a2->f0x14c_8 != 1), 1)) {
        return;
    }
    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1455c5b10_34 *)a2->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2853) != 1 || v2 == NULL || v1->f0x10_32 == 0), 0)) {
        return;
    }
    v3 = (void *)v2->f0x38_64;
    if (v3 == NULL) {
        return;
    }
    sub_1454355a0(v1, *(uint8_t *)(v3 + 24) & 1);
    if ((*(uint8_t *)(v3 + 25) & 1) != 0 && (v1->f0x19_8 & 1) == 0) {
        sub_1401e3f50(v1);
    }
    if ((v1->f0x19_8 & 1) != 0) {
        v4 = *(uint128_t *)((void *)v1 + 128);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v7 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 96), 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)((void *)v1 + 112), 4, 5, 6, 3);
        *(uint128_t *)local_58 = *(uint128_t *)((void *)v1 + 80);
        v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v6));
        v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
        *(uint128_t *)&local_58[16] = v7;
        *(uint128_t *)&local_58[32] = v8;
        sub_1413cf5a0(v1, local_58);
    }
    return;
}
