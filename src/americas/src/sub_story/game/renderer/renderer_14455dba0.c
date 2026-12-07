#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14455dba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14455b220.h"
#include "americas/src/sub_story/game/network/network_144d97920.h"
#include "americas/src/sub_story/game/network/network_144d97c70.h"
#include "americas/src/sub_story/game/network/network_144d981f0.h"
#include "americas/src/sub_story/game/network/network_144d98650.h"
#include "americas/src/sub_story/game/system/system_145e571c0.h"

uint64_t sub_14455dba0(struct s_14455dba0_0 *a1, uint128_t a2, struct s_14071a910_0 *a3, struct s_14455dba0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm0;
    uint128_t xmm4;
    struct s_14455dba0_32 *v1;
    float v2, v3, v7, v9, v10, v12, v69;
    uint32_t v4, v5, v19, v20, v23, v37, v46, v47, v48, v49, v52, v53, v66, v68;
    uint64_t v6, v17, v27, v29, v30, v31, v33, v34, v36, v39, v40, v41, v43, v44, v50, v51, v55, v56,
        v57, v58, v59, v61, v62, v65, v72, v73, v75, v76, v77, v79, v80, v82, v84;
    uint128_t v8, v13, v14, v15, v16, v22, v24, v25, v26, v67;
    bool v11;
    int64_t v18, v71;
    struct s_14455dba0_33 *v21;
    struct s_145e571c0_0 *v28;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v35;
    struct s_145e571c0_0 *v38;
    struct class_14663bde0 *v42;
    struct class_14663bde0 *v45;
    struct s_14455dba0_34 *v54;
    struct class_14663bde0 *v60;
    struct class_14663bde0 *v63;
    struct class_14663bde0 *v64;
    void *v70;
    struct s_145e571c0_0 *v74;
    struct class_14663bde0 *v78;
    struct class_14663bde0 *v81;
    struct class_14663bde0 *v83;
    uint16_t v85;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[36];
    uint128_t local_a8;

    v1 = (struct s_14455dba0_32 *)a6;
    v2 = as_f32((uint32_t)a2) * 0.0625f;
    v3 = (float)(int32_t)(uint32_t)a4->f0xa_16 * 0.0625f / as_f32(a5);
    v4 = a1->f0x84_32;
    v5 = a1->f0x88_32;
    v6 = v1->f0x28_64;
    v7 = f32_fma((float)(int64_t)(uint64_t)v4, a1->f0x94_f32, -(float)(int64_t)(uint64_t)(v5 << 1));
    v8 = v_fmul32x4(v_shuffle32x4(insert128(a2, as_u32(v2 * (float)(int32_t)(uint32_t)a4->f0x10_16), 0, 32), insert128(a2, as_u32(v2 * v3), 0, 32), 0, 4, 2, 3), v_shuffle32x4(insert128(xmm0, as_u32(v3), 0, 32), insert128(xmm4, as_u32((float)(int32_t)(uint32_t)a4->f0x12_16), 0, 32), 0, 4, 2, 3));
    v9 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)), 2.0f, (float)(int64_t)(v6 >> 32));
    v10 = v7 / v9;
    v11 = !(v9 >= v7);
    if (v9 >= v7) {
        v12 = v10;
    } else {
        v12 = 1.0f;
    }
    v13 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v8, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0), v8));
    v14 = v_add32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0), v_ftosi_rtz32x4(v_fround_rup32x4(v13)));
    v15 = v_add32x4(v14, v14);
    v16 = v_sub32x4(v_add32x4((uint128_t)v6, v15), v_eq32x4(v15, v15));
    v17 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v16) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v18 = f32_to_i64_trunc(f32_round_ceil(as_f32((uint32_t)v17) * v12));
    v19 = f32_to_i64_trunc(f32_round_ceil(v12 * as_f32((uint32_t)v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 3, 3))));
    v20 = v4 < v19 ? v4 : v19;
    v21 = (struct s_14455dba0_33 *)sub_14071c550(a1, a3, a4, (uint32_t)v18, v20);
    if (v21 == NULL) {
        a1->f0x11b0_32 = 5;
        sub_14455ba20(a1);
    } else {
        *(uint64_u *)&local_cc[12] = v18;
        v22 = v1->f0x30_64;
        *(ptr_u *)&local_cc[4] = (void *)a1 + 6336;
        local_d0 = (uint32_t)(v16 >> 32);
        v23 = (uint32_t)v16 * (uint32_t)(v16 >> 32);
        v24 = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2((uint128_t)(uint32_t)v18, (uint128_t)v20, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        v25 = v_ftosi_rtz32x4(v_fdiv32x4(v_fmul32x4(v_sitof32x4(v_sub32x4(0, v_add32x4(v_shl32x4(v22, 4), v_shl32x4(v14, 4)))), v24), (uint128_t)v17));
        v21->f0x40_32 = v_shuffle16x8(v25, v25, 0, 2, 2, 3, 4, 5, 6, 7);
        v26 = v_fdiv32x4((uint128_t)v17, v24);
        v21->f0x44_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) * 0.5f;
        v27 = a1->f0x18d0_64;
        if (__builtin_expect(!!(a1->f0x18c8_64 > v23), 1)) {
            if (v27 >> 1 > v23) {
                v28 = *(ptr_u *)&local_cc[4];
                sub_145e571c0(v28, v28, v23);
            }
        } else if (v27 < v23) {
            v29 = (v23 >> 2) + (uint64_t)v23;
            if (__builtin_expect(!!(v27 != v29), 0)) {
                v31 = *(uint64_u *)*(uint64_u *)&local_cc[4];
                v30 = (v29 + 3) & 0xfffffffffffffffc;
                if (__builtin_expect(!!(v31 == 0), 0)) {
                    v32 = *(ptr_u *)&g_14abcc310;
                    v33 = *(uint64_u *)&local_cc[4];
                    *(uint32_u *)local_cc = 2;
                    v34 = v32->vt->vf14__purecall(v32, v33, v30, local_cc);
                } else {
                    v35 = *(ptr_u *)&g_14abcc310;
                    v34 = v35->vt->vf11__purecall(v35, v31, v30, v18);
                }
                v18 = *(uint64_u *)&local_cc[12];
                a1->f0x18c0_64 = v34;
                a1->f0x18d0_64 = v30;
            }
        }
        a1->f0x18c8_64 = v23;
        *(ptr_u *)&local_cc[20] = a4;
        local_d8 = (uint64_t)&a1->f0x18a8_64;
        v36 = a1->f0x18b8_64;
        v37 = v20 * (uint32_t)v18;
        if (a1->f0x18b0_64 > v37) {
            if (v36 >> 1 > v37) {
                v38 = (struct s_145e571c0_0 *)local_d8;
                sub_145e571c0(v38, v38, v37);
            }
        } else if (v36 < v37) {
            v39 = (v37 >> 2) + (uint64_t)v37;
            if (__builtin_expect(!!(v36 != v39), 0)) {
                v40 = (v39 + 3) & 0xfffffffffffffffc;
                v41 = *(uint64_u *)local_d8;
                if (v41 == 0) {
                    v42 = *(ptr_u *)&g_14abcc310;
                    v43 = local_d8;
                    *(uint32_u *)local_cc = 2;
                    v44 = v42->vt->vf14__purecall(v42, v43, v40, local_cc);
                } else {
                    v45 = *(ptr_u *)&g_14abcc310;
                    v44 = v45->vt->vf11__purecall(v45, v41, v40, v18);
                }
                v18 = *(uint64_u *)&local_cc[12];
                a1->f0x18a8_64 = v44;
                a1->f0x18b8_64 = v40;
            }
        }
        a1->f0x18b0_64 = v37;
        a1->f0x18f0_32 = v18;
        memset(a1->f0x18c0_64, 0, v23);
        v46 = local_d0;
        if (__builtin_expect(!!(((v46 < 2) | ((uint32_t)v16 < 2)) != 0), 0)) {
            v47 = v46;
        } else {
            v48 = v1->f0x2c_32;
            *(ptr_u *)&local_cc[28] = v21;
            if (v48 != 0) {
                v49 = local_d0;
                v50 = v49 < (uint32_t)(v14 >> 32) ? 0 : v49 - (uint32_t)(v14 >> 32);
                v51 = 0;
                v52 = (uint32_t)(v14 >> 32) * (uint32_t)v16 + (uint32_t)v14;
                while (v50 != v51) {
                    v53 = v1->f0x28_32;
                    memcpy(v52 + *(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v51 * v53 + v1->f0x10_64, v53);
                    v51 = v51 + 1;
                    if (v51 >= v1->f0x2c_32) break;
                    v52 = v52 + (uint32_t)v16;
                }
            }
            v54 = *(ptr_u *)&local_cc[20];
            if ((v54->f0xc_8 & 0x20) != 0) {
                v55 = a1->f0x18c8_64;
                v56 = a1->f0x18e8_64;
                if (__builtin_expect(!!(a1->f0x18e0_64 > v55), 1)) {
                    if (__builtin_expect(!!(v56 >> 1 > v55), 0)) {
                        sub_145e571c0((void *)a1 + 6360, (void *)a1 + 6360, v55);
                    }
                } else if (v56 < v55) {
                    v57 = (v55 >> 2) + v55;
                    if (v56 != v57) {
                        if (__builtin_expect(!!(v57 == 0), 0)) {
                            v58 = a1->f0x18d8_64;
                            if (v58 == 0) {
                                v59 = 0;
                                v54 = *(ptr_u *)&local_cc[20];
                                goto L_b54;
                            }
                            v60 = *(ptr_u *)&g_14abcc310;
                            v60->vt->vf12__purecall(v60, v58);
                            v61 = 0;
                            v59 = 0;
                            v54 = *(ptr_u *)&local_cc[20];
                        } else {
                            v62 = a1->f0x18d8_64;
                            v59 = (v57 + 3) & 0xfffffffffffffffc;
                            if (v62 == 0) {
                                *(uint32_u *)local_cc = 2;
                                v63 = *(ptr_u *)&g_14abcc310;
                                v61 = v63->vt->vf14__purecall(v63, (void *)a1 + 6360, v59, local_cc);
                            } else {
                                v64 = *(ptr_u *)&g_14abcc310;
                                v61 = v64->vt->vf11__purecall(v64, v62, v59);
                            }
                        }
                        a1->f0x18d8_64 = v61;
                    L_b54:
                        a1->f0x18e8_64 = v59;
                    }
                    a1->f0x18e0_64 = v55;
                    goto L_b16;
                }
                a1->f0x18e0_64 = v55;
                if (v55 == 0) goto L_b18;
            L_b16:
                v65 = 0;
                do {
                    *(uint8_t *)(a1->f0x18d8_64 + v65) = *(uint8_t *)(a1->f0x18c0_64 + v65);
                    v65 = v65 + 1;
                } while (v65 < a1->f0x18e0_64);
            }
        L_b18:
            v21 = *(ptr_u *)&local_cc[28];
            v66 = local_d0;
            v67 = v_shuffle32x4(v13, v13, 1, 1, 3, 3);
            if (as_f32((uint32_t)v13) > 0.0f || as_f32((uint32_t)v67) > 0.0f) {
                sub_140729fb0(a1, a1->f0x18c0_64, (uint32_t)v16, (uint32_t)v16, v66, (uint32_t)v13, (uint32_t)v67);
                v68 = 8;
            } else {
                v68 = 0;
            }
            v69 = (float)(int32_t)(uint32_t)v54->f0x14_16 * 0.0625f;
            sub_140729f20(*(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v16, (uint32_t)v16, v66, v69, !(1.0f >= v69) ? v68 : 0);
            if ((v54->f0xc_8 & 0x20) == 0) {
                v47 = v66;
            } else {
                sub_14455e3d0(a1, a1->f0x18c0_64);
                v47 = v66;
            }
        }
        if (v47 != v20 || (uint32_t)v16 != *(uint32_u *)&local_cc[12]) {
            v70 = (void *)local_d8;
            memset(*(uint64_u *)v70, 0, v37);
            v71 = *(uint64_u *)&local_cc[12];
            sub_14455e410(*(uint64_u *)v70, v71, v20, (uint32_t)v71, *(uint64_u *)*(uint64_u *)&local_cc[4], (uint32_t)v16, v47, (uint32_t)v16, 4);
        } else {
            v72 = a1->f0x18c8_64;
            v73 = a1->f0x18b8_64;
            if (__builtin_expect(!!(a1->f0x18b0_64 > v72), 1)) {
                if (v73 >> 1 > v72) {
                    v74 = (struct s_145e571c0_0 *)local_d8;
                    sub_145e571c0(v74, v74, v72);
                }
            } else if (v73 < v72) {
                v75 = (v72 >> 2) + v72;
                if (v73 != v75) {
                    if (__builtin_expect(!!(v75 == 0), 0)) {
                        v76 = *(uint64_u *)local_d8;
                        if (v76 == 0) {
                            v77 = 0;
                            goto L_b47;
                        }
                        v78 = *(ptr_u *)&g_14abcc310;
                        v78->vt->vf12__purecall(v78, v76);
                        v79 = 0;
                        v77 = 0;
                    } else {
                        v77 = (v75 + 3) & 0xfffffffffffffffc;
                        v80 = *(uint64_u *)local_d8;
                        if (__builtin_expect(!!(v80 == 0), 0)) {
                            v81 = *(ptr_u *)&g_14abcc310;
                            v82 = local_d8;
                            *(uint32_u *)local_cc = 2;
                            v79 = v81->vt->vf14__purecall(v81, v82, v77, local_cc);
                        } else {
                            v83 = *(ptr_u *)&g_14abcc310;
                            v79 = v83->vt->vf11__purecall(v83, v80, v77);
                        }
                    }
                    *(uint64_u *)local_d8 = v79;
                L_b47:
                    a1->f0x18b8_64 = v77;
                }
                a1->f0x18b0_64 = v72;
                goto L_14455e001;
            }
            a1->f0x18b0_64 = v72;
            if (v72 == 0) goto L_14455e080;
        L_14455e001:
            v84 = 0;
            do {
                *(uint8_t *)(a1->f0x18a8_64 + v84) = *(uint8_t *)(a1->f0x18c0_64 + v84);
                v84 = v84 + 1;
            } while (v84 < a1->f0x18b0_64);
        }
    L_14455e080:
        v85 = *(uint16_u *)(v21->f0x20_64 + 64);
        local_a8 = v21->f0x38_64;
        sub_14071dfd0(a1, v85, &local_a8);
        a1->f0x1a90_32 = a1->f0x1a90_32 + 1;
    }
    return (uint64_t)v21;
}

void sub_14455e3d0(struct s_14455e3d0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a1->f0x18e0_64 != 0) {
        v1 = (void *)a1->f0x18d8_64;
        v2 = 0;
        do {
            v3 = a2 + v2;
            *(uint8_t *)v3 = (uint8_t)((*(uint8_t *)v3 * ((uint32_t)*(uint8_t *)(v1 + v2) ^ 0xff) + 255) >> 8);
            v2 = v2 + 1;
        } while (v2 < a1->f0x18e0_64);
    }
    return;
}

void sub_14455e410(void *a1, int32_t a2, int32_t a3, int64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint64_t v1;
    int32_t v2, v3, v6;
    int32_t v4, v5;

    v1 = a5;
    v2 = a8;
    v3 = a9;
    v4 = a7;
    v5 = a6;
    if (__builtin_expect(!!(((v4 < 1) | ((v5 < 1) | ((a3 < 1) | (a2 < 1)))) != 0), 1)) {
        return;
    }
    v6 = v3 - 1;
    if (v6 > 3) {
        return;
    }
    switch ((uint64_t)v6) {
    case 0:
        sub_144d98650(a1, (uint32_t)a2, (uint32_t)a3, a4, 3, v1, v5, v4, v2, 3);
        break;
    case 1:
        sub_144d981f0(a1, (uint32_t)a2, (uint32_t)a3, a4, 4, v1, v5, v4, v2, 4);
        break;
    case 2:
        sub_144d97c70(a1, (uint32_t)a2, (uint32_t)a3, a4, 4, v1, v5, v4, v2, 3);
        break;
    case 3:
        sub_144d97920(a1, (uint32_t)a2, (uint32_t)a3, a4, 1, v1, v5, v4, v2, 1);
        break;
    default:
        __unreachable();
    }
    return;
}
