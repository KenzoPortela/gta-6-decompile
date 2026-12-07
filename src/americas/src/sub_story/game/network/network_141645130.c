#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/network/network_145f1b5e0.h"

uint64_t sub_141645130(struct s_141645130_0 *a1, struct s_141645130_1 *a2, struct s_141645130_2 *a3, uint32_t a4)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7, v8, v10, v12, v13, v14, v15, v16, v17, v31, v51, v57, v58, v60, v65, v70,
        v71, v79, v81, v83, v89, v92, v99, v104, v105, v106;
    struct s_141645130_32 *v4, *v40, *v48;
    uint64_t v9, v11, v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v32, v33, v35, v36, v37, v38,
        v39, v41, v42, v43, v44, v47, v49, v50, v53, v55, v62, v63, v67, v68, v72, v73, v74, v75, v76,
        v77, v78, v85, v86, v87, v90, v91, v93, v95, v97, v101;
    struct class_14663bde0 *v18;
    void *v22, *v30, *v34, *v46, *v54, *v56, *v59, *v61, *v64, *v66, *v82, *v84, *v88, *v94, *v96, *v100,
        *v102, *v103;
    struct class_14663bde0 *v45, *v80;
    struct s_141645130_35 *v52;
    struct s_141645130_38 *v69;
    struct s_141645130_34 *v98;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = a4 == 4;
    v2 = v1;
    a2->f0x18_32 = a2->f0x18_32 + 1;
    v3 = a2->f0x1c_32 & 0xffffff;
    v4 = (struct s_141645130_32 *)a1->f0x30_64;
    if ((void *)v4 == &g_149e312b0) {
        v5 = 8;
    } else {
        if (v4->f0x18_32 > v4->f0x8_32) {
            v6 = v3;
            goto L_b2;
        }
        v7 = v4->f0x30_32 << 1;
        v8 = v7 + 2;
        if (v7 == -2) {
            sub_145f1b5e0((void *)a1 + 48);
            v4 = (struct s_141645130_32 *)a1->f0x30_64;
            v6 = v3;
            goto L_b2;
        }
        if (__builtin_expect(!!(v8 <= 7), 1)) {
            local_89 = v1;
            *(uint32_u *)&local_80[28] = v3;
            *(ptr_u *)&local_80[16] = (void *)a1 + 48;
            v9 = 6;
            v10 = 8;
            v11 = v4->f0x0_64;
            goto L_b22;
        }
        v5 = v8;
    }
    v12 = v5 - 1;
    *(ptr_u *)&local_80[16] = (void *)a1 + 48;
    *(uint32_u *)&local_80[28] = v3;
    local_89 = v1;
    v13 = (v12 >> 1) | v12;
    v14 = (v13 >> 2) | v13;
    v15 = (v14 >> 4) | v14;
    v16 = (v15 >> 8) | v15;
    v17 = (v16 >> 16) | v16;
    v10 = v17 + 1;
    v9 = (uint32_t)(((uint64_t)v17 << 2) + 4) / 5;
    if (__builtin_expect(!!((void *)v4 != &g_149e312b0), 0)) {
        v11 = v4->f0x0_64;
    } else {
        v18 = *(ptr_u *)&g_14abcc310;
        v11 = v18->vt->vf15__purecall(v18, (void *)a1 + 48);
    }
