#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14526e8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

__regs_t sub_14526e8b0(uint64_t a1, struct s_14526e8b0_1 *a2)
{
    uint64_t rbp;
    struct s_14526e8b0_32 *v1, *v20;
    uint32_t v2, v3, v22, v24, v28, v29, v35, v38, v39;
    float v4, v9, v10, v18;
    uint64_t v5, v21, v25, v26, v32, v34;
    uint128_t v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19;
    struct s_14526e8b0_33 *v23;
    struct s_14526e8b0_34 *v27;
    bool v30, v36, v41, v45;
    uint8_t v31;
    void *v33;
    int64_t v37, v40, v42, v43, v44;
    uint8_t local_c4[8];
    uint32_t local_bc;
    uint8_t local_b8[4];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_14526e8b0_32 *)a2->f0x160_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (rbp & 0xffffffffffffff00) | ((v1->f0xc_8 & 0x40) >> 6);
    }
    v3 = a2->f0x1a8_32;
    if (v3 != -1) {
        v4 = (float)(int64_t)(uint64_t)v3 * 0.001f;
    } else {
        v4 = 1000.0f;
    }
    v5 = a1 & 0xfffffffffffffff0;
    if ((a2->f0x254_8 & 4) == 0) {
        v4 = 1000.0f;
    }
    local_ac = as_u32(v4);
    sub_144fa06a0(a2, local_a8);
    local_98 = *(uint128_t *)(v5 + 112);
    sub_144dc3790(&local_98, &local_88);
    v6 = v_fsub32x4(*(uint128_t *)local_a8, local_88);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    local_b0 = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9);
    v11 = sub_144f7b090(v6, v_shuffle32x4(v6, v6, 1, 1, 3, 3));
    v12 = *(uint128_t *)(v5 + 80);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v18 = as_f32((uint32_t)v11) - as_f32((uint32_t)sub_144f7b090(v17, v_shuffle32x4(v17, v17, 1, 1, 3, 3)));
    v19 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v18 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18 + 3.1415927f), insert128(v11, as_u32(v18), 0, 32), insert128(v11, as_u32(v18 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v18 + -6.2831855f), 0, 32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    local_b4 = v19;
    v20 = (struct s_14526e8b0_32 *)a2->f0x160_64;
    if (v20 == NULL) {
        *(uint32_u *)local_c4 = 0;
        v21 = 0;
        v22 = 0;
    } else {
        v23 = (struct s_14526e8b0_33 *)v20->f0x20_64;
        *(uint32_u *)local_c4 = 0;
        if (v23 == NULL) {
            v21 = 0;
            v22 = 0;
        } else {
            *(uint32_u *)local_c4 = v23->f0x1c_32;
            v21 = v23->f0x4_32;
            v22 = v23->f0x10_32;
        }
    }
    sub_140437dd0(local_b8, v21);
    sub_140437df0(&local_bc, v22);
    v24 = *(uint32_u *)(v5 + 156);
    v25 = sub_144d9f7c0(v24);
    if (v25 == 0) {
        return __regs(  v25,   v19);
    }
    v26 = sub_144e6ea40(v24);
    if (v26 == 0) {
        return __regs(  v26,   v19);
    }
    *(uint32_u *)&local_c4[4] = v2;
    v27 = (struct s_14526e8b0_34 *)sub_144e6e9f0(v26);
    v28 = v27->f0x4088_32;
    for (;;) {
    continue_b17:
        if ((v28 & 0x10000ff) == 0) {
            v29 = atomic_cas32((uint64_t)&v27->f0x4088_32, v28, v28 | 0x1000000);
            v30 = v28 == v29;
            if (!v30) {
                v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                continue;
            }
            sub_140438010(v27->f0x13d0_32, v27->f0x13e0_64, 0x2d7f178b);
            sub_140465670((void *)v27 + 0x4088);
            sub_140437e10(v27, 0x37867e4e, 0);
            sub_14017c310(v27, 0x98c33c2a, &local_b0, 0x8000);
            sub_14017c310(v27, 0xdf5dfd1a, &local_b4, 0x8000);
            sub_1404b8950(v27, 0x37867e4e, local_b8, 0x8000);
            if (*(uint32_u *)local_c4 != 0) {
                sub_1404b8950(v27, 0xfb1e7749, local_c4, 0x8000);
            } else {
                sub_1400b25e0(v27, 0xfb1e7749);
            }
            v31 = *(uint32_u *)&local_c4[4];
            sub_14017c310(v27, 0xb2d6b956, &local_ac, 0x8000);
            if (local_bc != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1404b8950)(v27, 0x2d7f178b, &local_bc, 0x8000,   &v19,   &v32);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_1400b25e0)(v27, 0x2d7f178b,   &v19,   &v32);
            }
            v33 = (void *)(v25 + 8144);
            sub_140437dc0(v33);
            if (v31 == 0) {
                v25 = v32;
                break;
            }
            return __tailcall(sub_140bd3520(v33));
        }
        v34 = v28;
        v35 = atomic_cas32((uint64_t)&v27->f0x4088_32, v28, v28 + 0x10000);
        v36 = v28 == v35;
        if (v28 != v35) {
            v28 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = v27->f0x4098_64;
        v38 = ((uint32_t)v27->f0x4098_64 >> 7) & 0xffffff;
        v39 = v38;
        while (v39 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = v27->f0x4098_64;
            } else {
                v40 = atomic_cas64((uint64_t)&v27->f0x4098_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                v41 = v37 == v40;
                v42 = v41 ? v37 : v40;
                if (v37 == v42) {
                    v28 = v34;
                    goto continue_b17;
                }
                v37 = v42;
            }
            v39 = v39 - 1;
        }
        v43 = v27->f0x4098_64;
        do {
            *(uint64_u *)local_a8 = v43;
            for (; v43 <= 4294967295; v43 = *(uint64_u *)local_a8) {
                if ((uint8_t)sub_140006180((void *)v27 + 0x4098, 1, local_a8) != 0) {
                    v28 = v34;
                    goto continue_b17;
                }
            }
            v44 = atomic_cas64((uint64_t)&v27->f0x4098_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
            v45 = v43 == v44;
            v43 = v45 ? v43 : v44;
        } while (*(uint64_u *)local_a8 != (uint64_t)v43);
        v28 = v34;
    }
    return __regs(  v25,   v19);
}
