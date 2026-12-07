#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14516f1c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_144ce7370.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_14516f1c0(struct s_14516f1c0_0 *a1, void *a2, struct s_14516f1c0_2 *a3)
{
    uint32_t v1;
    int64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[32];

    v1 = a1->f0x8_32;
    v2 = ((uint64_t)v1 << 32) | v1;
    sub_14516f350(a1->f0x0_64, a1->f0xc_8, v2, local_78);
    v3 = *(uint128_t *)a2;
    v4 = a3->f0xc_32;
    v5 = a3->f0x0_32;
    v6 = a3->f0x4_32;
    v7 = a3->f0x8_32;
    v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
    v11 = *(uint128_t *)local_78;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))))));
    v13 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
    v14 = v_shuffle32x4(v13, v11, 0, 5, 2, 7);
    v15 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v16 = (uint32_t)v12;
    v17 = v_shuffle32x4(v13, v11, 4, 1, 2, 7);
    local_88 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_shuffle64x2(v11, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fmul32x4(v15, v11))));
    sub_14516f380(a1->f0x0_64, a1->f0xc_8, v2, &local_88);
    v18 = *(uint128_t *)&local_78[16];
    v19 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    v20 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
    v21 = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v19, v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v22 = v_fadd32x4(v21, v21);
    local_98 = v_fadd32x4(v_fmuladd32x4(v22, v15, v18), v_fmuladd32x4(v20, v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v19)));
    sub_14516f3d0(a1->f0x0_64, a1->f0xc_8, v2, &local_98);
    return;
}

void sub_14516f350(struct s_144f64b10_0 *a1, uint8_t a2, int64_t a3, void *a4)
{
    if (a1 == NULL) {
        return;
    }
    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        sub_144f64ac0(a1, (uint32_t)a3, a4); return;
    }
    *(v256_u *)a4 = *(v256_u *)((void *)a1 + (a3 >> 32 << 5));
    return;
}

void sub_14516f380(struct s_144da0e70_0 *a1, uint8_t a2, int64_t a3, void *a4)
{
    uint128_t local_18;

    if (a1 != NULL) {
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            local_18 = *(uint128_t *)a4;
            sub_144da0e70(a1, (uint32_t)a3, &local_18);
        } else {
            *(uint128_t *)((void *)a1 + (a3 >> 32 << 5)) = *(uint128_t *)a4;
        }
    }
    return;
}

void sub_14516f3d0(struct s_144e1b7d0_0 *a1, uint8_t a2, int64_t a3, void *a4)
{
    uint128_t local_18;

    if (a1 != NULL) {
        if (__builtin_expect(!!((a2 & 1) == 0), 1)) {
            local_18 = *(uint128_t *)a4;
            sub_144e1b7d0(a1, (uint32_t)a3, &local_18);
        } else {
            *(uint128_t *)((void *)a1 + (a3 >> 32 << 5) + 16) = *(uint128_t *)a4;
        }
    }
    return;
}
