#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a670.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144a7a670(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_10;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    local_10 = a1;
    sub_144a7a6c0(&local_10, a2, a4, v3, v1, a3, v2);
    return;
}

void sub_144a7a6c0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_144a7a6c0_32 *v1;
    struct s_144a7a6c0_33 *v2;
    int32_t v3, v30, v65, v95;
    void *v4, *v36, *v38, *v41, *v48, *v50, *v68, *v74, *v78, *v81;
    float v5, v31, v32, v47, v77, v83, v86, v88, v89, v92, v96, v124;
    v256_t v6, v8, v9, v13, v14, v15, v16, v18, v21, v22, v23, v34, v44, v45, v46, v51, v52, v53, v54,
        v56, v59;
    uint64_t v7, v10, v26, v27, v28, v29, v35, v39, v40, v42, v43, v49, v60, v62, v66, v67, v69, v70,
        v72, v73, v75, v79, v80, v82, v85, v87, v93, v94, v100, v101, v102, v116, v119, v123;
    uint128_t v11, v12, v17, v19, v20, v24, v25, v55, v57, v58, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v117, v118, v121, v122;
    bool v33;
    struct s_144a7a6c0_35 *v37;
    uint8_t v61, v76, v97;
    struct s_144a7a6c0_36 *v63;
    struct s_144a7a6c0_37 *v64;
    uint32_t v71, v90, v91, v120;
    uint16_t v84;
    struct s_144a7a6c0_38 *v98;
    struct s_144a7a6c0_39 *v99;
    uint8_t local_158[96];
    uint32_t local_f8;
    uint8_t local_f4[12];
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
    v1 = *(ptr_u *)a1;
    *(uint32_u *)&local_f4[8] = a2;
    *(ptr_u *)&local_158[72] = a1;
    v2 = (struct s_144a7a6c0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&local_f4[8];
    v4 = (void *)a6;
    if (v3 < 1) {
        v5 = 0.0f;
    } else {
        v6 = concat256_128(ymm5h, xmm5);
        v7 = (uint32_t)(v3 + 7) & 0xfffffff8;
        v8 = zext256_64((uint64_t)(uint32_t)v3 - 1);
        v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        v12 = 0;
        do {
            v13 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v15 = v_shuffle64x4(v14, v14, 0, 2, 1, 3);
            v16 = xor256(v15, v_eq32x8(v6, v6));
            v17 = ((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16));
            v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v10,   v4,   trunc128_256(v18),   extract128_256(v18, 128),   &v19,   &v20);
            v10 = v10 + 8;
            v21 = concat256_128(v12, v11);
            v22 = v_fadd32x8(concat256_128(v19, v20), v21);
            v11 = trunc128_256(v22);
            v12 = extract128_256(v22, 128);
        } while (v7 != v10);
        v23 = v_select32x8(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v21, v22);
        v24 = v_fadd32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
    }
    v26 = (uint64_t)(uint32_t)v3 << 2;
    v27 = (v26 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v28 = (uint64_t)local_158 - v27;
    __chkstk();
    v29 = v28 - v27;
    v30 = v2->f0x30_32;
    *(uint64_u *)&local_158[32] = v30;
    if (v30 < 1) {
        return;
    }
    *(ptr_u *)&local_158[48] = a4;
    *(uint64_u *)&local_158[80] = v28;
    *(uint64_u *)&local_158[40] = v26;
    *(uint64_u *)&local_158[56] = ((uint64_t)(uint32_t)v3 + 7) & 0xfffffffffffffff8;
    v31 = f32_min_x86(v5, 1.0f);
    v32 = 1.0f - v31;
    v33 = 0.999f < v31;
    v34 = zext256_64((uint64_t)(uint32_t)v3 - 1);
    *(v256_u *)local_158 = v_shuffle64x4(v34, v34, 0, 0, 0, 0);
    v35 = 0;
    do {
        v36 = *(ptr_u *)&local_158[72];
        *(uint64_u *)&local_158[88] = v35;
        v37 = (struct s_144a7a6c0_35 *)(v35 * 12 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)v36 + 8));
        local_f8 = 0x3f800000;
        if (a4 == NULL) {
            v38 = (void *)memcpy(v28, v4, *(uint64_u *)&local_158[40]);
        } else {
            v39 = v37->f0x0_32;
            v40 = v37->f0x4_32;
            v41 = *(ptr_u *)a4;
            v42 = a7;
            *(ptr_u *)(v29 - 16) = &local_f8;
            v43 = VTCALL(v41, 5)(a4, v40, v39, v42);
            v44 = *(v256_u *)local_158;
            v45 = concat256_128(__clobbered_ymm15h, xmm15);
            v46 = v_eq32x8(v45, v45);
            if ((uint8_t)v43 == 0) {
                xmm15 = trunc128_256(v46);
                goto continue_b66;
            }
            v47 = as_f32(local_f8);
            v48 = (void *)a6;
            if (v47 != 1.0f) {
                if (*(uint32_u *)&local_f4[8] == 0) {
                    xmm15 = trunc128_256(v46);
                    goto continue_b66;
                }
                v49 = a6;
                v50 = *(ptr_u *)&local_158[56];
                v38 = NULL;
                do {
                    v51 = v_shuffle64x4(zext256_64((uint64_t)v38), zext256_64((uint64_t)v38), 0, 0, 0, 0);
                    v52 = xor256(v44, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v53 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v51, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v52)));
                    v54 = xor256(v46, v_shuffle64x4(v53, v53, 0, 2, 1, 3));
                    v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
                    v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v38,   v49,   trunc128_256(v56),   extract128_256(v56, 128),   &v57,   &v58);
                    v59 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v47)), zext256_32(as_u32(v47)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v57, v58));
                    __unknown("unlifted vmaskmovps mem=rw",   v38,   v28,   trunc128_256(v56),   trunc128_256(v59),   extract128_256(v56, 128),   extract128_256(v59, 128));
                    v38 = v38 + 8;
                } while (v50 != v38);
                xmm15 = trunc128_256(v46);
            } else {
                xmm15 = trunc128_256(v46);
                v38 = (void *)memcpy(v28, v48, *(uint64_u *)&local_158[40]);
            }
        }
        if (*(uint32_u *)&local_f4[8] == 0) goto continue_b66;
        *(ptr_u *)&local_158[64] = v37;
        *(uint32_u *)&local_f4[4] = ((uint64_t)v38 & 0xffffffffffffff00) | 1;
        v60 = 0;
        v61 = __clobbered_r8;
        do {
            v62 = v60 << 3;
            v63 = *(ptr_u *)(a3 + v62);
            v64 = (struct s_144a7a6c0_37 *)v63->f0x8_64;
            if (v64 == NULL) {
                *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                *(uint32_u *)(v28 + (v60 << 2)) = 0;
            } else {
                v65 = v64->f0x30_32;
                v66 = v60 << 2;
                v67 = v29 + v66;
                *(uint32_u *)v67 = 0;
                if (v65 < 1) {
                    *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                    *(uint32_u *)(v28 + (v60 << 2)) = 0;
                } else {
                    v68 = (void *)v64->f0x0_64;
                    v69 = v37->f0x0_64;
                    v70 = *(uint64_u *)v68;
                    v61 = v70 != v69;
                    if (v70 >= v69) {
                        if (v70 != v69) {
                            *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                            *(uint32_u *)(v28 + (v60 << 2)) = 0;
                            goto continue_b39;
                        }
                        v71 = 0;
                    } else {
                        v72 = (uint64_t)(uint32_t)v65 - 1;
                        v73 = 0;
                        v74 = v68 + 16;
                        for (;;) {
                            if (v72 != v73) goto continue_144a7aa4b;
                            v28 = *(uint64_u *)&local_158[80];
                            v37 = *(ptr_u *)&local_158[64];
                            *(uint32_u *)v67 = v65;
                            if ((v61 & 1) == 0) {
                                v71 = v65;
                                break;
                            }
                            *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                            *(uint32_u *)(v28 + (v60 << 2)) = 0;
                            goto continue_b39;
                        continue_144a7aa4b:
                            v75 = *(uint64_u *)(v74 - 4);
                            v73 = v73 + 1;
                            v76 = v61 & (v75 != v69);
                            v61 = v76;
                            if (v75 >= v69) {
                                v28 = *(uint64_u *)&local_158[80];
                                v37 = *(ptr_u *)&local_158[64];
                                *(uint32_u *)v67 = v73;
                                if (v76 == 0) {
                                    v71 = v73;
                                    break;
                                }
                                *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                                *(uint32_u *)(v28 + (v60 << 2)) = 0;
                                goto continue_b39;
                            }
                            v74 = v74 + 12;
                        }
                        if ((int32_t)v71 < 0) {
                            *(uint32_u *)(v28 + (v60 << 2)) = 0;
                            goto continue_b39;
                        }
                    }
                    *(uint32_u *)local_f4 = 0x3f800000;
                    if (*(uint32_u *)(v63->f0x0_64 + ((uint64_t)*(uint16_u *)(v68 + (uint64_t)v71 * 12 + 10) << 2)) == -1) {
                        *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                        *(uint32_u *)(v28 + (v60 << 2)) = 0;
                    } else {
                        if (a5 == 0) {
                            v77 = 1.0f;
                        } else {
                            v78 = *(ptr_u *)(a5 + v62);
                            if (v78 == NULL) {
                                v77 = 1.0f;
                            } else {
                                v79 = v37->f0x0_32;
                                v80 = v37->f0x4_32;
                                v81 = *(ptr_u *)v78;
                                *(ptr_u *)(v29 - 16) = local_f4;
                                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v81, 5))(v78, v80, v79, a7)   == 0) {
                                    v61 = __clobbered_r8;
                                    *(uint32_u *)(v29 + (v60 << 2)) = 0xffffffff;
                                    *(uint32_u *)(v28 + (v60 << 2)) = 0;
                                    goto continue_b39;
                                }
                                v77 = *(float_u *)local_f4;
                                v61 = __clobbered_r8;
                            }
                        }
                        v82 = v28 + v66;
                        v83 = v77 * *(float_u *)v82;
                        *(uint32_u *)&local_f4[4] = 0;
                        *(float_u *)v82 = v83;
                    }
                }
            }
        continue_b39:
            v60 = v60 + 1;
        } while (v60 != (uint32_t)v3);
        a4 = *(ptr_u *)&local_158[48];
        if ((*(uint8_t *)&local_f4[4] & 1) != 0) goto continue_b66;
        v84 = *(uint64_u *)&local_158[88];
        if (*(int32_u *)&local_f4[8] >= 1) {
            v85 = 0;
            v86 = as_f32((uint32_t)~(int32_t)-(int32_t)v33 & as_u32(v32));
            do {
                v87 = v28 + (v85 << 2);
                v88 = *(float_u *)v87;
                v89 = v88 + v86;
                if (!(v89 >= 0.001f)) {
                    v90 = 0;
                    v91 = 0;
                } else {
                    v92 = v88 / v89;
                    v90 = ~(uint128_t)(uint32_t)-(int32_t)(v92 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v92)), 0, 32);
                    v91 = as_u32(v89);
                }
                *(uint32_u *)v87 = v90;
                v85 = v85 + 1;
                v86 = as_f32(v91);
            } while ((uint32_t)v3 != v85);
        }
        v93 = 0;
        do {
            v94 = v93 << 2;
            v95 = *(uint32_u *)(v29 + v94);
            if (v95 < 0) goto continue_b65;
            v96 = *(float_u *)(v28 + v94);
            if (!(v96 > 0.0f)) goto continue_b65;
            v97 = v37->f0x8_8;
            if (v97 > 4) goto continue_b65;
            v98 = *(ptr_u *)(a3 + (v93 << 3));
            v99 = *(ptr_u *)*(uint64_u *)&local_158[72];
            v100 = *(uint16_u *)(*(uint64_u *)v98->f0x8_64 + (uint64_t)(uint16_t)v95 * 12 + 10);
            v101 = *(uint16_u *)(*(uint64_u *)v99->f0x8_64 + (uint64_t)v84 * 12 + 10);
            switch ((uint64_t)v97) {
            case 0:
                v102 = v99->f0x0_64 + (v101 << 2);
                if (*(uint32_u *)v102 == -1) break;
                v103 = *(uint128_t *)v102;
                v104 = (uint128_t)as_u32(f32_min_x86(1.0f, v96));
                v105 = *(uint128_t *)(v98->f0x0_64 + (v100 << 2));
                v106 = v_fmul32x4(v103, v105);
                v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                v108 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7)), 0), v103 ^ u128(0x8000000080000000, 0x8000000080000000), v103);
                v109 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fsub32x4(v105, v108), v108);
                v110 = v_fmul32x4(v109, v109);
                v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                v113 = rsqrtps(v112);
                *(uint128_t *)v102 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                goto continue_b65;
            case 1:
                v102 = v99->f0x0_64 + (v101 << 2);
                if (*(uint32_u *)v102 == -1) break;
                v114 = *(uint128_t *)v102;
                v115 = (uint128_t)as_u32(f32_min_x86(1.0f, v96));
                *(uint128_t *)v102 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v98->f0x0_64 + (v100 << 2)), v114), v114);
                goto continue_b65;
            case 2:
                v116 = v99->f0x0_64 + (v101 << 2);
                if (*(uint32_u *)v116 == -1) {
                    *(uint128_t *)v116 = *(uint128_t *)(v98->f0x0_64 + (v100 << 2));
                    goto continue_b65;
                }
                v117 = *(uint128_t *)v116;
                v118 = (uint128_t)as_u32(f32_min_x86(1.0f, v96));
                *(uint128_t *)v116 = v_fmuladd32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v98->f0x0_64 + (v100 << 2)), v117), v117);
                goto continue_b65;
            case 3:
                v119 = v99->f0x0_64 + (v101 << 2);
                v120 = *(uint32_u *)v119;
                if (v120 == -1) {
                    *(uint64_u *)v119 = *(uint64_u *)(v98->f0x0_64 + (v100 << 2));
                    goto continue_b65;
                }
                v121 = v_shuffle32x4((uint128_t)v120, (uint128_t)*(uint32_u *)(v119 + 4), 0, 4, 2, 3);
                v122 = (uint128_t)as_u32(f32_min_x86(1.0f, v96));
                *(uint64_u *)v119 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v98->f0x0_64 + (v100 << 2)), v121), v_shuffle32x4(v122, v122, 0, 0, 0, 0), v121);
                goto continue_b65;
            case 4:
                v123 = v99->f0x0_64 + (v101 << 2);
                v124 = *(float_u *)v123;
                if (as_u32(v124) == 0xffffffff) {
                    *(uint32_u *)v123 = *(uint32_u *)(v98->f0x0_64 + (v100 << 2));
                    goto continue_b65;
                }
                *(float_u *)v123 = f32_fma(f32_min_x86(1.0f, v96), *(float_u *)(v98->f0x0_64 + (v100 << 2)) - v124, v124);
                goto continue_b65;
            default:
                __unreachable();
            }
            *(uint128_t *)v102 = *(uint128_t *)(v98->f0x0_64 + (v100 << 2));
        continue_b65:
            v93 = v93 + 1;
        } while ((uint32_t)v3 != (uint32_t)v93);
    continue_b66:
        v35 = *(uint64_u *)&local_158[88] + 1;
        v4 = (void *)a6;
    } while (v35 != *(uint64_u *)&local_158[32]);
    return;
}
