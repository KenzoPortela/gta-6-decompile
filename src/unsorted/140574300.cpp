#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140574300.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/140101200.h"
#include "unsorted/140133910.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140786650.h"
#include "unsorted/140832db0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/142e669e0.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0a60.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e98ba0.h"
#include "unsorted/144ecd210.h"
#include "unsorted/144efcdd0.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fb8930.h"
#include "unsorted/144fb8950.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145033d30.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1452069d0.h"
#include "unsorted/145306e40.h"
#include "unsorted/145404590.h"

int32_t class_14653e240::vf50(struct s_14002cd70_0 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v11;
    uint8_t v2, v13;
    uint64_t v3;
    struct s_140574300_32 *v5;
    struct s_144fb8950_0 *v7;
    uint128_t v8, v9, v10;
    struct s_140574300_34 *v12;
    uint128_t local_38;

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x1a_8 & 0x20) != 0) {
        return v1;
    }
    v2 = a2->f0x155_8;
    v3 = (this->f0x8_64 & 0xfffffffffffffff0) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_140574300_32 *)sub_144dd1230(v4);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x10_8 & 1) == 0), 0)) {
        if (v2 == 13) {
            v6 = v4;
            goto L_b18;
        }
    } else {
        v7 = (struct s_144fb8950_0 *)sub_144fab120(v4);
        if (v7 != NULL) {
            if ((uint8_t)sub_144fb8930(v7) != 0) {
                if ((uint8_t)sub_144e23920(v4) != 0) {
                    sub_144e40a00(this, &local_38);
                    v8 = local_38;
                    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.01f) {
                        return 0;
                    }
                }
            }
        }
        if (v2 == 13) {
            v11 = *(uint32_u *)v3;
            if ((*(uint8_t *)(((char *)(sub_1450f21c0(v11))) + 21) & 0x20) != 0) {
                v6 = v11;
                goto L_b18;
            }
            if ((uint8_t)sub_142e77990(v11) != 0) {
                v6 = v11;
                goto L_b18;
            }
            if ((uint8_t)sub_144dd11b0(v11) != 0) {
                v6 = v11;
                goto L_b18;
            }
            return 0;
        }
    }
    if ((uint8_t)sub_140574570(this) == 0) {
        if ((uint8_t)sub_144efcdd0(*(uint32_u *)v3) == 0) {
            return v1;
        }
    }
    return 0;
L_b18:
    v12 = (struct s_140574300_34 *)sub_1450f21c0(v6);
    if (v12 == NULL) {
        return v1;
    }
    v13 = v12->f0x56d_8;
    if ((v13 & 8) != 0) {
        return 0;
    }
    if ((v13 & 1) == 0) {
        return v1;
    }
    return 0;
}

int32_t class_146545240::vf50(struct s_14002cd70_0 *a2)
{
    void *v1, *v2;
    uint32_t v3, v5, v10;
    struct s_140574440_32 *v4;
    struct s_140574440_33 *v6;
    uint8_t v7, v8;
    uint64_t v9;
    struct s_140574440_34 *v11;
    struct s_140574440_35 *v12;
    float v13;
    uint128_t local_48;
    uint8_t local_38[12];

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf50(a2) == 0) {
        return 0;
    }
    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140574440_32 *)sub_144da0df0(v3);
    if (v4 == NULL || (v4->f0x28_32 & 6) == 4) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_145306e40(((struct class_1462e6510 *)(v1))) != 0) {
            return 0;
        }
        v5 = *(uint32_u *)v2;
    }
    v6 = (struct s_140574440_33 *)sub_140786e50(v5);
    if (v6 != NULL) {
        v7 = (~v6->f0x48_8 & 3) == 0;
    } else {
        v7 = 0;
    }
    v8 = (this->f0x220_32 >> 13) & 1;
    v9 = sub_14510e7b0(v5);
    v10 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v9 != 0 && (v7 | v8) != 0), 0)) {
        return v10;
    }
    v11 = (struct s_140574440_34 *)sub_144e98ba0(v5);
    if (__builtin_expect(!!(v11 == NULL), 1)) {
        return v10;
    }
    if ((uint8_t)sub_144dd0a60(v5) != 0 && (v11->f0x30_8 & 0x20) == 0) {
        return v10;
    }
    v12 = (struct s_140574440_35 *)sub_144dd1230(v5);
    if (v12 == NULL) {
        return v10;
    }
    v13 = v12->f0x44_f32;
    if (__builtin_expect(!!((v12->f0x10_8 & 1) != 0), 0)) {
        if (__builtin_expect(!!(v13 != 1.0f), 0)) {
            return 0;
        }
    }
    if (v13 != 1.0f) {
        return v10;
    }
    local_48 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    if (!(*(float_u *)&local_38[8] > -8.0f)) {
        return v10;
    }
    return 0;
}

