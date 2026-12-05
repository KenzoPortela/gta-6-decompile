#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408af030.h"
#include "unsorted/140040120.h"
#include "unsorted/14034b360.h"
#include "unsorted/1407d82e0.h"
#include "unsorted/1408ad090.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452829f0.h"

void *class_146324a90::vf17(uint64_t a2, uint64_t a3, uint8_t a4)
{
    struct class_146324a90 *self = this;
    uint32_t v1;
    void *v2, *v6, *v12, *v15, *v17, *v19, *v25;
    uint8_t v3, v5, v20;
    uint128_t v4, v21, v28;
    struct s_1408af030_32 *v7, *v8;
    uint64_t v9, v10, v11, v13, v16, v22, v23, v32, v33;
    float v14, v24, v26, v27, v29, v30, v31;
    bool v18;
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
        sub_1408af2b0(&local_88, ((struct s_1408af2b0_1 *)(((char *)((void *)self)) + 8)), v2, v3);
        v4 = local_88;
        v5 = v3;
        v6 = (void *)local_98;
    } else {
        v7 = (struct s_1408af030_32 *)self->f0x20_64;
        local_90 = (uint64_t)self;
        v8 = v7;
        v9 = 16;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
        v14 = 0.0f;
        for (;;) {
            v4 = sub_1452829f0(((void *)(v8->f0x0_64)), v8->f0x8_16);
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
                *(uint32_u *)v19 = v4;
                *(ptr_u *)(((char *)(v19)) + 8) = v8;
            }
            v14 = as_f32((uint32_t)v4) + v14;
            v8 = ((struct s_140040120_33 *)(((char *)((void *)v8)) + 16));
            if ((uint64_t)v8 != ((uint64_t)v1 << 4) + (uint64_t)v7) {
                v9 = v9 + 16;
                v11 = v11 + 1;
                v13 = v13 + 16;
            } else {
                break;
            }
        }
        v20 = local_a1;
        v5 = v20;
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
        v24 = 0.0f;
        v25 = v12;
        for (;;) {
            v26 = v24 + *(float_u *)v25;
            if (v26 >= as_f32((uint32_t)v21) * v14) {
                sub_1408af2b0(&local_88, ((struct s_1408af2b0_1 *)(*(uint64_u *)(((char *)(v25)) + 8))), v2, v20);
                v4 = local_88;
                break;
            }
            if (v9 == 16) break;
            v24 = v26;
            v25 = ((char *)(v25)) + 16;
            v9 = v9 - 16;
        }
        if (!v18) {
            sub_144d9c130(((uint64_t)(v12)));
        }
    }
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
        v27 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3));
        if (v27 == 0.0f) {
            v28 = 0;
            *(uint128_t *)v6 = v28;
            return v6;
        }
    }
    v29 = self->f0x28_f32;
    v30 = self->f0x2c_f32;
    if (v5 != 0) {
        v31 = as_f32((uint32_t)sub_1408adac0());
    } else {
        v32 = *(uint64_u *)v2;
        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
        *(uint64_u *)v2 = v33;
        v31 = (float)(int32_t)((uint32_t)v33 & 0x7fffff) * 1.1920929e-7f;
    }
    v28 = v_shuffle32x4(v_shuffle32x4(v4, (uint128_t)as_u32(f32_fma(v31, v30, v29)), 0, 1, 4, 3), v4, 0, 1, 2, 4);
    *(uint128_t *)v6 = v28;
    return v6;
}

