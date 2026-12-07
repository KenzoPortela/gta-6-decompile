#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7ae40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144a7ae40(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_10;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    local_10 = a1;
    sub_144a7ae90(&local_10, a2, a4, v3, v1, a3, v2);
    return;
}

void sub_144a7ae90(void *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    struct s_144a7ae90_32 *v1, *v12, *v71;
    uint64_t v2, v4, v5, v6, v7, v10, v13, v16, v17, v19, v20, v25, v37, v38, v42, v43, v46, v47, v50,
        v51, v53, v58, v59, v61, v63, v64, v65, v72, v73, v74, v115, v116, v118, v125, v128, v129;
    struct s_144a7ae90_33 *v3;
    int32_t v8, v41, v66;
    v256_t v9, v21, v22, v23, v27, v28, v29, v30, v32, v35;
    uint32_t v11, v49;
    void *v14, *v18, *v26, *v36, *v44, *v45, *v52, *v56, *v60, *v117, *v120, *v122, *v124;
    struct s_144a7ae90_34 *v15;
    float v24, v55, v62, v67, v119, v121, v123, v126, v127;
    uint128_t v31, v33, v34, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v130;
    struct s_144a7ae90_35 *v39;
    struct s_144a7ae90_36 *v40;
    uint8_t v48, v54, v68;
    struct s_144a7ae90_37 *v57;
    struct s_144a7ae90_39 *v69;
    uint16_t v70;
    bool v76;
    uint8_t local_168[112];
    uint32_t local_f4;
    uint8_t local_f0[8];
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
    v2 = a2;
    *(uint64_u *)&local_168[104] = a3;
    v3 = (struct s_144a7ae90_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v2 << 2;
    v5 = (v4 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_168 - v5;
    __chkstk();
    v7 = v6 - v5;
    v8 = v3->f0x30_32;
    *(uint64_u *)&local_168[40] = v8;
    if (v8 < 1) {
        return;
    }
    *(ptr_u *)&local_168[56] = a4;
    *(uint32_u *)&local_168[92] = a2;
    *(ptr_u *)&local_168[64] = a1;
    *(uint64_u *)&local_168[48] = v4;
    *(uint64_u *)&local_168[72] = (v2 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64(v2 - 1);
    *(v256_u *)local_168 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v10 = 0;
    v11 = v2;
    do {
        v12 = *(ptr_u *)a1;
        *(uint64_u *)&local_168[80] = v10;
        v13 = v10 * 12 + *(uint64_u *)v12->f0x8_64;
        local_f4 = 0x3f800000;
        *(uint64_u *)&local_168[96] = v13;
        if (a4 == NULL) {
            v14 = (void *)memcpy(v6, a6, *(uint64_u *)&local_168[48]);
        } else {
            v15 = *(ptr_u *)&local_168[96];
            v16 = v15->f0x0_32;
            v17 = v15->f0x4_32;
            v18 = *(ptr_u *)a4;
            v19 = a7;
            *(ptr_u *)(v7 - 16) = &local_f4;
            v20 = VTCALL(v18, 5)(a4, v17, v16, v19);
            v21 = *(v256_u *)local_168;
            v22 = concat256_128(__clobbered_ymm14h, xmm14);
            v23 = v_eq32x8(v22, v22);
            if ((uint8_t)v20 == 0) {
                xmm14 = trunc128_256(v23);
                goto continue_b36;
            }
            v24 = as_f32(local_f4);
            if (v24 != 1.0f) {
                if (v11 == 0) {
                    xmm14 = trunc128_256(v23);
                    goto continue_b36;
                }
                v25 = a6;
                v26 = *(ptr_u *)&local_168[72];
                v14 = NULL;
                do {
                    v27 = v_shuffle64x4(zext256_64((uint64_t)v14), zext256_64((uint64_t)v14), 0, 0, 0, 0);
                    v28 = xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v27, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v30 = xor256(v23, v_shuffle64x4(v29, v29, 0, 2, 1, 3));
                    v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
                    v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v14,   v25,   trunc128_256(v32),   extract128_256(v32, 128),   &v33,   &v34);
                    v35 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v24)), zext256_32(as_u32(v24)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v33, v34));
                    __unknown("unlifted vmaskmovps mem=rw",   v14,   v6,   trunc128_256(v32),   trunc128_256(v35),   extract128_256(v32, 128),   extract128_256(v35, 128));
                    v14 = v14 + 8;
                } while (v26 != v14);
                xmm14 = trunc128_256(v23);
            } else {
                xmm14 = trunc128_256(v23);
                v14 = (void *)memcpy(v6, a6, *(uint64_u *)&local_168[48]);
            }
        }
        if (v11 == 0) goto continue_b36;
        v36 = *(ptr_u *)&local_168[104];
        *(uint32_u *)&local_f0[4] = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
        v37 = 0;
        do {
            v38 = v37 << 3;
            v39 = *(ptr_u *)(v36 + v38);
            v40 = (struct s_144a7ae90_36 *)v39->f0x8_64;
            if (v40 == NULL) {
                *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                *(uint32_u *)(v6 + (v37 << 2)) = 0;
            } else {
                v41 = v40->f0x30_32;
                v42 = v37 << 2;
                v43 = v7 + v42;
                *(uint32_u *)v43 = 0;
                if (v41 < 1) {
                    *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                    *(uint32_u *)(v6 + (v37 << 2)) = 0;
                } else {
                    v44 = (void *)v40->f0x0_64;
                    v45 = *(ptr_u *)&local_168[96];
                    v46 = *(uint64_u *)v44;
                    v47 = *(uint64_u *)v45;
                    v48 = v46 != v47;
                    if (v46 >= v47) {
                        if (v46 != v47) {
                            *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                            *(uint32_u *)(v6 + (v37 << 2)) = 0;
                            goto continue_b34;
                        }
                        v49 = 0;
                    } else {
                        v50 = (uint64_t)(uint32_t)v41 - 1;
                        v51 = 0;
                        v52 = v44 + 16;
                        for (;;) {
                            if (v50 != v51) goto continue_144a7b136;
                            v36 = *(ptr_u *)&local_168[104];
                            *(uint32_u *)v43 = v41;
                            if ((v48 & 1) == 0) {
                                v49 = v41;
                                break;
                            }
                            *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                            *(uint32_u *)(v6 + (v37 << 2)) = 0;
                            goto continue_b34;
                        continue_144a7b136:
                            v53 = *(uint64_u *)(v52 - 4);
                            v51 = v51 + 1;
                            v54 = v48 & (v53 != v47);
                            if (v53 >= v47) {
                                v36 = *(ptr_u *)&local_168[104];
                                *(uint32_u *)v43 = v51;
                                if (v54 == 0) {
                                    v49 = v51;
                                    break;
                                }
                                *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                                *(uint32_u *)(v6 + (v37 << 2)) = 0;
                                goto continue_b34;
                            }
                            v52 = v52 + 12;
                            v48 = v54;
                        }
                        if ((int32_t)v49 < 0) {
                            *(uint32_u *)(v6 + (v37 << 2)) = 0;
                            goto continue_b34;
                        }
                    }
                    *(uint32_u *)local_f0 = 0x3f800000;
                    if (*(uint32_u *)(v39->f0x0_64 + ((uint64_t)*(uint16_u *)(v44 + (uint64_t)v49 * 12 + 10) << 2)) == -1) {
                        *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                        *(uint32_u *)(v6 + (v37 << 2)) = 0;
                    } else {
                        if (a5 == 0) {
                            v55 = 1.0f;
                        } else {
                            v56 = *(ptr_u *)(a5 + v38);
                            if (v56 == NULL) {
                                v55 = 1.0f;
                            } else {
                                v57 = *(ptr_u *)&local_168[96];
                                v58 = v57->f0x0_32;
                                v59 = v57->f0x4_32;
                                v60 = *(ptr_u *)v56;
                                *(ptr_u *)(v7 - 16) = local_f0;
                                if (((uint8_t (*)(FD_ANYARGS))VTCALL(v60, 5))(v56, v59, v58, a7)   == 0) {
                                    *(uint32_u *)(v7 + (v37 << 2)) = 0xffffffff;
                                    *(uint32_u *)(v6 + (v37 << 2)) = 0;
                                    goto continue_b34;
                                }
                                v55 = *(float_u *)local_f0;
                            }
                        }
                        v61 = v6 + v42;
                        v62 = v55 * *(float_u *)v61;
                        *(uint32_u *)&local_f0[4] = 0;
                        *(float_u *)v61 = v62;
                    }
                }
            }
        continue_b34:
            v37 = v37 + 1;
        } while (v37 != v2);
        a4 = *(ptr_u *)&local_168[56];
        v11 = *(uint32_u *)&local_168[92];
        a1 = *(ptr_u *)&local_168[64];
        if ((*(uint8_t *)&local_f0[4] & 1) != 0) goto continue_b36;
        v63 = *(uint16_u *)&local_168[80];
        v64 = 0;
        do {
            v65 = v64 << 2;
            v66 = *(uint32_u *)(v7 + v65);
            if (v66 < 0) goto continue_b62;
            v67 = *(float_u *)(v6 + v65);
            if (!(v67 > 0.0f)) goto continue_b62;
            v68 = *(uint8_t *)(*(uint64_u *)&local_168[96] + 8);
            if (v68 > 4) goto continue_b62;
            v69 = *(ptr_u *)(*(uint64_u *)&local_168[104] + (v64 << 3));
            v70 = *(uint16_u *)(*(uint64_u *)v69->f0x8_64 + (uint64_t)(uint16_t)v66 * 12 + 10);
            v71 = *(ptr_u *)a1;
            v72 = *(uint16_u *)(*(uint64_u *)v71->f0x8_64 + v63 * 12 + 10);
            switch ((uint64_t)v68) {
            case 0:
                v73 = ((uint64_t)v70 << 2) + v69->f0x0_64;
                v74 = v71->f0x0_64 + (v72 << 2);
                if (*(uint32_u *)v74 == -1) {
                    *(uint128_t *)v74 = *(uint128_t *)v73;
                    goto continue_b62;
                }
                if (*(uint32_u *)v73 == -1) goto continue_b62;
                v75 = *(uint128_t *)v73;
                v76 = f32_unordered(v67, 1.0f);
                if (!f32_lessgreater(v67, 1.0f) && !v76) {
                    v77 = *(uint32_u *)(v74 + 12);
                    v78 = *(uint32_u *)v74;
                    v79 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v80 = *(uint32_u *)(v74 + 4);
                    v81 = *(uint32_u *)(v74 + 8);
                    v82 = v_shuffle32x4(v79, v75, 0, 5, 2, 7);
                    v83 = v_shuffle32x4(v79, v75, 4, 1, 2, 7);
                    *(uint128_t *)v74 = v_fmuladd32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v83, v83, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle64x2(v75, v79, 1, 2), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v82, v82, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v75))));
                    goto continue_b62;
                }
                v84 = v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0);
                v85 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v88 = v87 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v89 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88);
                v90 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                v91 = rsqrtps(v89);
                v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v89) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89);
                v93 = v_fmul32x4(v87, v87);
                v94 = v_fmuladd32x4(v_fmul32x4(v93, v93), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v88, v_fmuladd32x4(v88, v_fmuladd32x4(v88, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v95 = v_select32x4(v87, v_fmuladd32x4(v_fneg32x4(v94), v92, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v94, v92));
                v96 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v95), v95, v_fadd32x4(v95, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v95), v84);
                v97 = v_fmul32x4(v96, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v98 = v_ftosi_rtz32x4(v_fadd32x4(v97, (v97 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v99 = v_sitof32x4(v98);
                v100 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v99, v_fmuladd32x4(v99, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v96));
                v101 = v_fmul32x4(v100, v100);
                v102 = v_fmuladd32x4(v101, v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v103 = rsqrtps(v90);
                v104 = v_fmuladd32x4(v_fmul32x4(v101, v100), v_fmuladd32x4(v101, v_fmuladd32x4(v101, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v100);
                v105 = v98 & u128(0x100000001, 0x100000001);
                v106 = v_select32x4(v_eq32x4(v105, 0), v104, v102);
                v107 = v_select32x4(v_sub32x4(0, v105), v104, v102);
                xmm14 = v_eq32x4(v98 & u128(0x200000002, 0x200000002), 0);
                v108 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v90), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v103, v103), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v103, v103), v75), v_select32x4(xmm14, v106, v106 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v98, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v107, v107 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v75);
                v109 = *(uint128_t *)v74;
                v110 = (uint32_t)v108;
                v111 = v109 ^ u128(0x8000000080000000, 0x8000000080000000);
                v112 = v_shuffle32x4(v111, v109, 0, 5, 2, 7);
                v113 = v_shuffle32x4(v111, v109, 4, 1, 2, 7);
                v114 = v_fmuladd32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_shuffle32x4(v113, v113, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_shuffle64x2(v109, v111, 1, 2), v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v112, v112, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v109))));
                *(uint128_t *)v74 = v114;
                goto continue_b62;
            case 1:
                v115 = (uint64_t)v70 << 2;
                v116 = v71->f0x0_64;
                break;
            case 2:
                v115 = (uint32_t)v70 << 2;
                v116 = v71->f0x0_64;
                break;
            case 3:
                v117 = (void *)v69->f0x0_64;
                v118 = v71->f0x0_64 + (v72 << 2);
                v119 = *(float_u *)v118;
                if (as_u32(v119) == 0xffffffff) {
                    *(uint64_u *)v118 = *(uint64_u *)(v117 + ((uint64_t)v70 << 2));
                    goto continue_b62;
                }
                v120 = v117 + ((uint64_t)v70 << 2);
                v121 = *(float_u *)v120;
                if (as_u32(v121) == 0xffffffff) goto continue_b62;
                v122 = (void *)(v118 + 4);
                v123 = f32_fma(v67, *(float_u *)(v120 + 4), *(float_u *)v122);
                *(float_u *)v118 = f32_fma(v67, v121, v119);
                *(float_u *)v122 = v123;
                goto continue_b62;
            case 4:
                v124 = (void *)v69->f0x0_64;
                v125 = v71->f0x0_64 + (v72 << 2);
                v126 = *(float_u *)v125;
                if (as_u32(v126) == 0xffffffff) {
                    *(uint32_u *)v125 = *(uint32_u *)(v124 + ((uint64_t)v70 << 2));
                    goto continue_b62;
                }
                v127 = *(float_u *)(v124 + ((uint64_t)v70 << 2));
                if (as_u32(v127) == 0xffffffff) goto continue_b62;
                *(float_u *)v125 = f32_fma(v67, v127, v126);
                goto continue_b62;
            default:
                __unreachable();
            }
            v128 = v115 + v69->f0x0_64;
            v129 = v116 + (v72 << 2);
            if (*(uint32_u *)v129 == -1) {
                *(uint128_t *)v129 = *(uint128_t *)v128;
            } else {
                if (*(uint32_u *)v128 == -1) goto continue_b62;
                v130 = v_fmuladd32x4(*(uint128_t *)v128, v_shuffle32x4((uint128_t)as_u32(v67), (uint128_t)as_u32(v67), 0, 0, 0, 0), *(uint128_u *)v129);
                *(uint128_t *)v129 = v130;
            }
        continue_b62:
            v64 = v64 + 1;
        } while (a2 != (uint32_t)v64);
    continue_b36:
        v10 = *(uint64_u *)&local_168[80] + 1;
    } while (v10 != *(uint64_u *)&local_168[40]);
    return;
}
