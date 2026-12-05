#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ed250.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140049600.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1402713e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379820.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14082e1f0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408830e0.h"
#include "unsorted/140ac8cc0.h"
#include "unsorted/140acfa70.h"
#include "unsorted/140ec2bd0.h"
#include "unsorted/140ec8800.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144fe3370.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3840.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451b2320.h"
#include "unsorted/14529f910.h"
#include "unsorted/1458e26b0.h"

uint64_t sub_1402ed250(struct class_1466ccf00 *a1, struct s_1402ed250_1 *a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    struct s_1402ed250_32 *v1;
    struct s_140271460_0 *v2;
    uint64_t v3, v10, v24, v25, v31, v35, v42, v56;
    int32_t v4, v7, v8, v23;
    uint8_t v5, v21, v22, v26, v27, v28, v29, v30, v32, v33, v34, v36, v37, v41, v43, v44, v46, v47, v52;
    uint32_t v6, v45, v48, v50;
    float v9, v49;
    struct s_1402ed250_33 *v11, *v12, *v13;
    uint128_t v14, v15, v16, v17, v18, v38, v39, v40;
    void *v19, *v20;
    struct s_1402ed250_35 *v51;
    struct s_1402ed250_36 *v53;
    struct s_1402ed250_37 *v54;
    struct s_140872830_2 *v55;
    struct s_1450cb0e0_0 *v57;
    struct s_1402ed250_34 *v58;
    uint8_t local_255;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint64_t local_248;
    uint64_t local_240;
    uint64_t local_238;
    uint8_t local_230[4];
    uint32_t local_22c;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint64_t local_a8;

    v1 = (struct s_1402ed250_32 *)sub_144dc2c90(a1->f0x18_32, ((struct s_1414e0810_1 *)(a1->f0x20_64)));
    if (v1 == NULL) {
        return a1->vt->vf4(a1);
    }
    v2 = (struct s_140271460_0 *)sub_144da0df0(*(uint32_u *)(a1->f0x8_64 + 156));
    v3 = sub_140883a50(((struct s_14000af30_33 *)(a1)), a1->f0x131_8);
    if ((uint8_t)v3 == 0) {
        if ((uint8_t)a3 != 0) {
            if ((a1->f0x34_8 & 4) != 0) {
                sub_140379820(((struct s_140379820_0 *)(v1)));
                return a1->vt->vf4(a1);
            }
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v1)));
            return a1->vt->vf4(a1);
        }
        if (v2 != NULL) {
            sub_140271460(v2, 0);
        }
    }
    if (v1->f0xd5_8 != 1) {
        return v3;
    }
    v4 = a2->f0x15f4_32;
    if (v4 < 1) {
        return v3;
    }
    v5 = a1->f0x34_8;
    v6 = (r15 & 0xffffffffffffff00) | v5;
    v7 = (int16_t)v1->f0x4_16;
    if (v4 >= v7) {
        v8 = (int16_t)v1->f0x6_16 + a1->f0x38_32;
        local_240 = (uint64_t)v2;
        local_255 = v5;
        a1->f0x34_8 = (v5 & 0xfe) | (v4 >= v8);
        sub_144fe3370(((struct s_1400016d0_33 *)(a1->f0x8_64)), &local_22c, local_230, 1);
        v9 = as_f32(local_22c) + -0.5f;
        v10 = sub_144fe3840(((struct s_1400016d0_33 *)(a1->f0x8_64)), 0);
        v11 = (struct s_1402ed250_33 *)a1->f0x8_64;
        VCALL(v11, 138)(v11, local_1a8, (uint32_t)v10);
        v12 = (struct s_1402ed250_33 *)a1->f0x8_64;
        VCALL(v12, 138)(v12, &local_208, (uint8_t)v10 ^ 1);
        v13 = (struct s_1402ed250_33 *)a1->f0x8_64;
        v14 = *(uint128_t *)(((char *)((void *)v13)) + 64);
        if (a1->f0x120_32 != 32) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((uint8_t)v10 != 0) {
            v14 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v15 = local_208;
        v16 = (uint128_t)as_u32(f32_max_x86(v9, 0.5f) * 0.5f);
        v17 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14);
        v18 = v_fadd32x4(v17, *(uint128_u *)local_1a8);
        local_1f8 = *(uint128_t *)(((char *)((void *)v13)) + 112);
        sub_144dc3790(&local_1f8, &local_218);
        sub_144fe3470(&local_228, v13, 0);
        v19 = ((char *)((void *)a2)) + 16;
        local_238 = (uint64_t)a2;
        v20 = ((char *)((void *)a2)) + (uint64_t)(uint32_t)(v4 - 1) * 160;
        v21 = *(uint8_t *)(((char *)(v20)) + 173);
        v22 = v21 << 4;
        v23 = (v4 > v8 ? 0 : (uint32_t)(((uint64_t)(a1->f0x120_32 == 32) << 1) - 1)) + ((int8_t)(v22 == 240 ? (uint32_t)v21 : (uint32_t)v22) >> 4);
        sub_140acfa70(((struct s_14000af30_33 *)(a1)), 1, (uint32_t)v23);
        local_254 = 0xffffffff;
        if (v4 == 1) {
            r14 = 0xffffffff;
        } else {
            r14 = *(uint32_u *)(((char *)(v19)) + (uint64_t)(uint32_t)(v4 - 2) * 160 + 88);
        }
        local_248 = *(uint64_u *)&g_14a9e88c0;
        local_24c = *(uint32_u *)(((char *)(v20)) + 104);
        local_250 = *(uint32_u *)(((char *)(v19)) + (uint64_t)(uint32_t)v4 * 160 + 88);
        v24 = (uint64_t)(uint32_t)v4 + 1;
        a2 = (struct s_1402ed250_1 *)local_238;
        if ((int32_t)v24 < (int32_t)a2->f0x15f0_32) {
            local_254 = *(uint32_u *)(((char *)(v19)) + v24 * 160 + 88);
        }
        local_1b8 = v_fsub32x4(v15, v17);
        v25 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1b8)), 0, 0);
        v26 = a1->f0x34_8;
        if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v25 >= v23) : (uint32_t)((int32_t)v25 <= v23)) != 1) {
            v27 = v26;
        } else {
            v28 = (v26 & 0xe7) | 8;
            a1->f0x34_8 = v28;
            v27 = v28;
        }
        v2 = (struct s_140271460_0 *)local_240;
        if ((v27 & 8) != 0) {
            v29 = (v27 & 0xeb) | 4;
            a1->f0x34_8 = v29;
            v30 = v29;
        } else {
            local_1c8 = local_218;
            v31 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1c8)), 0, 0);
            v30 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v31 >= v23) : (uint32_t)((int32_t)v31 <= v23)) == 1) {
                v32 = (v30 & 0xeb) | 4;
                a1->f0x34_8 = v32;
                v30 = v32;
            }
        }
        if ((v30 & 4) != 0) {
            v33 = v30 | 2;
            a1->f0x34_8 = v33;
            v34 = v33;
        } else {
            local_1d8 = v18;
            v35 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1d8)), 0, 0);
            v34 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v35 >= v23) : (uint32_t)((int32_t)v35 <= v23)) == 1) {
                v36 = v34 | 2;
                a1->f0x34_8 = v36;
                v34 = v36;
            }
        }
        if (a1->f0x46_8 == 1) {
            v37 = v34 & 0xef;
            a1->f0x34_8 = v37;
            v34 = v37;
        }
        if ((~v34 & 0x12) == 0) {
            v38 = local_228;
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (2.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) {
                v41 = v34 & 0xef;
                a1->f0x34_8 = v41;
                v34 = v41;
            }
        }
        if ((v34 & 0x10) != 0) {
            local_1e8 = v_fmuladd32x4(local_228, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), local_218);
            v42 = sub_140ec6200(((void *)(local_248)), (uint32_t)r14, local_24c, local_250, local_254, ((uint64_t)(&local_1e8)), 0, 0);
            v43 = a1->f0x34_8;
            if ((uint8_t)(a1->f0x120_32 == 32 ? (uint32_t)((int32_t)v42 >= v23) : (uint32_t)((int32_t)v42 <= v23)) != 1) {
                v34 = v43;
            } else {
                v44 = v43 & 0xef;
                a1->f0x34_8 = v44;
                v34 = v44;
            }
        }
        v45 = (int16_t)v1->f0x4_16;
        v6 = ((uint64_t)(uint32_t)v23 & 0xffffffffffffff00) | local_255;
    } else {
        v46 = (v5 & 0xe1) | 0x10;
        a1->f0x34_8 = v46;
        v34 = v46;
        v45 = v7;
    }
    if ((~v34 & 9) != 0) {
        v47 = 0;
    } else {
        v48 = v4 - v45;
        if (v48 >= v1->f0xc_32) {
            v47 = 1;
        } else {
            v49 = *(float_u *)(v1->f0x10_64 + ((uint64_t)v48 << 4) + 4);
            v47 = 0.1f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v49) ^ u128(0x8000000080000000, 0x8000000080000000))), v49);
        }
    }
    if (a1->f0x46_8 == 1 && a1->f0x5c_32 != 0) {
        sub_140271460(v2, 0);
        v47 = 1;
    }
    if ((v47 & (uint8_t)a3) == 0) {
        v3 = sub_1451b2c50(((struct s_14000af30_33 *)(a1)), a2);
        if (v2 != NULL && a1->f0x46_8 == 0) {
            if (v47 != 0) {
                sub_140271460(v2, 0);
                goto L_b62;
            }
            if (((uint8_t)v6 & 4) >> 2 == (a1->f0x34_8 & 4) >> 2) {
                if ((uint8_t)v3 != 0) goto L_b62;
                v50 = v3;
            } else {
                v50 = v3;
                v51 = (struct s_1402ed250_35 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
                if (v51 != NULL) {
                    v51->f0x114_8 = 1;
                }
            }
            sub_140271460(v2, 0);
            v3 = v50;
        }
        v52 = (uint8_t)v3 | ((uint8_t)a3 ^ 1);
        if ((v47 | v52) == 0) {
            v53 = (struct s_1402ed250_36 *)sub_140383930(a1->f0x54_32);
            if (v53 != NULL && ((a1->f0x34_8 & 1) != 0 || v4 > (int16_t)v1->f0x4_16)) {
                v54 = (struct s_1402ed250_37 *)sub_144eb3750(*(uint32_u *)(a1->f0x8_64 + 156));
                v55 = (struct s_140872830_2 *)sub_144eb3750(v53->f0x9c_32);
                if (v54 != NULL && v55 != NULL) {
                    if ((uint8_t)sub_14506d5a0(v54->f0x9c_32) != 0) {
                        ((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_1a8))->ctor_2(v55);
                        sub_14082e1f0(((struct class_14626cb90 *)(local_1a8)), -1.0f);
                        v56 = ((uint64_t)(((struct class_14626e6c0 *)((struct class_14626e6c0 *)local_1a8))->vf140()));
                        if (v56 != 0) {
                            sub_140871790(v54->f0x9c_32, ((void *)(v56)));
                        }
                        *(ptr_u *)local_1a8 = (void *)&g_1467149b0;
                        v57 = (struct s_1450cb0e0_0 *)local_a8;
                        if (v57 != NULL) {
                            sub_1450cb0e0(v57, &local_a8);
                        }
                        local_a8 = 0;
                        class_146209880__dtor((struct class_146209880 *)local_1a8);
                    }
                }
            }
            sub_1402f1ec0(((struct s_1402f1ec0_0 *)(v1)));
            a1->f0x30_32 = 2;
            a1->f0x34_8 = (a1->f0x34_8 & 0xe4) | 0x10;
            sub_140ec93e0(a1, a2);
            v3 = sub_140ec8f70(a1);
            return v3;
        }
        v3 = (v3 & 0xffffffffffffff00) | v52;
    L_b62:
        if (a1->f0x46_8 == 0) {
            v3 = sub_140ac8cc0(a1, a2);
        }
    } else {
        sub_140ec8f70(a1);
        if (a1->f0x46_8 == 0) {
            if (v2 != NULL) {
                sub_140271460(v2, 0);
            }
            v58 = (struct s_1402ed250_34 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
            if (v58 != NULL) {
                v58->f0x114_8 = 1;
            }
        }
        sub_140379820(((struct s_140379820_0 *)(v1)));
        v3 = a1->vt->vf4(a1);
    }
    return v3;
}