void sub_1408af2b0(void *a1, struct s_1408af2b0_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    struct s_1408af2b0_32 *v2, *v10, *v17, *v33, *v49;
    uint32_t v3, v32, v46;
    uint128_t v4, v5, v11, v12, v18, v20, v25, v28, v34, v36, v37, v40, v47, v48, v50, v51, v52, v57;
    float v6, v13, v21, v31, v39, v41, v45, v56, v59, v60;
    struct s_1408af2b0_33 *v7, *v9, *v22;
    uint8_t v8;
    uint64_t v14, v15, v16, v26, v27, v29, v35, v38, v42, v43, v44, v53, v54, v55, v58;
    void *v19, *v23, *v30;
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
        v28 = 0;
        v29 = 0;
        for (;;) {
            v30 = ((char *)((void *)v9)) + v29;
            v31 = as_f32((uint32_t)v28) + *(float_u *)v30;
            v28 = insert128(v28, as_u32(v31), 0, 32);
            if (!(v31 >= as_f32((uint32_t)v25) * v6)) goto continue_1408af52e;
            v32 = *(uint32_u *)(((char *)(v30)) + 4);
            v33 = (struct s_1408af2b0_32 *)a2->f0x0_64;
            v34 = *(uint128_t *)v33;
            v35 = (uint64_t)(v32 + 1) << 4;
            v36 = *(uint128_t *)(((char *)((void *)v33)) + ((uint64_t)v32 << 4));
            v37 = *(uint128_t *)(((char *)((void *)v33)) + v35);
            if (v24) {
                v38 = *(uint64_u *)rand;
                v39 = (float)(int32_t)((fn_t)v38)(v35, v33);
                v40 = insert128(0x38000100, as_u32(3.051851e-5f * (float)(int32_t)((fn_t)v38)(insert128(__clobbered_xmm3, as_u32(v39), 0, 32))), 0, 32);
                v41 = 3.051851e-5f * v39;
            } else {
                v42 = *(uint64_u *)a3;
                v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
                v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                *(uint64_u *)a3 = v44;
                v41 = (float)(int32_t)((uint32_t)v43 & 0x7fffff) * 1.1920929e-7f;
                v40 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v44 & 0x7fffff) * 1.1920929e-7f), 0, 32);
            }
            v45 = v41 + as_f32((uint32_t)v40);
            if (v45 > 1.0f) {
                v41 = 1.0f - v41;
            }
            v46 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v45), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v40)), 0, 32), v40);
            v47 = v_fsub32x4(v37, v34);
            v48 = v_fmuladd32x4(v_fsub32x4(v36, v34), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), v34);
            break;
        continue_1408af52e:
            v29 = v29 + 8;
            if ((uint64_t)v3 << 3 == v29) {
                v49 = (struct s_1408af2b0_32 *)a2->f0x0_64;
                v50 = *(uint128_t *)v49;
                v51 = *(uint128_t *)&v49->f0x10_64;
                v52 = *(uint128_t *)&v49->f0x20_64;
                if (v8 == 0) {
                    v53 = *(uint64_u *)a3;
                    v54 = (uint64_t)(uint32_t)v53 * 0x5cdcfaa7 + (v53 >> 32);
                    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
                    *(uint64_u *)a3 = v55;
                    v56 = (float)(int32_t)((uint32_t)v54 & 0x7fffff) * 1.1920929e-7f;
                    v57 = insert128(__clobbered_xmm3, as_u32((float)(int32_t)((uint32_t)v55 & 0x7fffff) * 1.1920929e-7f), 0, 32);
                } else {
                    v58 = *(uint64_u *)rand;
                    v59 = (float)(int32_t)((fn_t)v58)(v29, v28);
                    v57 = insert128(0x38000100, as_u32(3.051851e-5f * (float)(int32_t)((fn_t)v58)(insert128(__clobbered_xmm3, as_u32(v59), 0, 32))), 0, 32);
                    v56 = 3.051851e-5f * v59;
                }
                v60 = v56 + as_f32((uint32_t)v57);
                if (v60 > 1.0f) {
                    v56 = 1.0f - v56;
                }
                v46 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v60), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v57)), 0, 32), v57);
                v47 = v_fsub32x4(v52, v50);
                v48 = v_fmuladd32x4(v_fsub32x4(v51, v50), v_shuffle32x4((uint128_t)as_u32(v56), (uint128_t)as_u32(v56), 0, 0, 0, 0), v50);
                break;
            }
        }
        *(uint128_t *)a1 = v_fmuladd32x4(v47, v_shuffle32x4((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0), v48);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9))); return;
        }
    }
    return;
}