L_b22:
    *(ptr_u *)&local_80[40] = a3;
    *(ptr_u *)&local_80[48] = a2;
    if (v11 == 0) {
        v11 = *(uint64_u *)&g_14abcc310;
    }
    v19 = *(uint64_u *)(v11 + 64);
    v20 = (uint32_t)v9;
    *(uint64_u *)&local_80[8] = v9;
    v21 = v10;
    v22 = *(ptr_u *)v11;
    local_88 = v21;
    v23 = v21 << 4;
    v24 = ((uint32_t)(v9 + 64) >> 3) & 0xfffffff8;
    v25 = v20 << 4;
    v26 = v20 << 5;
    v27 = v19 << 1;
    v28 = v20 << 3;
    v29 = ((v25 + ((((v24 + v27 + 71) & 0xfffffffffffffff8) + v28 + 15) & 0xfffffffffffffff0) + 31) & 0xffffffffffffffe0) + v26 + v23;
    v4 = (struct s_141645130_32 *)VTCALL(v22, 9)(v11, v29, v27, 0);
    memset(v4, 0, v29);
    v30 = *(ptr_u *)&local_80[16];
    if (v4 != NULL) {
        v31 = *(uint64_u *)&local_80[8];
        v4->f0x0_64 = v11;
        v4->f0x8_64 = 0;
        v32 = local_88;
        v33 = (uint64_t)v4 + v24 + 64;
        v4->f0x10_64 = v33;
        v34 = (void *)v4 + 64;
        v35 = (v28 + v33 + 15) & 0xfffffffffffffff0;
        v4->f0x18_32 = v31;
        v4->f0x20_64 = v35;
        v36 = (v35 + v25 + 31) & 0xffffffffffffffe0;
        v37 = v26 + v36;
        v4->f0x28_64 = v36;
        v4->f0x30_32 = v32 - 1;
        v4->f0x38_64 = v37;
        if (v32 != 0 && v36 != 0) {
            v38 = v23 - 16;
            v39 = 0;
            for (;;) {
                if (v37 != 0) {
                    *(uint128_u *)(v37 + v39) = v_eq32x4(__clobbered_xmm0, __clobbered_xmm0);
                }
                if (v38 == v39) break;
                v37 = v4->f0x38_64;
                v39 = v39 + 16;
            }
        }
        *(uint64_u *)v34 = 0;
    }
    v40 = *(ptr_u *)v30;
    a2 = *(ptr_u *)&local_80[48];
    a3 = *(ptr_u *)&local_80[40];
    if (__builtin_expect(!!((void *)v40 != &g_149e312b0), 0)) {
        v41 = v40->f0x40_64;
        v42 = (int64_t)(v40->f0x10_64 - (uint64_t)&v40->f0x40_64) >> 3;
        if (__builtin_expect(!!(v41 != 0), 0)) {
            local_88 = v41;
            v43 = 0;
        } else {
            v44 = v42 - 1 + (v42 == 0);
            v43 = 0;
            do {
                if (__builtin_expect(!!(v44 == v43), 0)) {
                    v45 = *(ptr_u *)&g_14abcc310;
                    v45->vt->vf12__purecall(v45, v40);
                    v46 = *(ptr_u *)&local_80[16];
                    goto L_b89;
                }
                v47 = *(uint64_u *)((void *)v40 + (v43 << 3) + 72);
                v43 = v43 + 1;
                local_88 = v47;
            } while (v47 == 0);
        }
        *(ptr_u *)&local_80[32] = v40;
        if (__builtin_expect(!!(v43 >= v42), 1)) {
            v48 = *(ptr_u *)&local_80[32];
            a2 = *(ptr_u *)&local_80[48];
            a3 = *(ptr_u *)&local_80[40];
        } else {
            v49 = local_88;
            v50 = -v49 & v49;
            v51 = ((uint32_t)((v50 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v50 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v50 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v50 >> 32 != 0) << 3) + ((uint64_t)((v50 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
            *(uint64_u *)&local_80[8] = ((v50 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v51;
            *(uint64_u *)&local_80[56] = v42 - 1;
            for (;;) {
                v52 = *(ptr_u *)&local_80[32];
                v53 = *(uint64_u *)&local_80[8];
                v54 = (void *)((v53 << 5) + ((v43 << 11) + v52->f0x28_64));
                v55 = (v53 << 4) + ((v43 << 10) + v52->f0x20_64);
                v56 = (void *)(v55 + 8);
                v57 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_80[16] + 32) + (((v43 << 6) + v53) << 4) + 8) + 28);
                sub_141645990(v4, local_80, *(uint32_u *)v55, *(uint64_u *)v56, v54);
                v58 = v4->f0x30_32;
                v59 = (void *)v4->f0x38_64;
                v60 = v58 & v57 & 0xffffff;
                v61 = v59 + (v60 << 4);
                v62 = *(uint64_u *)v61;
                if (v62 != -1) {
                    v63 = v60;
                    do {
                        v63 = v58 & ((uint32_t)v63 + 1);
                        v64 = v59 + (v63 << 4);
                    } while (*(uint64_u *)v64 != -1);
                    v65 = v58 & *(uint32_u *)(*(uint64_u *)(v4->f0x20_64 + (v62 << 4) + 8) + 28) & 0xffffff;
                    if (v60 == v65) {
                        *(uint64_u *)v64 = *(uint64_u *)local_80;
                        v66 = v61 + 8;
                        *(uint64_u *)(v64 + 8) = *(uint64_u *)v66;
                        *(uint64_u *)v66 = v63;
                        goto L_b55;
                    }
                    v67 = v65;
                    do {
                        v68 = (uint64_t)v59 + (v67 << 4) + 8;
                        v67 = *(uint64_u *)v68;
                    } while (v67 != v60);
                    *(uint64_u *)v68 = v63;
                    *(uint128_u *)v64 = *(uint128_u *)v61;
                }
                *(uint64_u *)v61 = *(uint64_u *)local_80;
                *(uint64_u *)(v61 + 8) = 0xffffffffffffffff;
            L_b55:
                v69 = *(ptr_u *)v56;
                v70 = v69->f0x18_32;
                v69->f0x18_32 = v70 - 1;
                if (v70 == 1) {
                    sub_140d0a190(v69, v59);
                }
                v71 = *(uint32_u *)v54;
                if ((v71 & 0x1e) >= 10) {
                    if (__builtin_expect(!!((v71 >> 9) & 1), 1)) {
                        sub_141a1bbd0(v54);
                    } else {
                        sub_145282af0(v54);
                    }
                }
                v72 = *(uint64_u *)&local_80[8];
                if (!(!(!(v72 > 62)))) {
                    v74 = local_88 & ~((uint64_t)1 << (v72 & 0x3f));
                } else {
                    v73 = v43 + 1;
                    if (v73 >= v42) {
                        *(uint64_u *)&local_80[8] = 63;
                        v43 = v73;
                        goto continue_b64;
                    }
                    v74 = *(uint64_u *)((void *)v40 + 64 + (v43 << 3) + 8);
                    v43 = v73;
                }
                local_88 = v74;
                if (__builtin_expect(!!(v74 == 0), 1)) {
                    v75 = v43 + 1;
                    if (__builtin_expect(!!(v75 >= v42), 0)) {
                        local_88 = 0;
                        v43 = v75;
                        goto continue_b64;
                    }
                    for (;;) {
                        v76 = *(uint64_u *)(*(uint64_u *)&local_80[32] + (v43 << 3) + 72);
                        v43 = v43 + 1;
                        local_88 = v76;
                        if (v76 != 0) break;
                        if (*(uint64_u *)&local_80[56] == v43) {
                            v48 = *(ptr_u *)*(uint64_u *)&local_80[16];
                            goto break_b84;
                        }
                    }
                }
                v77 = local_88;
                v78 = -v77 & v77;
                v79 = ((uint32_t)((v78 & 0xcccccccccccccccc) != 0) << 1) + ((uint64_t)(((v78 & 0xf0f0f0f0f0f0f0f0) != 0) | (uint32_t)(((uint32_t)((v78 & 0xffff0000ffff0000) != 0) << 2) + ((uint64_t)(v78 >> 32 != 0) << 3) + ((uint64_t)((v78 & 0xff00ff00ff00ff00) != 0) << 1))) << 2);
                *(uint64_u *)&local_80[8] = ((v78 & 0xaaaaaaaaaaaaaaaa) != 0) | (uint64_t)v79;
            continue_b64:
                if (v43 >= v42) {
                    v48 = *(ptr_u *)*(uint64_u *)&local_80[16];
                    break;
                }
            }
        break_b84:
            a2 = *(ptr_u *)&local_80[48];
            a3 = *(ptr_u *)&local_80[40];
        }
        v80 = *(ptr_u *)&g_14abcc310;
        v80->vt->vf12__purecall(v80, v48);
        v46 = *(ptr_u *)&local_80[16];
    L_b89:
        v6 = *(uint32_u *)&local_80[28];
        v2 = local_89;
        *(ptr_u *)v46 = v4;
    } else {
        v6 = *(uint32_u *)&local_80[28];
        v2 = local_89;
        *(ptr_u *)v30 = v4;
    }
L_b2:
    v81 = v4->f0x30_32;
    v82 = (void *)v4->f0x38_64;
    v83 = v81 & v6;
    v84 = v82 + (v83 << 4);
    v85 = *(uint64_u *)v84;
    if (__builtin_expect(!!(v85 == -1), 1)) {
        sub_141645990(v4, local_80, v2, a2, a3);
        v86 = *(uint64_u *)local_80;
        *(uint64_u *)v84 = v86;
        *(uint64_u *)(v84 + 8) = 0xffffffffffffffff;
        v87 = __clobbered_rdx;
    } else {
        v88 = (void *)v4->f0x20_64;
        v89 = v81 & *(uint32_u *)(*(uint64_u *)(v88 + (v85 << 4) + 8) + 28) & 0xffffff;
        if (__builtin_expect(!!(v83 != v89), 0)) {
            v87 = v89;
            for (;;) {
                v86 = v4->f0x38_64;
                v90 = v86 + (v87 << 4) + 8;
                v91 = *(uint64_u *)v90;
                if (__builtin_expect(!!(v91 != v83), 0)) {
                    v87 = v91;
                } else {
                    v92 = v4->f0x30_32;
                    v93 = v83;
                    do {
                        v93 = ((uint32_t)v93 + 1) & v92;
                        v94 = (void *)(v86 + (v93 << 4));
                    } while (*(uint64_u *)v94 != -1);
                    *(uint128_u *)v94 = *(uint128_u *)v84;
                    *(uint64_u *)v90 = v93;
                    sub_141645990(v4, local_80, v2, a2, a3);
                    v86 = *(uint64_u *)local_80;
                    *(uint64_u *)v84 = v86;
                    *(uint64_u *)(v84 + 8) = 0xffffffffffffffff;
                }
                if (v91 == v83) break;
            }
        } else {
            v95 = v83;
            for (;;) {
                v96 = v82 + (v95 << 4);
                v97 = *(uint64_u *)v96;
                v98 = *(ptr_u *)(v88 + (v97 << 4) + 8);
                if ((((void *)v98 != a2) | ((v98->f0x1c_32 & 0xffffff) != v6)) == 0) break;
                v95 = *(uint64_u *)(v96 + 8);
                if (__builtin_expect(!!(v95 == -1), 1)) {
                    sub_141645990(v4, local_80, v2, a2, a3);
                    v99 = v4->f0x30_32;
                    v100 = (void *)v4->f0x38_64;
                    v101 = v83;
                    do {
                        v101 = ((uint32_t)v101 + 1) & v99;
                        v87 = v101 << 4;
                        v86 = (uint64_t)v100 + v87;
                    } while (*(uint64_u *)v86 != -1);
                    *(uint64_u *)v86 = *(uint64_u *)local_80;
                    v102 = v84 + 8;
                    *(uint64_u *)(v86 + 8) = *(uint64_u *)v102;
                    *(uint64_u *)v102 = v101;
                    goto L_b16;
                }
            }
            v103 = (void *)(v4->f0x28_64 + (v97 << 5));
            v104 = *(uint32_u *)v103;
            if ((v104 & 0x1e) < 10) {
                v87 = 0xffffff;
            } else if ((v104 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(v103, 255);
                v87 = __clobbered_rdx;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(v103, 0xffffff);
                v87 = __clobbered_rdx;
            }
            *(uint32_u *)v103 = a3->f0x0_32;
            *(uint64_u *)(v103 + 8) = a3->f0x8_64;
            *(uint128_u *)(v103 + 16) = *(uint128_u *)((void *)a3 + 16);
            v105 = a3->f0x0_32;
            if ((v105 & 0x1e) < 10) {
                v86 = v105;
            } else if ((v105 >> 9) & 1) {
                sub_140d069b0(a3->f0x8_64);
                v86 = v105;
            } else {
                v86 = sub_145490100(a3);
                v87 = __clobbered_rdx;
            }
        }
    }
L_b16:
    v106 = a2->f0x18_32;
    a2->f0x18_32 = v106 - 1;
    if (v106 == 1) {
        return sub_140d0a190(a2, v87);
    }
    return v86;
}

void sub_141645990(struct s_141645990_0 *a1, void *a2, uint32_t a3, struct s_141645990_3 *a4, uint64_t a5)
{
    struct s_141645990_32 *v1;
    uint32_t v2, v11, v15;
    uint64_t v3, v4, v5, v6, v7, v12, v13, v14, v16;
    uint128_t v8, v9, v10;

    v1 = (struct s_141645990_32 *)a5;
    v2 = a1->f0xc_32;
    v3 = (uint64_t)v2 + 1;
    v4 = (((a1->f0x10_64 - (uint64_t)a1) << 3) - 449) >> 6;
    v5 = v3 >> 6;
    if (v5 < v4) {
        v6 = ~((uint64_t)0xffffffffffffffff << ((uint8_t)v3 & 0x3f)) | *(uint64_u *)((void *)a1 + (v5 << 3) + 64);
        do {
            if (v6 != -1) {
                v7 = ~v6 & (v6 + 1);
                v8 = v_shuffle64x2((uint128_t)v7, (uint128_t)v7, 0, 0);
                v9 = v_shlv64x2(v_shuffle64x2((uint128_t)(uint32_t)(((v7 & 0xffff0000ffff0000) != 0) + ((uint64_t)(v7 >> 32 != 0) << 1)), (uint128_t)v5, 0, 2), u128(0x6, 0x2)) | (~v_eq64x2(v8 & u128(0xcccccccccccccccc, 0xff00ff00ff00ff00), 0) & u128(0x2, 0x2));
                v10 = v_sub64x2(v_add64x2(v9, v_eq64x2(v8 & u128(0xaaaaaaaaaaaaaaaa, 0xf0f0f0f0f0f0f0f0), 0)), v_eq32x4(v9, v9));
                v11 = (uint32_t)(v10 >> 64) | ((uint32_t)v10 << 2);
                goto L_b4;
            }
            v12 = v5 + 1;
            v6 = *(uint64_u *)((void *)a1 + (v5 << 3) + 72);
            v5 = v12;
        } while (v4 != v5);
    }
    v11 = v2;
L_b4:
    a1->f0xc_32 = v11;
    *(uint64_u *)a2 = v2;
    v13 = a1->f0x20_64 + ((uint64_t)v2 << 4);
    *(uint32_u *)v13 = a3;
    *(ptr_u *)(v13 + 8) = a4;
    a4->f0x18_32 = a4->f0x18_32 + 1;
    v14 = a1->f0x28_64 + ((uint64_t)v2 << 5);
    *(uint32_u *)v14 = v1->f0x0_32;
    *(uint64_u *)(v14 + 8) = v1->f0x8_64;
    *(uint128_u *)(v14 + 16) = *(uint128_u *)((void *)v1 + 16);
    v15 = v1->f0x0_32;
    if ((v15 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v15 >> 9) & 1), 0)) {
            sub_140d069b0(v1->f0x8_64);
        } else {
            sub_145490100(v1);
        }
    }
    v16 = (uint64_t)a1 + ((uint64_t)(v2 >> 6) << 3) + 64;
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << ((uint8_t)v2 & 0x3f));
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return;
}
