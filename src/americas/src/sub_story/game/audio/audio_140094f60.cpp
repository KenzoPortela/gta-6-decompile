#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14052bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144f26f20.h"
#include "americas/src/sub_story/game/audio/audio_144f27020.h"
#include "americas/src/sub_story/game/peds/peds_1451676d0.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"
#include "americas/src/sub_story/game/audio/audio_1455a9470.h"

void sub_140094f60(struct s_140094f60_0 *a1, void *a2, struct s_144f26f20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v26, *v27;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v28, v29, v30, v31, v32, v33, v34;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[128];

    v1 = (void *)a5;
    v2 = a7;
    v3 = a6;
    local_1e8 = *(uint128_t *)v1;
    local_1f8 = *(uint128_t *)a4;
    local_208 = *(uint128_t *)a2;
    if ((uint8_t)sub_1455a9470(a1, ((uint64_t)(&local_208)), a3, &local_1f8, ((uint64_t)(&local_1e8)), v3, v2) != 0) {
        return;
    }
    ((struct class_14667b290 *)((struct class_14667b290 *)local_148))->ctor();
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)v1;
    v6 = v_fsub32x4(v5, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v_shuffle32x4(v6, 0, 0, 5, 2, 3), 0)) & 7) == 0) {
        v11 = 0x3f800000;
        v12 = 0x3f80000000000000;
        v13 = u128(0x3f800000, 0x0);
    } else {
        v14 = v_fmuladd32x4(u128(0xbf80000080000000, 0x80000000bf800000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), u128(0x3f8000003f800000, 0x0)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14);
        v12 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
        v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    }
    *(uint128_t *)local_188 = v11;
    *(uint128_t *)&local_188[16] = v12;
    *(uint128_t *)&local_188[32] = v13;
    local_218 = rcpps(v10);
    *(uint128_t *)&local_188[48] = v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    local_228 = u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a);
    sub_14517f8a0(((struct class_14667b290 *)(local_148)), &local_228, &local_218);
    *(uint64_u *)local_1c8 = 0x3f800000;
    *(uint64_u *)&local_1c8[8] = 0;
    *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[24] = 0;
    *(uint64_u *)&local_1c8[32] = 0;
    *(uint64_u *)&local_1c8[40] = 0x3f800000;
    *(uint128_t *)&local_1c8[48] = 0;
    sub_1451676d0(((struct s_140299470_32 *)(local_148)), a1, local_188, local_1c8, 0, ((uint64_t)(&local_288)), ((uint64_t)(&local_238)));
    v19 = local_288;
    v20 = *(uint128_t *)(((char *)((void *)a3)) + 96);
    v21 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    v22 = v_fmul32x4(v19, local_238);
    v23 = v_fadd32x4(v22, *(uint128_u *)a4);
    v24 = v_fadd32x4(v22, *(uint128_u *)a5);
    v25 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 64), v_select32x4(*(uint128_t *)(((char *)((void *)a3)) + 128), v23, v24));
    *(uint128_t *)(((char *)((void *)a3)) + 16) = v_fsub32x4(v25, v_select32x4(*(uint128_t *)(((char *)((void *)a3)) + 144), v23, v24));
    *(uint128_t *)(((char *)((void *)a3)) + 32) = v_fsub32x4(v20, v_select32x4(*(uint128_t *)(((char *)((void *)a3)) + 160), v23, v24));
    *(uint128_t *)(((char *)((void *)a3)) + 48) = v_fsub32x4(v21, v_select32x4(*(uint128_t *)(((char *)((void *)a3)) + 176), v23, v24));
    sub_144f273c0(a3);
    local_248 = 0;
    sub_144f27020(a3, &local_248);
    v26 = (void *)a7;
    local_258 = v24;
    local_268 = v23;
    v27 = (void *)a6;
    local_278 = *(uint128_t *)a2;
    if ((uint8_t)sub_1455a9470(a1, ((uint64_t)(&local_278)), a3, &local_268, ((uint64_t)(&local_258)), ((uint64_t)(v27)), ((uint64_t)(v26))) == 0) {
        *(uint128_t *)v26 = local_288;
        v28 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v32 = v_fmul32x4(v_fmul32x4(v31, v31), v30);
        v33 = v_select32x4(v_fcmp_olt32x4(0, v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v19), u128(0x3f80000000000000, 0x3f800000));
        local_1d8 = v33;
        VCALL(a1, 20)(a1, &local_1d8, local_1c8, v32);
        v34 = a1->f0x2c_32;
        *(uint128_t *)v27 = v_fmuladd32x4(v33, v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)local_1c8);
    }
    return;
}
