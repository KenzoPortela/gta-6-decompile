#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e07450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/network/network_141b666b0.h"

int8_t sub_145e07450(struct s_145e07450_0 *a1, struct s_145e07450_1 *a2, void *a3)
{
    uint8_t v1, v24;
    uint32_t v2, v6, v7, v8, v10, v11, v23;
    uint64_t v3, v5, v54;
    struct s_145e07450_32 *v4;
    struct s_145e07450_33 *v9;
    void *v12, *v18;
    uint128_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53;
    float v25, v35, v47;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x328_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                local_148 = *(uint128_t *)((void *)a2 + 48);
                v5 = v2;
            } else {
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
                    local_148 = *(uint128_t *)((void *)a2 + 48);
                    v5 = v2;
                } else {
                    v7 = v4->f0x30_32;
                    if ((v6 & v7) != v7) {
                        local_148 = *(uint128_t *)((void *)a2 + 48);
                        v5 = v2;
                    } else if (v4->f0x0_64 == 0) {
                        local_148 = *(uint128_t *)((void *)a2 + 48);
                        v5 = v2;
                    } else {
                        local_168 = *(uint128_t *)((void *)a2 + 96);
                        sub_1417b1710(v2, a2->f0x330_64, &local_148, &local_168);
                        v8 = a2->f0x328_32;
                        v3 = v8 & 0x1ffff;
                        v5 = v8;
                    }
                }
            }
        } else {
            local_148 = *(uint128_t *)((void *)a2 + 48);
            v5 = v2;
        }
        if ((uint32_t)v3 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)(((uint32_t)v5 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                *(uint128_t *)local_158 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)(uint32_t)v3 << 2));
                if (((v10 >> 17) & 0x3ff) != (uint32_t)v5 >> 22) {
                    *(uint128_t *)local_158 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) != v11) {
                        *(uint128_t *)local_158 = *(uint128_t *)((void *)a2 + 64);
                    } else if (v9->f0x0_64 == 0) {
                        *(uint128_t *)local_158 = *(uint128_t *)((void *)a2 + 64);
                    } else {
                        local_168 = *(uint128_t *)((void *)a2 + 112);
                        sub_141b40fc0(v5, a2->f0x330_64, local_158, &local_168);
                        v5 = a2->f0x328_32;
                    }
                }
            }
        } else {
            *(uint128_t *)local_158 = *(uint128_t *)((void *)a2 + 64);
        }
        v12 = (void *)a2 + 192;
        v13 = *(uint128_t *)local_158;
        local_168 = *(uint128_t *)v12;
        sub_1417b1710(v5, a2->f0x330_64, local_158, &local_168);
        v14 = local_148;
        v15 = *(uint128_t *)local_158;
        local_168 = *(uint128_t *)v12;
        v16 = v_fsub32x4(v14, v13);
        sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_c8, &local_168);
        v17 = local_c8;
        local_f8 = v14;
        local_e8 = v17;
        local_108 = v16;
        sub_141b666b0(&local_168, &local_e8, &local_f8, &local_108);
        v18 = (void *)a2 + 208;
        v19 = local_168;
        local_168 = *(uint128_t *)v18;
        sub_1417b1710(a2->f0x328_32, a2->f0x330_64, local_158, &local_168);
        v20 = *(uint32_u *)&local_158[8];
        local_168 = *(uint128_t *)v18;
        sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_d8, &local_168);
        v21 = local_d8;
        local_128 = v14;
        local_118 = v21;
        local_138 = v16;
        sub_141b666b0(&local_168, &local_118, &local_128, &local_138);
        v22 = v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), local_168, 4, 5, 2, 3);
        v23 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v22, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v22, u128(0x358637bd358637bd, 0x358637bd358637bd))));
        v24 = (uint8_t)v23 & 7;
        v1 = v24 != 7;
        if (v24 != 7) {
            v25 = a1->f0x8_f32;
            v26 = v_fsub32x4(v14, v22);
            v27 = v_fsub32x4(v14, v_shuffle32x4(v19, v15, 0, 1, 6, 6));
            v28 = v_fmul32x4(v26, v26);
            v29 = v_fmul32x4(v27, v27);
            v30 = v_shuffle32x4(v29, 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v32 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v35 = as_f32(rsqrtss((uint32_t)v31));
            v36 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v38 = rsqrtps(v36);
            v39 = (uint128_t)as_u32(v25 - as_f32((uint32_t)v_shuffle64x2(v27, v27, 1, 2)));
            v40 = (uint128_t)as_u32(v25 - as_f32((uint32_t)v_shuffle64x2(v26, v26, 1, 2)));
            v41 = v_fmul32x4(v_fmul32x4(v27, v13), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000))), v38, v_fneg32x4(v38)));
            v42 = insert128(v31, as_u32(f32_fma(f32_fma(-0.5f, v35 * v35 * as_f32((uint32_t)v31), 0.5f), v35, v35) * as_f32((uint32_t)v31)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v31)), 0, 32);
            v43 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
            v44 = rsqrtps(v37);
            v45 = v_fmul32x4(v_fmul32x4(v26, v13), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v37), u128(0x3f0000003f000000, 0x3f0000003f000000))), v44, v_fneg32x4(v44)));
            v46 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v47 = as_f32(rsqrtss((uint32_t)v46));
            v48 = a1->f0x0_32;
            v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v46)), 0, 32) & insert128(v46, as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * as_f32((uint32_t)v46), 0.5f), v47, v47) * as_f32((uint32_t)v46)), 0, 32);
            v50 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))), v49, v49 ^ u128(0x8000000080000000, 0x8000000080000000));
            v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
            *(uint128_t *)(a3 + 80) = v_shuffle32x4(v_shuffle32x4(v51, (uint128_t)as_u32(v25), 0, -1, 4, -1), v51, 0, 1, 2, 4);
            *(uint128_t *)(a3 + 96) = v_shuffle32x4(v_shuffle32x4(v48, (uint128_t)as_u32(v25), 0, 1, 4, 3), v48, 0, 1, 2, 4);
            *(uint128_t *)(a3 + 16) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v51, v43, 0, 4, 1, 5), v39, 0, 1, 4, 3), v51, 0, 1, 2, 4);
            v52 = v_shuffle32x4(v51, v50, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v48, v50, 0, 4, 2, 3);
            *(uint128_t *)(a3 + 32) = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v43, 0, 4, 1, 5), v39, 0, 1, 4, 3), v48, 0, 1, 2, 4);
            v54 = (uint64_t)as_u32(v25) ^ 0x8000000080000000;
            *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v52, v40, 0, 1, 4, 3), v51, 0, 1, 2, 4);
            *(uint128_t *)(a3 + 48) = v_shuffle32x4(v_shuffle32x4(v53, v40, 0, 1, 4, 3), v48, 0, 1, 2, 4);
            *(uint128_t *)(a3 + 64) = v_shuffle32x4(insert128(v52, v54, 64, 64), v51, 0, 1, 2, 4);
            *(uint128_t *)(a3 + 112) = v_shuffle32x4(insert128(v53, v54, 64, 64), v48, 0, 1, 2, 4);
        }
    }
    return v1;
}
