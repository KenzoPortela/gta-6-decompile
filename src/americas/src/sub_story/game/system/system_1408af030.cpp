#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408af030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/network/network_1407d82e0.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_1452829f0.h"

void *class_146324a90::vf17(uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_146324a90 *self = this;
    uint32_t v1;
    void *v2, *v6, *v12, *v15, *v17, *v19, *v26;
    uint8_t v3, v4, v20;
    uint128_t v5, v21, v30;
    struct s_1408af030_32 *v7;
    uint64_t v8, v9, v10, v11, v13, v16, v22, v23, v34, v35;
    float v14, v24, v25, v27, v29, v31, v32, v33;
    bool v18, v28;
    uint8_t local_a1;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;

    v1 = self->f0x1c_32;
    local_a1 = a4;
    local_a0 = a3;
    local_98 = a2;
    if (v1 == 0) {
        v2 = (void *)local_a0;
        v3 = local_a1;
        v4 = v3;
        sub_1408af2b0(&local_88, ((struct s_1408af2b0_1 *)(((char *)((void *)self)) + 8)), v2, v3);
        v5 = local_88;
        v6 = (void *)local_98;
    } else {
        v7 = (struct s_1408af030_32 *)self->f0x20_64;
        local_90 = (uint64_t)self;
        v8 = ((uint64_t)v1 << 4) + (uint64_t)v7;
        v9 = 16;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
        v14 = 0.0f;
        for (;;) {
            v5 = sub_1452829f0(((void *)(v7->f0x0_64)), v7->f0x8_16);
            if (v11 == (uint32_t)v10) {
                v10 = (v11 < 2 ? 1 : (uint32_t)v11 >> 1) + (uint32_t)v11;
                v15 = (void *)sub_144d9c140(8, v10 << 4);
                if (v11 != 0) {
                    v16 = 0;
                    do {
                        v17 = ((char *)(v15)) + v16;
                        if (v17 != NULL) {
                            *(uint128_u *)v17 = *(uint128_u *)(((char *)(v12)) + v16);
                        }
                        v16 = v16 + 16;
                    } while (v13 != v16);
                }
                if (v12 != NULL) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                v12 = v15;
            }
            v18 = v12 == NULL;
            if (!v18) {
                v19 = ((char *)(v12)) + (v11 << 4);
                *(uint32_u *)v19 = v5;
                *(ptr_u *)(((char *)(v19)) + 8) = v7;
            }
            v14 = as_f32((uint32_t)v5) + v14;
            v7 = ((struct s_140040120_33 *)(((char *)((void *)v7)) + 16));
            if ((uint64_t)v7 != v8) {
                v9 = v9 + 16;
                v11 = v11 + 1;
                v13 = v13 + 16;
            } else {
                break;
            }
        }
        v20 = local_a1;
        v4 = v20;
        if (v20 != 0) {
            v21 = sub_1408adac0();
            v2 = (void *)local_a0;
            v6 = (void *)local_98;
        } else {
            v2 = (void *)local_a0;
            v6 = (void *)local_98;
            v22 = *(uint64_u *)v2;
            v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)v2 = v23;
            v21 = insert128(__clobbered_xmm1, as_u32((float)(int32_t)((uint32_t)v23 & 0x7fffff) * 1.1920929e-7f), 0, 32);
        }
        self = (struct class_146324a90 *)local_90;
        v24 = as_f32((uint32_t)v21) * v14;
        v25 = 0.0f;
        v26 = v12;
        for (;;) {
            v27 = v25 + *(float_u *)v26;
            v25 = v27;
            if (v27 >= v24) {
                sub_1408af2b0(&local_88, ((struct s_1408af2b0_1 *)(*(uint64_u *)(((char *)(v26)) + 8))), v2, v20);
                v5 = local_88;
                break;
            }
            if (v9 == 16) break;
            v26 = ((char *)(v26)) + 16;
            v9 = v9 - 16;
        }
        if (!v18) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    v28 = f32_unordered(as_f32((uint32_t)v5), 0.0f);
    if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !v28) {
        v29 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        if (v29 == 0.0f) {
            v30 = 0;
            *(uint128_t *)v6 = v30;
            return v6;
        }
    }
    v31 = self->f0x28_f32;
    v32 = self->f0x2c_f32;
    if (v4 != 0) {
        v33 = as_f32((uint32_t)sub_1408adac0());
    } else {
        v34 = *(uint64_u *)v2;
        v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
        *(uint64_u *)v2 = v35;
        v33 = (float)(int32_t)((uint32_t)v35 & 0x7fffff) * 1.1920929e-7f;
    }
    v30 = v_shuffle32x4(v_shuffle32x4(v5, (uint128_t)as_u32(f32_fma(v33, v32, v31)), 0, 1, 4, 3), v5, 0, 1, 2, 4);
    *(uint128_t *)v6 = v30;
    return v6;
}

