#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142072750.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/network/network_140e1daf0.h"
#include "americas/src/sub_story/game/task/ai_145200f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1452017b0.h"

void sub_142072750(struct s_142072750_0 *a1)
{
    struct s_142072750_32 *v1, *v17;
    float v2, v29, v30, v31, v32;
    void *v3, *v4, *v5, *v19;
    uint128_t v6, v7, v8, v9, v10, v15, v22, v23, v24, v25, v26, v27, v28;
    uint32_t v11, v12, v20, v34;
    uint64_t v13, v14, v16, v18, v21, v35, v36, v37, v38, v39, v40;
    int32_t v33;
    uint8_t local_89[1];
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_142072750_32 *)a1->f0x0_64;
    v2 = v1->f0x250_f32;
    if (0.0f >= v2) {
        return;
    }
    if ((int32_t)v1->f0xe4_32 < 2) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)((uint64_t)v3 + 0x1ca060);
    *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
    v5 = (void *)v1 + 608;
    v6 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)((void *)v1 + 624));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if (1e-6f > as_f32((uint32_t)v9)) {
        return;
    }
    v10 = rsqrtps(v9);
    local_78 = 0;
    v11 = v1->f0x28_32;
    v12 = *(uint32_u *)((uint64_t)v3 + 0x1df0c0);
    v13 = *(uint64_u *)((uint64_t)v3 + 0x1df0b8);
    v14 = v1->f0x878_64;
    v15 = v_fmul32x4(v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
    *(uint64_u *)local_88 = v15;
    local_48 = *(uint128_t *)v5;
    v16 = sub_140e1daf0((void *)a1 + 16, &local_48, local_88, &local_78, v14, v13, v12, v11, local_89);
    if (v16 == 0) {
        return;
    }
    v17 = (struct s_142072750_32 *)a1->f0x0_64;
    if (a1->f0x2110_32 != 0) {
        v18 = ((uint64_t)(v17->f0xdc_32 & 0x8000) << 21) | *(uint64_u *)(a1->f0x8_64 + 0x1df0b8);
        *(uint128_t *)local_88 = 0;
        v19 = (void *)v17 + 608;
        v20 = v17->f0x248_32;
        local_58 = v_fsub32x4(*(uint128_t *)v19, v15);
        local_68 = *(uint128_t *)v19;
        v21 = sub_145200f60((void *)a1 + 8240, &local_68, &local_58, sub_1452017b0, v18, local_88, 0, v20);
        v17 = (struct s_142072750_32 *)a1->f0x0_64;
        if ((uint8_t)v21 == 0 && (v22 = *(uint128_t *)((void *)v17 + 608), v23 = v_fsub32x4(v22, *(uint128_u *)local_88), v24 = v_fsub32x4(v22, local_78), v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7), v26 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))), v30 = as_f32(rsqrtss(as_u32(v29))), v31 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))), v32 = as_f32(rsqrtss(as_u32(v31))), as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v31) & as_u32(f32_fma(f32_fma(-0.5f, v32 * v32 * v31, 0.5f), v32, v32) * v31)) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v29) & as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * v29, 0.5f), v30, v30) * v29)))) {
            local_78 = *(uint128_t *)local_88;
        }
    }
    v33 = v17->f0xe4_32;
    if (v33 == 65) {
        v34 = 64;
    } else {
        v17->f0xe4_32 = v33 + 1;
        if (v33 < 1) goto L_b12;
        v34 = v33;
    }
    v35 = v34;
    v36 = v35 + 1;
    v37 = v35 << 3;
    do {
        v36 = v36 - 1;
        v38 = a1->f0x0_64 + (v37 << 1);
        *(uint128_t *)(v38 + 608) = *(uint128_t *)(v38 + 592);
        v39 = a1->f0x0_64 + v37;
        *(uint64_u *)(v39 + 2168) = *(uint64_u *)(v39 + 2160);
        v40 = a1->f0x0_64 + v37;
        *(uint64_u *)(v40 + 1648) = *(uint64_u *)(v40 + 1640);
        v37 = v37 - 8;
    } while (v36 > 1);
    v17 = (struct s_142072750_32 *)a1->f0x0_64;
L_b12:
    *(uint128_t *)((void *)v17 + 608) = local_78;
    *(uint64_u *)(a1->f0x0_64 + 2168) = v16;
    *(uint64_u *)(a1->f0x0_64 + 1648) = 0;
    return;
}
