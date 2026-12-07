#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202b450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

uint128_t sub_14202b450(struct s_14202b450_0 *a1, struct s_14202b450_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    struct s_14202b450_32 *v1;
    bool v2;
    struct s_14202b450_33 *v3;
    struct s_14202b450_34 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v13, v15, v19, v20, v21, v24, v25, v26, v28, v29, v33, v38,
        v39, v40, v41, v44, v45, v47, v49, v50, v52;
    float v12, v18, v22, v23, v27, v30, v32, v34, v35, v37, v42, v48, v51;
    uint32_t v14, v36;
    void *v16, *v17, *v43, *v46;
    struct s_14202b450_35 *v31;
    uint8_t v53;
    uint32_t local_128;
    uint8_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_14202b450_32 *)a1->f0x10_64;
    v2 = ((a1->f0x20_32 != -1) & (v1 != NULL)) == 0;
    if (v2) {
        if (a1->f0x30_64 == 0) {
            return 0xbf800000;
        }
        if (a1->f0x40_32 == -1) {
            return 0xbf800000;
        }
    }
    v3 = *(ptr_u *)&g_14abb6918;
    local_d8 = *(uint128_t *)(v3->f0x0_64 + (a2->f0x50_32 & 0x1ffff) * v3->f0x8_32 + 112);
    sub_144dc3790(&local_d8, &local_118);
    v4 = (struct s_14202b450_34 *)(uint64_t)((uint32_t)*(uint8_t *)(a2->f0x30_64 + ((uint64_t)a2->f0x8c_32 << 6) + 82) << 4);
    v5 = *(uint128_t *)(g_1466dea90 + (uint64_t)v4);
    v6 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
    v7 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(a3, a3)) & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v5);
    v8 = v_shuffle32x4(v7, v7, 1, 0, 7, 7);
    v9 = v_fadd32x4(v6, v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v8, v6), v9, 0, 4, 1, 5), v_shuffle32x4(v5, v9, 2, 1, 5, 7), 2, 1, 4, 6);
    if (v2) {
        v11 = 0x3f800000;
        v12 = 100.0f;
        v13 = 0xbf800000;
    } else {
        v14 = v1->f0x9c_32;
        v4 = (struct s_14202b450_34 *)sub_144dd79f0(v14);
        if (v4 == NULL) {
            v15 = 0x3f800000;
            v11 = 0x3f800000;
        } else {
            v16 = (void *)v4->f0x11e8_64;
            if (v16 == NULL) {
                v15 = 0x3f800000;
                v11 = 0x3f800000;
            } else {
                if ((uint8_t)sub_1401ef030(v14, 0, 0) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v1, v16 + 0x28b0,   &v15);
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v1,   &v15);
                }
                v17 = v16 + 0x28a0;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v1, v17,   &v4,   &v11);
            }
        }
        local_e8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_e8, &local_108);
        v18 = f32_min_x86(as_f32((uint32_t)v15), as_f32((uint32_t)a3));
        v19 = insert128(v15, as_u32(v18), 0, 32);
        v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_108, local_118), v10), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v12 = f32_max_x86(0.0f, f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22) - a1->f0x1c_f32);
        if (as_f32((uint32_t)a4) > v12) {
            v23 = as_f32(a7);
            local_128 = as_u32(v18);
            local_120 = 0;
            v24 = 0;
            v25 = a4;
            v26 = (uint128_t)as_u32(f32_min_x86(v23, as_f32((uint32_t)v15)));
            v13 = ((float (*)(FD_ANYARGS))sub_14541e760)(v12, v24, v25, v26, local_128, local_120,   &v4);
        } else {
            v27 = as_f32((uint32_t)a4) + as_f32((uint32_t)a4);
            v28 = insert128(a4, as_u32(v27), 0, 32);
            if (v27 > v12) {
                local_128 = a3;
                local_120 = 0;
                v29 = a4;
                v13 = ((float (*)(FD_ANYARGS))sub_14541e760)(v12, v29, v28, v19, local_128, local_120,   &v4);
            } else {
                v13 = 0xbf800000;
            }
        }
    }
    v30 = as_f32(a6);
    v31 = (struct s_14202b450_35 *)a1->f0x30_64;
    if (v31 == NULL) {
        v32 = 100.0f;
        v33 = 0xbf800000;
        v34 = 1.0f;
    } else if (a1->f0x40_32 == -1) {
        v32 = 100.0f;
        v33 = 0xbf800000;
        v34 = 1.0f;
    } else {
        v35 = as_f32(a5);
        local_f8 = *(uint128_t *)((void *)v31 + 112);
        sub_144dc3790(&local_f8, &local_108);
        v36 = v31->f0x9c_32;
        v37 = v35 + as_f32((uint32_t)a4);
        v38 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_108, local_118), v10), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v32 = f32_max_x86(0.0f, f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40)) - a1->f0x3c_f32);
        v4 = (struct s_14202b450_34 *)sub_144dd79f0(v36);
        if (v4 == NULL) {
            v41 = a8;
            v42 = 1.0f;
            v34 = 1.0f;
        } else {
            v41 = a8;
            v43 = (void *)v4->f0x11e8_64;
            if (v43 == NULL) {
                v42 = 1.0f;
                v34 = 1.0f;
            } else {
                if ((uint8_t)sub_1401ef030(v36, 0, 0) != 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v31, v43 + 0x28b0,   &v44);
                    v42 = as_f32((uint32_t)v44);
                } else {
                    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v31,   &v45);
                    v42 = as_f32((uint32_t)v45);
                }
                v46 = v43 + 0x28a0;
                ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(v31, v46,   &v4,   &v47);
                v34 = as_f32((uint32_t)v47);
            }
        }
        v48 = f32_max_x86(as_f32((uint32_t)a3), f32_min_x86(as_f32((uint32_t)v41), v42));
        v49 = insert128(a3, as_u32(v48), 0, 32);
        if (v37 > v32) {
            local_128 = as_u32(v48);
            local_120 = 0;
            v50 = (uint128_t)as_u32(v37);
            v33 = ((float (*)(FD_ANYARGS))sub_14541e760)(v32, 0.0f, v50, v41, local_128, local_120,   &v4);
            v30 = as_f32(a6);
        } else if (a1->f0x10_64 == 0 || a1->f0x20_32 == -1) {
            v51 = v37 + v37;
            if (!(v51 > v32)) {
                v33 = 0xbf800000;
                v30 = as_f32(a6);
            } else {
                local_128 = a3;
                local_120 = 0;
                v52 = (uint128_t)as_u32(v51);
                v33 = ((float (*)(FD_ANYARGS))sub_14541e760)(v32, 0.0f, v52, v49, local_128, local_120,   &v4);
                v30 = as_f32(a6);
            }
        } else {
            v33 = 0xbf800000;
            v30 = as_f32(a6);
        }
    }
    if (v30 > v32 && as_f32((uint32_t)v33) > 0.0f && v12 > v32) {
        return v33;
    }
    if (v30 > v12 && as_f32((uint32_t)v13) > 0.0f && v32 > v12) {
        return v13;
    }
    if (a1->f0x10_64 == 0 || a1->f0x20_32 == -1) {
        v53 = (as_f32((uint32_t)a3) > v34) & ((a1->f0x40_32 != -1) & (a1->f0x30_64 != 0));
    } else {
        v53 = as_f32((uint32_t)v11) > as_f32((uint32_t)a3);
    }
    if (!(as_f32((uint32_t)v13) > 0.0f)) {
        return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13)), v13, v33);
    }
    if (as_f32((uint32_t)v33) > 0.0f) {
        if (v53 == 0) {
            return insert128(v13, as_u32(f32_max_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v33))), 0, 32);
        }
        return insert128(v13, as_u32(f32_min_x86(as_f32((uint32_t)v13), as_f32((uint32_t)v33))), 0, 32);
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v13)), v13, v33);
}