void sub_1408af2b0(void *a1, struct s_1408af2b0_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    struct s_1408af2b0_32 *v2, *v10, *v17, *v35, *v52;
    uint32_t v3, v34, v49;
    uint128_t v4, v5, v11, v12, v18, v20, v25, v30, v36, v38, v39, v43, v48, v50, v51, v53, v54, v55,
        v60, v64;
    float v6, v13, v21, v28, v33, v41, v42, v47, v59, v62, v63;
    struct s_1408af2b0_33 *v7, *v9, *v22;
    uint8_t v8;
    uint64_t v14, v15, v16, v26, v27, v29, v31, v37, v40, v44, v45, v46, v56, v57, v58, v61;
    void *v19, *v23, *v32;
    bool v24;
    uint8_t local_139;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x8_16;
    if (v1 < 3) {
        *(uint128_t *)a1 = 0;
    } else {
        v2 = (struct s_1408af2b0_32 *)a2->f0x0_64;
        v3 = (uint64_t)v1 + 0xfffffffe;
        v4 = v2->f0x0_64;
        v5 = v2->f0x20_64;
        local_b8 = v2->f0x10_64;
        local_a8 = v4;
        local_c8 = v5;
        v6 = as_f32((uint32_t)sub_145282ac0(&local_a8, &local_b8, &local_c8)) * 0.5f;
        v7 = (struct s_1408af2b0_33 *)sub_144d9c140(4, 8);
        if (v7 != NULL) {
            v7->f0x0_f32 = v6;
            v7->f0x4_32 = 1;
        }
        if (v3 == 1) {
            v8 = a4;
            v3 = 1;
            v9 = v7;
        } else {
            v10 = (struct s_1408af2b0_32 *)a2->f0x0_64;
            local_139 = a4;
            v11 = v10->f0x0_64;
            v12 = v10->f0x30_64;
            local_e8 = v10->f0x20_64;
            local_d8 = v11;
            local_f8 = v12;
            v13 = as_f32((uint32_t)sub_145282ac0(&local_d8, &local_e8, &local_f8)) * 0.5f;
            v9 = (struct s_1408af2b0_33 *)sub_144d9c140(4, 16);
            v9->f0x0_64 = v7->f0x0_64;
            sub_144d9c130(((uint64_t)(v7)));
            v6 = v13 + v6;
            v9->f0x8_f32 = v13;
            v9->f0xc_32 = 2;
            if (v3 == 2) {
                v14 = 16;
                v3 = 2;
            } else {
                local_138 = (uint64_t)a3;
                local_130 = (uint64_t)a1;
                v14 = 16;
                v15 = 2;
                v16 = 2;
                do {
                    v17 = (struct s_1408af2b0_32 *)a2->f0x0_64;
                    v18 = v17->f0x0_64;
                    v19 = ((char *)((void *)v17)) + (v14 << 1);
                    v20 = *(uint64_u *)(((char *)(v19)) + 32);
                    local_118 = *(uint64_u *)(((char *)(v19)) + 16);
                    local_108 = v18;
                    local_128 = v20;
                    v21 = as_f32((uint32_t)sub_145282ac0(&local_108, &local_118, &local_128)) * 0.5f;
                    if (v16 == (uint32_t)v15) {
                        v15 = ((uint32_t)v16 >> 1) + (uint32_t)v16;
                        v22 = (struct s_1408af2b0_33 *)sub_144d9c140(4, v15 << 3);
                        memcpy(v22, v9, v14);
                        if (v9 != NULL) {
                            sub_144d9c130(((uint64_t)(v9)));
                        }
                        v9 = v22;
                    }
                    if (v9 != NULL) {
                        v23 = ((char *)((void *)v9)) + v14;
                        *(float_u *)v23 = v21;
                        *(uint32_u *)(((char *)(v23)) + 4) = v16 + 1;
                    }
                    v6 = v21 + v6;
                    v16 = v16 + 1;
                    v14 = v14 + 8;
                } while (v3 != v16);
                a3 = (void *)local_138;
                a1 = (void *)local_130;
            }
            v8 = local_139;
        }
        v24 = v8 != 0;
        if (v24) {
            v25 = sub_1408adac0();
        } else {
            v26 = *(uint64_u *)a3;
            v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
            *(uint64_u *)a3 = v27;
            v25 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v27 & 0x7fffff) * 1.1920929e-7f), 0, 32);
        }
        v28 = as_f32((uint32_t)v25) * v6;
        v29 = (uint64_t)v3 << 3;
        v30 = 0;
        v31 = 0;
        for (;;) {
            v32 = ((char *)((void *)v9)) + v31;
            v33 = as_f32((uint32_t)v30) + *(float_u *)v32;
            v30 = insert128(v30, as_u32(v33), 0, 32);
            if (!(v33 >= v28)) goto continue_1408af52e;
            v34 = *(uint32_u *)(((char *)(v32)) + 4);
            v35 = (struct s_1408af2b0_32 *)a2->f0x0_64;
            v36 = *(uint128_t *)v35;
            v37 = (uint64_t)(v34 + 1) << 4;
            v38 = *(uint128_t *)(((char *)((void *)v35)) + ((uint64_t)v34 << 4));
            v39 = *(uint128_t *)(((char *)((void *)v35)) + v37);
            if (v24) {
                v40 = *(uint64_u *)rand;
                v41 = (float)((int32_t (*)(FD_ANYARGS))((fn_t)v40))(v37, v35);
                v42 = 3.051851e-5f * v41;
                v43 = insert128(0x38000100, as_u32(3.051851e-5f * (float)((int32_t (*)(FD_ANYARGS))((fn_t)v40))(insert128(__clobbered_xmm3, as_u32(v41), 0, 32))), 0, 32);
            } else {
                v44 = *(uint64_u *)a3;
                v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
                v46 = (uint64_t)(uint32_t)v45 * 0x5cdcfaa7 + (v45 >> 32);
                *(uint64_u *)a3 = v46;
                v42 = (float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f;
                v43 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v46 & 0x7fffff) * 1.1920929e-7f), 0, 32);
            }
            v47 = v42 + as_f32((uint32_t)v43);
            v48 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v43)), 0, 32);
            if (v47 > 1.0f) {
                v42 = 1.0f - v42;
            }
            v49 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v47), 0, 32), v48, v43);
            v50 = v_fsub32x4(v39, v36);
            v51 = v_fmuladd32x4(v_fsub32x4(v38, v36), v_shuffle32x4((uint128_t)as_u32(v42), (uint128_t)as_u32(v42), 0, 0, 0, 0), v36);
            break;
        continue_1408af52e:
            v31 = v31 + 8;
            if (v29 == v31) {
                v52 = (struct s_1408af2b0_32 *)a2->f0x0_64;
                v53 = *(uint128_t *)v52;
                v54 = *(uint128_t *)&v52->f0x10_64;
                v55 = *(uint128_t *)&v52->f0x20_64;
                if (v8 == 0) {
                    v56 = *(uint64_u *)a3;
                    v57 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
                    v58 = (uint64_t)(uint32_t)v57 * 0x5cdcfaa7 + (v57 >> 32);
                    *(uint64_u *)a3 = v58;
                    v59 = (float)(int32_t)((uint32_t)v57 & 0x7fffff) * 1.1920929e-7f;
                    v60 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v58 & 0x7fffff) * 1.1920929e-7f), 0, 32);
                } else {
                    v61 = *(uint64_u *)rand;
                    v62 = (float)((int32_t (*)(FD_ANYARGS))((fn_t)v61))(v31, v30);
                    v59 = 3.051851e-5f * v62;
                    v60 = insert128(0x38000100, as_u32(3.051851e-5f * (float)((int32_t (*)(FD_ANYARGS))((fn_t)v61))(insert128(__clobbered_xmm3, as_u32(v62), 0, 32))), 0, 32);
                }
                v63 = v59 + as_f32((uint32_t)v60);
                v64 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v60)), 0, 32);
                if (v63 > 1.0f) {
                    v59 = 1.0f - v59;
                }
                v49 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v63), 0, 32), v64, v60);
                v50 = v_fsub32x4(v55, v53);
                v51 = v_fmuladd32x4(v_fsub32x4(v54, v53), v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0), v53);
                break;
            }
        }
        *(uint128_t *)a1 = v_fmuladd32x4(v50, v_shuffle32x4((uint128_t)v49, (uint128_t)v49, 0, 0, 0, 0), v51);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9))); return;
        }
    }
    return;
}
