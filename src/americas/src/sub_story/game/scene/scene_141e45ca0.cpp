#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e45ca0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49db0.h"

uint64_t class_146376ca0::vf2(uint64_t a2, struct s_141e45ca0_2 *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1, v47, v73, v99;
    bool v2;
    uint32_t v3, v10, v30, v42, v46, v48, v56, v57, v58, v59, v61, v71, v72, v76, v89, v96, v98;
    struct s_141e45ca0_32 *v4, *v7, *v62, *v79, *v93;
    uint64_t v5, v6, v8, v11, v12, v13, v14, v16, v23, v24, v25, v27, v29, v41, v45, v49, v52, v54, v60,
        v65, v75, v92, v94, v97;
    void *v9, *v28, *v55, *v63, *v83, *v95, *v100;
    struct s_141e45ca0_33 *v15, *v26;
    float v17, v18, v20;
    uint128_t v19, v21, v22, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v43, v44, v50, v66, v67,
        v68, v70, v77, v78, v81, v82, v85, v86, v88, v90, v91;
    struct s_141e45ca0_34 *v51, *v53;
    uint8_t v64;
    int32_t v69, v80, v84, v87;
    struct s_145c49db0_0 *v74;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = a3->f0x30_16;
    *(ptr_u *)&local_138[64] = ((char *)((void *)a3)) + 40;
    v2 = v1 == 0;
    if (v2) {
        v3 = 0;
    } else {
        v4 = (struct s_141e45ca0_32 *)a3->f0x28_64;
        v5 = ((uint32_t)v1 << 6) + (uint64_t)v4;
        v3 = 0;
        for (;;) {
            v6 = v1;
            v7 = v4;
            do {
                v8 = v6 >> 1;
                v9 = ((char *)((void *)v7)) + (v8 << 6);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= v3 ? v8 : ~v8 + v6;
                v7 = (struct s_141e45ca0_32 *)(v10 < v3 ? (uint64_t)v9 + 64 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 == v5 || v7->f0x0_32 != v3) break;
            v3 = v3 + 1;
        }
    }
    v11 = v3;
    v12 = v11 << 4;
    __chkstk();
    v13 = (uint64_t)local_138 - v12;
    v14 = v11 << 2;
    *(uint64_u *)&local_138[48] = v13;
    v15 = (struct s_141e45ca0_33 *)((v14 + 15) & 0xfffffffffffffff0);
    __chkstk();
    v16 = v13 - (uint64_t)v15;
    if (v3 == 0) {
        return (uint64_t)v15;
    }
    v17 = this->f0x48_f32;
    v18 = (this->f0x4c_f32 - v17) * 0.5f;
    v19 = (uint128_t)as_u32(v18 + v17);
    v20 = 6.2831855f / (float)(int32_t)this->f0x50_32;
    v21 = insert128(0x40c90fdb, as_u32(v20), 0, 32);
    v22 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    if (v2) {
        v15 = (struct s_141e45ca0_33 *)memset(((void *)(v16)), 0, v14);
        v21 = __clobbered_xmm0;
    } else {
        v15 = ((struct s_140a4d440_35 *)(*(ptr_u *)*(uint64_u *)&local_138[64]));
        v23 = ((uint32_t)v1 << 6) + (uint64_t)v15;
        v24 = 0;
        do {
            v25 = v1;
            v26 = v15;
            do {
                v27 = v25 >> 1;
                v28 = ((char *)((void *)v26)) + (v27 << 6);
                v29 = *(uint32_u *)v28;
                v25 = v24 <= v29 ? v27 : ~v27 + v25;
                v26 = (struct s_141e45ca0_33 *)(v24 > v29 ? (uint64_t)v28 + 64 : (uint64_t)v26);
            } while ((int64_t)v25 > 0);
            if ((uint64_t)v26 == v23 || v24 != v26->f0x0_32) {
                v30 = 0;
            } else {
                v21 = *(uint128_t *)(((char *)((void *)v26)) + 16);
                *(uint128_t *)(*(uint64_u *)&local_138[48] + (v24 << 4)) = v21;
                v30 = v26->f0x34_32;
            }
            *(uint32_u *)(v16 + (v24 << 2)) = v30;
            v24 = v24 + 1;
        } while (v24 != v11);
    }
    *(uint64_u *)&local_138[56] = v11;
    v31 = v_fmul32x4(v22, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v32 = v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
    v33 = v_ftosi_rtz32x4(v32);
    v34 = v_sitof32x4(v33);
    v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v22));
    v36 = v_fmul32x4(v35, v35);
    v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
    v38 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v33 & u128(0x100000001, 0x100000001);
    v40 = v_select32x4(v_eq32x4(v39, 0), v37, v38);
    v41 = 0;
    v42 = 512;
    v43 = v_shuffle32x4(v21, v19, -1, 4, -1, -1);
    v44 = v_sub32x4(v33, v_eq32x4(v32, v32));
    do {
        v45 = v16 + (v41 << 2);
        v46 = *(uint32_u *)v45;
        *(uint32_u *)&local_138[76] = v42;
        if (v46 != 0) {
            v47 = a3->f0x30_16;
            v48 = v41 + 256;
            v49 = v41 << 4;
            v50 = v_fadd32x4(v43, *(uint128_u *)(*(uint64_u *)&local_138[48] + v49));
            if (v47 != 0) {
                v51 = ((struct s_141e45ca0_32 *)(*(ptr_u *)*(uint64_u *)&local_138[64]));
                v52 = v47;
                v53 = v51;
                do {
                    v54 = v52 >> 1;
                    v55 = ((char *)((void *)v53)) + (v54 << 6);
                    v56 = *(uint32_u *)v55;
                    v52 = v56 >= v48 ? v54 : ~v54 + v52;
                    v53 = (struct s_141e45ca0_34 *)(v56 < v48 ? (uint64_t)v55 + 64 : (uint64_t)v53);
                } while ((int64_t)v52 > 0);
                if ((uint64_t)v53 != (uint64_t)v51 + ((uint32_t)v47 << 6) && v53->f0x0_32 == v48) {
                    *(uint128_t *)(((char *)((void *)v53)) + 16) = v50;
                    v53->f0x24_f32 = v18;
                    v53->f0x28_32 = this->f0x54_32;
                    v57 = *(uint32_u *)v45;
                    v53->f0x34_32 = v57;
                    v15 = NULL;
                    v58 = v57;
                    goto L_b25;
                }
            }
            v59 = this->f0x54_32;
            a3->f0x20_8 = 0;
            if (v47 == a3->f0x32_16) {
                *(uint32_u *)&local_138[16] = v59;
                sub_145c49db0(((struct s_140145b90_0 *)(*(uint64_u *)&local_138[64])), (uint64_t)v47 + 16, v47);
                v60 = a3->f0x30_16;
                v61 = *(uint32_u *)&local_138[16];
            } else {
                v60 = v47;
                v61 = v59;
            }
            v62 = (struct s_141e45ca0_32 *)a3->f0x28_64;
            a3->f0x30_16 = v60 + 1;
            v63 = ((char *)((void *)v62)) + ((uint32_t)(uint16_t)v60 << 6);
            *(uint32_u *)v63 = v48;
            *(uint128_t *)(((char *)(v63)) + 16) = v50;
            *(uint32_u *)(((char *)(v63)) + 32) = 0x1ffff;
            *(float_u *)(((char *)(v63)) + 36) = v18;
            *(uint32_u *)(((char *)(v63)) + 40) = v61;
            *(uint64_u *)(((char *)(v63)) + 44) = 0;
            *(uint32_u *)(((char *)(v63)) + 52) = v46;
            *(uint64_u *)(((char *)(v63)) + 56) = 0;
            v15 = (struct s_141e45ca0_33 *)(((uint64_t)v62 & 0xffffffffffffff00) | 1);
            v58 = v46;
        L_b25:
            if ((int32_t)this->f0x50_32 < 2) {
                v64 = (uint8_t)(uint64_t)v15;
            } else {
                v65 = v49 + *(uint64_u *)&local_138[48];
                v64 = (uint8_t)(uint64_t)v15;
                v66 = v_select32x4(v_sub32x4(0, v39), v37, v38);
                v67 = v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
                v68 = v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000));
                if ((uint8_t)(uint64_t)v15 != 0) {
                    v69 = 1;
                    v70 = *(uint128_t *)v65;
                    v71 = *(uint32_u *)&local_138[76];
                    do {
                        v72 = this->f0x54_32;
                        a3->f0x20_8 = 0;
                        v73 = a3->f0x30_16;
                        if (v73 == a3->f0x32_16) {
                            *(uint32_u *)&local_138[40] = v69;
                            v74 = ((struct s_140145b90_0 *)(*(ptr_u *)&local_138[64]));
                            *(uint128_t *)&local_138[16] = v44;
                            *(uint128_t *)local_138 = v70;
                            *(uint32_u *)&local_138[44] = v72;
                            sub_145c49db0(v74, (uint64_t)v73 + 16, v73);
                            v75 = a3->f0x30_16;
                            v69 = *(uint32_u *)&local_138[40];
                            v70 = *(uint128_t *)local_138;
                            v76 = *(uint32_u *)&local_138[44];
                            v44 = *(uint128_t *)&local_138[16];
                        } else {
                            v75 = v73;
                            v76 = v72;
                        }
                        v77 = v_fmul32x4(v68, v43);
                        v78 = v_fmul32x4(v67, v43);
                        v79 = (struct s_141e45ca0_32 *)a3->f0x28_64;
                        v80 = v69 + 1;
                        a3->f0x30_16 = v75 + 1;
                        v15 = (struct s_141e45ca0_33 *)(uint64_t)((uint32_t)(uint16_t)v75 << 6);
                        v81 = v_shuffle32x4(v77, v77, 1, 0, 7, 7);
                        v82 = v_fadd32x4(v78, v81);
                        v83 = ((char *)((void *)v79)) + (uint64_t)v15;
                        *(uint32_u *)v83 = v71;
                        v43 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v81, v78), v82, 0, 4, 1, 5), v_shuffle32x4(v43, v82, 2, 1, 5, 7), 2, 1, 4, 6);
                        *(uint128_t *)(((char *)(v83)) + 16) = v_fadd32x4(v43, v70);
                        *(uint32_u *)(((char *)(v83)) + 32) = 0x1ffff;
                        *(float_u *)(((char *)(v83)) + 36) = v18;
                        *(uint32_u *)(((char *)(v83)) + 40) = v76;
                        *(uint64_u *)(((char *)(v83)) + 44) = 0;
                        *(uint32_u *)(((char *)(v83)) + 52) = v58;
                        *(uint64_u *)(((char *)(v83)) + 56) = 0;
                        v69 = v80;
                        v71 = v71 + 256;
                    } while (v69 < (int32_t)this->f0x50_32);
                } else {
                    v84 = 1;
                    do {
                        v85 = v_fmul32x4(v68, v43);
                        v86 = v_fmul32x4(v67, v43);
                        v87 = v84 + 1;
                        v88 = v_shuffle32x4(v85, v85, 1, 0, 7, 7);
                        v89 = (v87 << 8) + (uint32_t)v41;
                        v90 = *(uint128_t *)v65;
                        v91 = v_shuffle32x4(v_fsub32x4(v88, v86), v_fadd32x4(v86, v88), 0, 4, 1, 5);
                        v92 = a3->f0x30_16;
                        v93 = (struct s_141e45ca0_32 *)a3->f0x28_64;
                        do {
                            v94 = v92 >> 1;
                            v95 = ((char *)((void *)v93)) + (v94 << 6);
                            v96 = *(uint32_u *)v95;
                            v92 = v96 >= v89 ? v94 : ~v94 + v92;
                            v93 = (struct s_141e45ca0_32 *)(v96 < v89 ? (uint64_t)v95 + 64 : (uint64_t)v93);
                        } while ((int64_t)v92 > 0);
                        v43 = v_shuffle32x4(v91, v_shuffle32x4(v43, v91, 2, 0, 7, 4), 2, 1, 4, 6);
                        *(uint128_t *)(((char *)((void *)v93)) + 16) = v_fadd32x4(v43, v90);
                        v93->f0x24_f32 = v18;
                        v93->f0x28_32 = this->f0x54_32;
                        v93->f0x34_32 = *(uint32_u *)v45;
                        v84 = v87;
                    } while (v84 < (int32_t)this->f0x50_32);
                    v15 = (struct s_141e45ca0_33 *)(uint64_t)(uint32_t)v87;
                }
            }
            if (v64 != 0) {
                v97 = *(uint64_u *)&local_138[56];
                v98 = *(uint32_u *)&local_138[76];
                if (a3->f0x20_8 == 0) {
                    v99 = a3->f0x30_16;
                    if (v99 != 0) {
                        v100 = *(ptr_u *)*(uint64_u *)&local_138[64];
                        v15 = (struct s_141e45ca0_33 *)sub_145234d50(v100, ((char *)(v100)) + ((uint32_t)v99 << 6), v99);
                    }
                    a3->f0x20_8 = 1;
                }
                goto continue_b33;
            }
        }
        v98 = *(uint32_u *)&local_138[76];
        v97 = *(uint64_u *)&local_138[56];
    continue_b33:
        v41 = v41 + 1;
        v42 = v98 + 1;
    } while (v41 != v97);
    return (uint64_t)v15;
}