int32_t sub_140574570(struct class_14653e240 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v7, v11, v66, v71;
    struct s_140574570_32 *v2;
    uint128_t v4, v5, v6, v8, v9, v10, v20, v21, v22, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v75, v76, v77, v78, v79, v80;
    void *v12, *v15, *v57, *v65, *v68, *v69, *v74;
    uint64_t v13, v14, v16, v24, v72;
    struct s_140574570_34 *v17;
    struct s_140574570_36 *v18;
    uint8_t v19, v59;
    uint16_t v23, v63, v67, v70;
    struct s_140574570_37 *v55;
    struct s_140574570_38 *v56;
    int16_t v58, v61;
    struct s_140574570_39 *v60;
    struct s_140574570_40 *v62;
    struct s_140574570_41 *v64;
    struct s_140574570_44 *v73;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_140574570_32 *)sub_144dd1230(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x235_8 & 0x10) != 0 || (a1->f0x223_8 & 0x10) != 0 || (a1->f0x22c_8 & 0x10) != 0) {
        return v3;
    }
    if (v2 != NULL && (v2->f0x10_8 & 1) != 0) {
        return v3;
    }
    sub_145404590(v1, local_c8);
    v4 = *(uint128_t *)local_c8;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0025f) {
        return v3;
    }
    v7 = a1->f0x234_32;
    if (__builtin_expect(!!((((uint8_t)v7 & 0x20) == 0 && (*(uint8_t *)(a1->f0x860_64 + 26) & 0x60) != 32) || (v7 >> 11) & 1), 1)) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_140574d50(a1->f0xa08_32) != 0), 0)) {
        if (*(uint32_u *)(sub_1408c1540(a1->f0xa28_64) + 40) == 1) {
            return v3;
        }
    }
    if (__builtin_expect(!!((v7 >> 17) & 1), 0)) {
        if (sub_144ecd460(a1->f0x8_64) != 0) {
            if (*(uint8_t *)(sub_144ecd460(a1->f0x8_64) + 48) == 4) {
                sub_144e40a00(a1, local_c8);
                v8 = *(uint128_t *)local_c8;
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.0f) {
                    return v3;
                }
            }
        }
    }
    v11 = a1->f0x14c_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x150_64;
        v13 = 0;
        for (;;) {
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v12)) + v13 + 8) == 2), 1)) {
                return v3;
            }
            v13 = v13 + 12;
            if (((uint64_t)v11 << 2) + ((uint64_t)v11 << 3) == v13) break;
        }
    }
    if ((a1->f0xb79_8 & 8) != 0) {
        v14 = a1->f0x688_64;
        v15 = (void *)sub_1450021b0(v14);
        if (v15 != NULL) {
            v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v16 + 8) == (uint16_t)(v14 >> 16)) {
                v17 = ((struct s_140574570_34 *)(*(ptr_u *)v16));
                if (v17 != NULL) {
                    v18 = ((struct s_140574570_36 *)(*(ptr_u *)(v17->f0x8_64 + 32)));
                    if (__builtin_expect(!!(v18 == NULL), 0)) {
                        v19 = (uint32_t)v14 == 0;
                        v20 = 0x3f800000;
                        v21 = u128(0x3f800000, 0x0);
                        v22 = 0x3f80000000000000;
                    } else {
                        v19 = 1;
                        if ((((uint16_t)(v14 >> 32) == 0xfffe) | (v18->f0x10_8 != 6)) != 0) {
                            v20 = 0x3f800000;
                            v21 = u128(0x3f800000, 0x0);
                            v22 = 0x3f80000000000000;
                        } else {
                            v23 = (uint16_t)sub_1403dc2f0(v17, (uint16_t)(uint32_t)(v14 >> 32));
                            if (v23 == 0xffff || v23 >= v18->f0x9a_16) {
                                v19 = 0;
                                v20 = 0x3f800000;
                                v21 = u128(0x3f800000, 0x0);
                                v22 = 0x3f80000000000000;
                            } else {
                                v24 = v18->f0x78_64 + ((uint32_t)v23 << 6);
                                v20 = *(uint128_t *)v24;
                                v21 = *(uint128_t *)(v24 + 32);
                                v22 = *(uint128_t *)(v24 + 16);
                            }
                        }
                    }
                    if (v19 == 0) {
                        v25 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                        goto L_b33;
                    }
                    v26 = *(uint128_t *)(((char *)((void *)v17)) + 80);
                    v27 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 96), 4, 5, 6, 3);
                    v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v17)) + 112), 4, 5, 6, 3);
                    v29 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    v33 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
                    v34 = rcpps(v33);
                    v35 = v_select32x4(v_fcmp_oeq32x4(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v33), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34));
                    v36 = v_fmul32x4(v20, v35);
                    v37 = v_fmul32x4(v35, v21);
                    v38 = v_fmul32x4(v35, v22);
                    v39 = (uint32_t)v36;
                    v40 = (uint32_t)v37;
                    v41 = (uint32_t)v38;
                    v42 = v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v26)));
                    v43 = v_shuffle32x4(v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
                    v44 = v_shuffle32x4(v_fmuladd32x4(v28, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v27, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v26))), 0, 0, 1, 2, 7);
                    goto L_b64;
                }
            }
            if (__builtin_expect(!!((uint32_t)v14 != 0), 0)) {
                v25 = *(uint128_t *)(((char *)((void *)a1)) + 1632);
                goto L_b33;
            }
            v42 = 0x3f800000;
            v43 = 0x3f80000000000000;
            v44 = u128(0x3f800000, 0x0);
        L_b64:
            v45 = a1->f0x670_32;
            v46 = a1->f0x674_32;
            v47 = a1->f0x678_32;
            v25 = v_fmuladd32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v42)));
        L_b33:
            v48 = v_shuffle32x4(v_fmul32x4(v25, *(uint128_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 96)), 0, 0, 1, 2, 7);
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)), u128(0x3f4000003f400000, 0x3f4000003f400000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v3;
            }
            VCALL(v15, 71)(v15, local_c8);
            local_a8 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v50 = *(uint128_t *)local_c8;
            v51 = *(uint128_t *)&local_c8[16];
            v52 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v50, v51), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v51, v50), local_98) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v3;
            }
            if ((uint8_t)sub_140574d80(a1) != 0) {
                return v3;
            }
            v55 = ((struct s_140574570_37 *)(*(ptr_u *)&g_14a95dee0));
            v56 = ((struct s_140574570_38 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a1->f0x688_16 << 4))));
            if (v56->f0x132_16 != 0xffff || v56->f0x134_16 != 0xffff || v56->f0x136_16 != 0xffff) {
                sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_149fe5f10)));
                v57 = (void *)v55->f0x20bb0_64;
                v58 = v56->f0x132_16;
                v59 = 0;
                for (;;) {
                    if (v58 == -1) break;
                    v60 = ((struct s_140574570_39 *)(*(ptr_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v58 << 4))));
                    if (v60->f0x16_8 == 0) {
                        v59 = v59 | ((v60->f0x14_8 & 0x1f) == 4);
                    }
                    v58 = v60->f0x28_16;
                }
                v61 = v56->f0x134_16;
                for (;;) {
                    if (v61 == -1) break;
                    v62 = ((struct s_140574570_40 *)(*(ptr_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v61 << 4))));
                    if (__builtin_expect(!!(v62->f0x16_8 == 0 && v62->f0x18_32 != v62->f0x20_32), 0)) {
                        v59 = v59 | ((v62->f0x14_8 & 0x1f) == 4);
                    }
                    v61 = v62->f0x2a_16;
                }
                v63 = v56->f0x136_16;
                if (v63 != 0xffff) {
                    v64 = (struct s_140574570_41 *)sub_145033d30();
                    v65 = (void *)v64->f0x8_64;
                    v66 = v64->f0x14_32;
                    v67 = v63;
                    do {
                        v68 = ((char *)(v65)) + v67 * v66;
                        v69 = *(ptr_u *)(((char *)(v68)) + 48);
                        if (*(uint8_t *)(((char *)(v69)) + 22) == 0) {
                            v59 = v59 | ((*(uint8_t *)(((char *)(v69)) + 20) & 0x1f) == 4);
                        }
                        v70 = *(uint16_u *)(((char *)(v68)) + 72);
                        v67 = v70;
                    } while (v67 != 0xffff);
                }
                sub_140522430(((struct s_1400716e0_0 *)(&g_149fe5f10)));
                if ((v59 & 1) != 0) {
                    return v3;
                }
            }
        }
    } else {
        v15 = NULL;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x928_64 + 12) == 4), 0)) {
        if ((uint8_t)sub_1452069d0(a1->f0x8_64) == 0) {
            v71 = a1->f0x728_32;
            v72 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v71 << 4);
            if (*(uint16_u *)(v72 + 8) == (uint16_t)(v71 >> 16)) {
                v73 = ((struct s_140574570_44 *)(*(ptr_u *)v72));
                if (v73 != NULL) {
                    if ((v73->f0x154_8 & 1) == 0) {
                        v74 = NULL;
                    } else {
                        v74 = (void *)v73->f0x48_64;
                    }
                    if (((v74 == v15) | (v74 == NULL)) == 0 && *(uint8_t *)(((char *)(v74)) + 48) == 4 && (*(uint8_t *)(((char *)(v74)) + 54) & 6) == 0 && (*(uint8_t *)(((char *)(v74)) + 49) & 0x41) == 0) {
                        return v3;
                    }
                }
            }
        }
    }
    v75 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1568), *(uint128_u *)(((char *)((void *)a1)) + 2096));
    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    v78 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1584), *(uint128_u *)(((char *)((void *)a1)) + 2112));
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return v3;
    }
    if (__builtin_expect(!!((a1->f0x238_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_144da28f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
            return v3;
        }
    }
    return 0;
}

int8_t sub_140574d50(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 0;
    }
    return *(uint64_u *)v1 != 0;
}

int8_t sub_140574d80(struct s_140574d80_0 *a1)
{
    uint32_t v1;
    struct s_140574d80_33 *v2;
    float v3;
    uint64_t v4;
    uint128_t local_38;
    uint8_t local_28[12];

    v1 = *(uint32_u *)(((char *)(sub_1450021b0(a1->f0x688_64))) + 156);
    v2 = (struct s_140574d80_33 *)sub_144dd1230(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if ((v2->f0x10_8 & 1) == 0) {
        return 0;
    }
    if (v2->f0x14_32 == 0) {
        v3 = -100000000.0f;
    } else {
        v3 = v2->f0x18_f32;
    }
    v4 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_38 = *(uint128_t *)(v4 + 112);
    sub_144dc3790(&local_38, local_28);
    if (v3 > *(float_u *)&local_28[8]) {
        return 1;
    }
    return 0;
}
