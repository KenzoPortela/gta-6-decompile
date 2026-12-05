#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c69ed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140031d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/14013b010.h"
#include "unsorted/140229980.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406965c0.h"
#include "unsorted/140879e70.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1413ee8b0.h"
#include "unsorted/141706d20.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142e7b1f0.h"
#include "unsorted/142e7b4b0.h"
#include "unsorted/142e7ba60.h"
#include "unsorted/142e7bc10.h"
#include "unsorted/144767e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144fcae50.h"
#include "unsorted/145026220.h"
#include "unsorted/145376d30.h"
#include "unsorted/1453f8770.h"
#include "unsorted/145647140.h"
#include "unsorted/145e6dd30.h"

void class_14638d570__vf10(struct class_14638d570 *self)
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
    uint32_t v1, v2, v14, v19, v25, v28, v35, v38, v40, v43, v44, v46, v54, v63, v66, v76, v142, v150,
        v152, v153, v156, v157, v160, v161, v168, v171, v173, v177, v180, v181, v182, v183;
    struct s_140c69ed0_32 *v3, *v20, *v39, *v55, *v154, *v155, *v176;
    uint64_t v4, v5, v6, v9, v10, v12, v21, v23, v27, v30, v33, v41, v47, v53, v56, v65, v68, v70, v72,
        v77, v112, v115, v158, v164, v170, v172, v178, v193, v194;
    struct s_140c69ed0_33 *v7;
    void *v8, *v29, *v45, *v49, *v60, *v67, *v143, *v162, *v184, *v185;
    struct s_140c69ed0_34 *v11;
    uint128_t v13, v15, v16, v22, v24, v26, v50, v51, v57, v59, v61, v62, v64, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v111, v113, v114, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v187, v188, v189, v190, v191;
    struct s_140c69ed0_35 *v17, *v165;
    struct s_140c69ed0_36 *v18, *v166, *v175;
    struct s_140c69ed0_41 *v31;
    struct s_140c69ed0_42 *v32;
    struct s_1402b4400_0 *v34;
    v256_t v36, v37, v73, v74, v75, v144, v145, v146, v147, v148, v149;
    struct s_140c69ed0_37 *v42;
    struct s_140c69ed0_38 *v48, *v52, *v169;
    uint8_t v58, v110, v151;
    struct s_140c69ed0_39 *v69;
    struct s_140c69ed0_40 *v71;
    struct s_140c69ed0_43 *v159;
    struct s_140c69ed0_44 *v163;
    uint16_t v167;
    float v174;
    struct s_140c69ed0_45 *v179;
    struct s_145026220_0 *v186;
    struct s_140c69ed0_46 *v192;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint8_t local_378[16];
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[277];
    uint8_t local_1d8[40];
    uint8_t local_1a8[12];
    uint8_t local_198[48];
    uint8_t local_168[12];
    uint8_t local_158[112];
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
    if ((self->f0x2a2_8 & 8) != 0) {
        return;
    }
    v1 = self->f0xec_32;
    if (v1 <= 89) {
        self->f0xec_32 = v1 + 1;
    }
    self->vt->vf1(self);
    v2 = self->f0x44_32;
    if (v2 != 0) {
        v3 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v4 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        v5 = 0;
        for (;;) {
            if ((*(uint8_t *)((void *)v3 + v5 + 221) & 0x20) != 0) break;
            v5 = v5 + 288;
            if (v4 == v5) goto L_b15;
        }
        v6 = 0;
        v7 = *(ptr_u *)&g_14abbf348;
        do {
            v8 = (void *)v3 + v6;
            v9 = *(uint64_u *)(v8 + 48);
            v10 = v7->f0x28_64 + ((uint32_t)(uint16_t)v9 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(v9 >> 16)) goto continue_b14;
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b14;
            if (v11->f0x156_8 == 2) {
                sub_1453f8770(v11, &g_14ab440c8);
            }
            v12 = (uint64_t)*(uint16_u *)(v8 + 228) << 32;
            v13 = *(uint128_t *)(self->f0x18_64 + ((uint32_t)((v12 == 0 ? v12 : (uint64_t)(uint8_t)(self->f0x14_32 - 1)) * 5) << 4));
            local_3d8 = v13;
            self->vt->vf6(self, &local_3e8, &local_3d8);
            v14 = v11->f0x155_8;
            v15 = local_3e8;
            local_3c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_3a8 = v13;
            v16 = (uint128_t)as_u32(*(float_u *)(g_146168f68 + ((uint64_t)(((v14 - 9) & 0xfffffffb) == 0) << 2)) * *(float_u *)&g_14abce278);
            local_3b8 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v15, u128(0xc1200000c1200000, 0xc1200000c1200000)), u128(0x4120000041200000, 0x4120000041200000)));
            sub_141707f00(v11, v9, &local_3a8, &local_3b8, &local_3c8);
            v7 = *(ptr_u *)&g_14abbf348;
        continue_b14:
            v6 = v6 + 288;
        } while (v4 != v6);
    }
L_b15:
    v17 = (struct s_140c69ed0_35 *)self->f0x220_64;
    if (v17 == NULL) {
        return;
    }
    v18 = (struct s_140c69ed0_36 *)v17->f0x20_64;
    v19 = self->f0x44_32;
    if (v18->f0x10_32 == 0) {
        if (v19 == 0) goto L_b109;
        v20 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v21 = (uint64_t)v19 * 288 + (uint64_t)v20;
        *(uint64_u *)&local_158[104] = v21;
        v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        do {
            if (v20->f0xd0_64 == 0) goto continue_b80;
            if (sub_144fcae50(v20) != 0) goto continue_b80;
            v23 = v20->f0x30_64;
            *(uint128_t *)local_338 = *(uint128_t *)v20;
            sub_1402b1ef0(local_338, v23, local_1d8);
            v24 = *(uint128_t *)local_1d8;
            v25 = v20->f0xc8_32;
            *(uint128_u *)&local_158[24] = 0;
            v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v24));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            *(uint128_t *)local_158 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
            *(uint32_u *)&local_158[16] = v25;
            sub_142e7ba60(local_158);
            v28 = *(uint32_u *)&local_158[28];
            v29 = *(ptr_u *)&local_158[32];
            if (v28 == 0) {
                if (v29 != NULL) {
                    sub_144d9c130(v29);
                }
                v21 = *(uint64_u *)&local_158[104];
            } else {
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + (v30 << 3));
                    if (v31 == NULL) goto continue_b75;
                    v32 = (struct s_140c69ed0_42 *)v31->f0x20_64;
                    if (v32 == NULL) {
                        v33 = 0;
                    } else {
                        v33 = v32->f0x60_64;
                    }
                    if (v20->f0xd0_64 != v33) goto continue_b75;
                    if ((int8_t)v20->f0xdc_8 < 0) goto continue_b75;
                    v34 = (struct s_1402b4400_0 *)v31->f0x38_64;
                    if (v34 != NULL) {
                        *(uint64_u *)local_2f8 = 0;
                        *(uint64_u *)&local_2f8[8] = 0xffffffff00000000;
                        *(uint16_u *)&local_2f8[16] = 5;
                        sub_1402b4400(v34, local_2f8);
                    }
                    v35 = v20->f0xd8_32;
                    local_398 = 0;
                    local_388 = 0;
                    sub_1400affa0(local_2f8, v31, v35, &local_388, &local_398, 0);
                    v36 = *(v256_u *)&local_2f8[32];
                    v37 = *(v256_u *)&local_2f8[64];
                    *(v256_u *)v20 = *(v256_u *)local_2f8;
                    *(v256_u *)((void *)v20 + 32) = v36;
                    *(v256_u *)((void *)v20 + 64) = v37;
                    v38 = v20->f0xdc_32;
                    if ((v38 >> 9) & 1) {
                        v20->f0xdc_32 = v38 | 0x80;
                    }
                continue_b75:
                    v30 = v30 + 1;
                } while (v28 != v30);
                sub_144d9c130(v29);
                v21 = *(uint64_u *)&local_158[104];
            }
        continue_b80:
            v20 = (void *)v20 + 288;
        } while ((uint64_t)v20 != v21);
    } else {
        if ((uint8_t)v19 == 0) {
            return;
        }
        v39 = (struct s_140c69ed0_32 *)self->f0x48_64;
        if (v39 == NULL) {
            return;
        }
        if (v39->f0x38_8 != 1) {
            return;
        }
        v40 = v39->f0x5c_32;
        v41 = (uint64_t)v40 & 0x1ffff;
        if (v41 == 0x1ffff) {
            return;
        }
        v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
        if (v42 == NULL) {
            return;
        }
        v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
        if (((v43 >> 17) & 0x3ff) != v40 >> 22) {
            return;
        }
        v44 = v42->f0x30_32;
        if ((v43 & v44) != v44) {
            return;
        }
        v45 = (void *)v42->f0x0_64;
        if (v45 == NULL) {
            return;
        }
        v46 = v18->f0x14c_32;
        if (v46 != 0) {
            v47 = (uint32_t)v41 * v42->f0x8_32;
            v48 = (struct s_140c69ed0_38 *)v18->f0x150_64;
            *(ptr_u *)&local_198[40] = v39;
            v49 = v45 + v47;
            v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            *(ptr_u *)&local_198[16] = v49 + 80;
            *(ptr_u *)&local_158[104] = v49 + 64;
            *(ptr_u *)&local_198[32] = v49 + 96;
            v51 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50);
            *(uint64_u *)&local_338[48] = 0x8000000080000000;
            *(uint64_u *)&local_338[56] = 0x8000000080000000;
            *(uint128_t *)&local_338[32] = v51;
            v52 = v48;
            v53 = (uint64_t)&local_3e8;
            do {
                if ((int8_t)v52->f0xbc_8 > -1) goto continue_b57;
                v54 = self->f0x44_32;
                if (v54 != 0) {
                    v55 = (struct s_140c69ed0_32 *)self->f0x48_64;
                    v56 = 0;
                    do {
                        if (*(int8_t *)((void *)v55 + v56 + 220) < 0) goto continue_b57;
                        v56 = v56 + 288;
                    } while (((uint64_t)v54 << 5) + ((uint64_t)v54 << 8) != v56);
                }
                v57 = *(uint128_t *)(v49 + 112);
                v58 = v52->f0xa0_8;
                v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v58 == 0) {
                    v60 = *(ptr_u *)&local_158[104];
                } else if (v58 == 1) {
                    v60 = *(ptr_u *)&local_198[16];
                } else {
                    v60 = *(ptr_u *)&local_198[32];
                }
                v61 = v52->f0xa4_32;
                v62 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), *(uint128_u *)v60, v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v57));
                v63 = v52->f0xa8_32;
                *(uint128_u *)&local_1d8[24] = 0;
                v64 = v_fround_rtz32x4(v_fmul32x4(v51, v62));
                v65 = v_truncsats32to16x4(v_ftosi_rtz32x4(v64));
                *(uint128_t *)local_1d8 = v_shuffle32x4(v_shuffle32x4(v62, v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), v62), 4, 5, 2, 3), ((uint128_t)v65 << 64) | v65, 0, 1, 2, 4);
                *(uint32_u *)&local_1d8[16] = v63;
                sub_142e7ba60(local_1d8);
                v66 = *(uint32_u *)&local_1d8[28];
                v67 = *(ptr_u *)&local_1d8[32];
                if (v66 == 0) {
                    if (v67 != NULL) {
                        sub_144d9c130(v67);
                    }
                } else {
                    v68 = 0;
                    for (;;) {
                        v69 = *(ptr_u *)(v67 + (v68 << 3));
                        if (((v69 == NULL) | (v69 == v49)) != 0) goto continue_b43;
                        v70 = v52->f0x28_64;
                        v71 = (struct s_140c69ed0_40 *)v69->f0x20_64;
                        if (v71 == NULL) {
                            if (v70 == 0) break;
                            v72 = 0;
                        } else {
                            v72 = v71->f0x60_64;
                            if (v70 == v72) break;
                        }
                        if (v52->f0xb0_64 == v72) break;
                    continue_b43:
                        v68 = v68 + 1;
                        if (v66 == v68) {
                            sub_144d9c130(v67);
                            goto continue_b57;
                        }
                    }
                    v73 = *(v256_u *)v39;
                    v74 = *(v256_u *)((void *)v39 + 32);
                    v75 = *(v256_u *)((void *)v39 + 64);
                    *(ptr_u *)&local_198[24] = (void *)v52 + 64;
                    *(v256_u *)&local_158[64] = v75;
                    *(v256_u *)&local_158[32] = v74;
                    *(v256_u *)local_158 = v73;
                    v76 = *(uint32_u *)(v52->f0xb0_64 == 0 ? (uint64_t)&v52->f0x30_32 : (uint64_t)v52 + 184);
                    *(uint32_u *)&local_158[100] = v76;
                    v77 = v53 - 16;
                    *(ptr_u *)v77 = local_378;
                    if ((uint8_t)sub_142e7b1f0(v69, v76, local_2f8, 0, __unset(stack_28)) == 0) {
                        v78 = *(uint128_t *)((void *)v69 + 64);
                        v79 = *(uint128_t *)((void *)v69 + 80);
                        v80 = *(uint128_t *)((void *)v69 + 96);
                        v81 = *(uint128_t *)((void *)v69 + 112);
                        v82 = v81;
                        v83 = v78;
                        v84 = v79;
                        v85 = v80;
                    } else {
                        v84 = *(uint128_t *)((void *)v69 + 80);
                        v85 = *(uint128_t *)((void *)v69 + 96);
                        v86 = *(uint128_t *)local_2f8;
                        v83 = *(uint128_t *)((void *)v69 + 64);
                        v81 = *(uint128_t *)((void *)v69 + 112);
                        v87 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v84, v_shuffle32x4(v85, v84, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_2f8[48]);
                        v88 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v91 = rsqrtps(v90);
                        v92 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v90) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v90), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v90);
                        v93 = rcpps(v92);
                        v94 = v_select32x4(v_fcmp_oeq32x4(v92, v92 ^ *(uint128_u *)&local_338[48]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v93, u128(0xbf800000bf800000, 0xbf800000bf800000))), v93, v93));
                        v95 = v_fmul32x4(v94, *(uint128_u *)&local_2f8[16]);
                        v96 = v_fmul32x4(v94, v86);
                        v97 = v_fmul32x4(v94, *(uint128_u *)&local_2f8[32]);
                        v98 = (uint32_t)v96;
                        v99 = (uint32_t)v87;
                        v100 = (uint32_t)v95;
                        v101 = (uint32_t)v97;
                        v102 = v_fmuladd32x4(v85, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v83, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v81)));
                        v103 = v_fadd32x4(v92, u128(0xbf800000bf800000, 0xbf800000bf800000));
                        v104 = v_shuffle32x4(v102, v81, 0, 1, 2, 7);
                        v105 = v_fround_rtz32x4(v_fmul32x4(v51, v104));
                        v106 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v105));
                        v78 = v_fmuladd32x4(v85, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                        v80 = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v101, v101, 0, 0, 0, 0)))), v103, 0, 1, 2, 6);
                        v79 = v_shuffle32x4(v_fmuladd32x4(v85, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v84, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v83, v_shuffle32x4(v100, v100, 0, 0, 0, 0)))), v103, 0, 1, 2, 4);
                        v82 = v_shuffle32x4(v_shuffle32x4(v102, v_fmuladd32x4(v105, u128(0xc2000000c2000000, 0xc2000000c2000000), v104), 4, 5, 2, 3), v_add16x8(v81, v_shuffle32x4(v106, v106, 0, 0, 0, 0)), 0, 1, 2, 7);
                    }
                    v107 = v52->f0x98_32;
                    v108 = v52->f0x90_32;
                    v109 = v52->f0x94_32;
                    v110 = *(uint8_t *)&local_158[56];
                    *(uint128_t *)&local_338[16] = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    if (v110 != 1) {
                        sub_142e7b500(local_158, local_198);
                        v111 = *(uint128_t *)local_198;
                    } else {
                        v112 = *(uint64_u *)&local_158[84];
                        v113 = *(uint32_u *)&local_158[80];
                        v111 = v_shuffle32x4(v_shuffle32x4(insert128(v113, v112, 64, 64), (uint128_t)v112, 0, 2, 5, 7), v113, 0, 1, 2, 4);
                        *(uint128_t *)local_198 = v111;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v111, 0)) & 7) == 0) {
                        v114 = 0;
                    } else {
                        v115 = *(uint64_u *)&local_158[48];
                        local_348 = *(uint128_t *)&local_158[16];
                        sub_1402b41b0(&local_348, v115, local_168);
                        v116 = v_shuffle32x4(v78, v80, 0, 4, 1, 5);
                        v117 = *(uint32_u *)&local_168[4];
                        v118 = v_shuffle32x4(v79, 0, 0, 4, 1, 5);
                        v119 = *(uint32_u *)local_168;
                        v120 = *(uint32_u *)&local_168[8];
                        v114 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v78, v80, 2, 6, 3, 7), v_shuffle32x4(v79, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v116, v118, 2, 6, 3, 7), v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v116, v118, 0, 4, 1, 5))));
                    }
                    v121 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
                    v122 = v_shuffle32x4(v79, v79, 2, 0, 5, 7);
                    local_368 = v114;
                    v123 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v124 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v125 = v_shuffle32x4(v78, v78, 2, 0, 5, 7);
                    v126 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
                    v127 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
                    v128 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v79, v_shuffle32x4(v80, v79, 3, 0, 7, 4), 3, 3, 4, 6));
                    v129 = v_shuffle32x4(v79, v79, 1, 2, 4, 7);
                    v130 = v_fmuladd32x4(v_fneg32x4(v129), v125, v_fmul32x4(v122, v121));
                    v131 = v_fmuladd32x4(v_fneg32x4(v127), v122, v_fmul32x4(v126, v129));
                    v132 = v_fmuladd32x4(v_fneg32x4(v121), v126, v_fmul32x4(v127, v125));
                    v133 = v_shuffle32x4(v_fmul32x4(v80, v130), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                    v136 = rcpps(v135);
                    v137 = v_shuffle32x4(v132, 0, 0, 4, 1, 5);
                    v138 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v124, v124, 1, 3), v82), v_fmuladd32x4(v_fneg32x4(v85), *(uint128_u *)&local_338[16], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v84, v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v83, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v123, v123, 1, 3), v81)))))), v_fmuladd32x4(v_fmuladd32x4(v136, v135, u128(0xbf800000bf800000, 0xbf800000bf800000)), v136, v_fneg32x4(v136)));
                    v139 = v_shuffle32x4(v131, v130, 0, 4, 1, 5);
                    v140 = (uint32_t)v138;
                    v141 = rcpps(v128);
                    local_358 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v131, v130, 2, 6, 3, 7), v_shuffle32x4(v132, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v139, v137, 2, 6, 3, 7), v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v139, v137, 0, 4, 1, 5))))), v_fmuladd32x4(v_fmuladd32x4(v141, v128, u128(0xbf800000bf800000, 0xbf800000bf800000)), v141, v_fneg32x4(v141)));
                    v142 = *(uint32_u *)&local_158[100];
                    *(uint8_t *)(v53 - 8) = 0;
                    *(ptr_u *)v77 = &local_368;
                    sub_1400affa0(local_158, v69, v142, &local_358, __unset(stack_28), __unset(stack_30));
                    v143 = *(ptr_u *)&local_198[24];
                    v144 = *(v256_u *)v143;
                    v145 = *(v256_u *)(v143 + 64);
                    v146 = *(v256_u *)(v143 + 92);
                    *(v256_u *)&local_2f8[128] = *(v256_u *)(v143 + 32);
                    v147 = *(v256_u *)&local_158[32];
                    *(v256_u *)&local_2f8[188] = v146;
                    *(v256_u *)&local_2f8[160] = v145;
                    *(v256_u *)&local_2f8[96] = v144;
                    v148 = *(v256_u *)local_158;
                    v149 = *(v256_u *)&local_158[64];
                    v150 = v52->f0xbc_32;
                    *(v256_u *)&local_2f8[32] = v147;
                    *(v256_u *)local_2f8 = v148;
                    *(v256_u *)&local_2f8[64] = v149;
                    *(uint32_u *)&local_2f8[220] = v150;
                    *(uint32_u *)&local_2f8[224] = 0;
                    *(uint16_u *)&local_2f8[228] = 1;
                    *(uint8_t *)&local_2f8[230] = 2;
                    *(uint8_t *)&local_2f8[247] = 0;
                    *(uint128_u *)&local_2f8[231] = 0;
                    *(uint32_u *)&local_2f8[248] = 0xbf800000;
                    *(uint16_u *)&local_2f8[252] = 0xffff;
                    *(uint64_u *)&local_2f8[256] = 0x7f7fffff7f7fffff;
                    *(uint64_u *)&local_2f8[264] = 0x7f7fffff7f7fffff;
                    *(uint32_u *)&local_2f8[272] = 0;
                    *(uint8_t *)&local_2f8[276] = 0;
                    sub_1413ee8b0(self, local_378, local_2f8);
                    v151 = self->f0x44_8;
                    __chkstk();
                    v53 = v53 - ((uint32_t)(((uint64_t)v151 << 3) + 31) & 0xfffffff0);
                    *(uint32_u *)&local_2f8[4] = 0;
                    *(uint64_u *)&local_2f8[8] = v53;
                    *(uint32_u *)local_2f8 = (uint32_t)v151 + 2;
                    sub_140696910(self, local_2f8, 0.0);
                    v152 = *(uint32_u *)&local_2f8[4];
                    *(uint64_u *)local_1a8 = *(uint64_u *)&local_2f8[8];
                    *(uint32_u *)&local_1a8[8] = v152;
                    sub_140696740(self, local_1a8);
                    v51 = *(uint128_t *)&local_338[32];
                    v39 = *(ptr_u *)&local_198[40];
                    sub_144d9c130(v67);
                }
            continue_b57:
                v52 = (void *)v52 + 192;
            } while ((uint64_t)v52 != (uint64_t)v46 * 192 + (uint64_t)v48);
        }
    }
    v153 = self->f0x44_32;
    if (v153 != 0) {
        v154 = (struct s_140c69ed0_32 *)self->f0x48_64;
        v155 = v154;
        do {
            v156 = v155->f0xdc_32;
            if ((v156 >> 10) & 1) {
                if (self->f0xec_32 < 3) goto continue_b103;
                if (v155->f0x38_8 == 1) {
                    v157 = v155->f0x5c_32;
                    v158 = (uint64_t)v157 & 0x1ffff;
                    if (v158 != 0x1ffff) {
                        v159 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v157 >> 17) & 0x1f) << 3));
                        if (v159 != NULL) {
                            v160 = *(uint32_u *)(v159->f0x28_64 + (v158 << 2));
                            if (((v160 >> 17) & 0x3ff) == v157 >> 22) {
                                v161 = v159->f0x30_32;
                                if ((v160 & v161) == v161) {
                                    v162 = (void *)v159->f0x0_64;
                                    if (v162 != NULL) {
                                        v163 = (struct s_140c69ed0_44 *)sub_144e258f0(v162 + (uint32_t)v158 * v159->f0x8_32);
                                        if (v163 != NULL) {
                                            v164 = sub_145376d30(v163->f0x170_64, v163->f0x1a8_64);
                                            if ((uint16_t)v164 != 0) {
                                                v165 = (struct s_140c69ed0_35 *)self->f0x220_64;
                                                v166 = (struct s_140c69ed0_36 *)v165->f0x20_64;
                                                v167 = 1;
                                                v168 = v166->f0x14c_32;
                                                if (v168 != 0) {
                                                    v169 = (struct s_140c69ed0_38 *)v166->f0x150_64;
                                                    v170 = ((uint64_t)v168 << 6) + ((uint64_t)v168 << 7);
                                                    while ((v169->f0xbd_8 & 4) == 0) {
                                                        if (v170 == 192) goto L_b107;
                                                        v169 = (void *)v169 + 192;
                                                        v170 = v170 - 192;
                                                    }
                                                    v171 = v169->f0x30_32;
                                                    if (v171 != 0) {
                                                        v172 = sub_140879e70(v163, v171);
                                                        v164 = (uint32_t)v164;
                                                        v167 = (uint16_t)v172 == 0xffff ? 1 : (uint32_t)v172;
                                                    }
                                                }
                                            L_b107:
                                                v173 = v163->f0x10_32;
                                                *(ptr_u *)local_2f8 = local_158;
                                                *(ptr_u *)&local_2f8[8] = (void *)sub_142e7bc10;
                                                *(ptr_u *)&local_2f8[16] = (void *)sub_141b7b630;
                                                *(ptr_u *)&local_2f8[24] = (void *)sub_140004380;
                                                *(uint32_u *)local_158 = v173;
                                                *(uint16_u *)&local_158[4] = v164;
                                                *(ptr_u *)&local_158[8] = (void *)v155 + 220;
                                                *(uint16_u *)&local_158[16] = v167;
                                                sub_1402e5b80(4, local_2f8);
                                                goto continue_b103;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v155->f0xdc_32 = v156 & 0xfffffbff;
            } else {
                if (!((v156 >> 12) & 1)) goto continue_b103;
                v174 = self->f0xe0_f32;
                if (v174 != 0.0f) goto continue_b103;
                sub_144767e50(self);
                sub_145e6dd30(self, v155->f0xf0_64);
            }
        continue_b103:
            v155 = (void *)v155 + 288;
        } while ((uint64_t)v155 != (uint64_t)v153 * 288 + (uint64_t)v154);
    }
L_b109:
    v175 = *(ptr_u *)(self->f0x220_64 + 32);
    if (v175->f0x10_32 == 1 || v175->f0x14_32 != 0xb46a1ef7 || v175->f0x0_32 != 0x6ef7c30c) {
        return;
    }
    v176 = (struct s_140c69ed0_32 *)self->f0x48_64;
    if (v176->f0x38_8 != 1) {
        return;
    }
    v177 = v176->f0x5c_32;
    v178 = (uint64_t)v177 & 0x1ffff;
    if (v178 == 0x1ffff) {
        return;
    }
    v179 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v177 >> 17) & 0x1f) << 3));
    if (v179 == NULL) {
        return;
    }
    v180 = *(uint32_u *)(v179->f0x28_64 + (v178 << 2));
    v181 = (v180 >> 17) & 0x3ff;
    if (v181 != v177 >> 22) {
        return;
    }
    v182 = v179->f0x30_32;
    v183 = v180 & v182;
    if (v183 != v182) {
        return;
    }
    v184 = (void *)v179->f0x0_64;
    if (v184 == NULL) {
        return;
    }
    v185 = v184 + (uint32_t)v178 * v179->f0x8_32;
    if (VCALL(v185, 21)(v185, v182, v183, v181)   == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(VCALL(v185, 21)(v185), 0x4ace140a, local_158) == 0) {
        return;
    }
    v186 = (struct s_145026220_0 *)VCALL(v185, 21)(v185);
    sub_145026220(v186, *(uint32_u *)local_158, local_2f8);
    v187 = *(uint128_t *)(v185 + 112);
    v188 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v187, v187, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v189 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v188, v188, 1, 3)), 0x4200000042000000, v_fneg32x4(v187)), *(uint128_u *)&local_2f8[48]);
    v190 = v_shuffle32x4(v_fmul32x4(v189, v189), 0, 0, 1, 2, 7);
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v191, v191, 0, 2, 4, 6), v_shuffle32x4(v191, v191, 1, 3, 5, 7))) > 462.25f)) {
        return;
    }
    v192 = *(ptr_u *)&g_149e44ec8;
    v193 = v192->f0x20_64;
    v194 = v192->f0x28_64;
    if (v193 == 0) {
        ((fn_t)v194)(self, 0x200003dcccccd, 0x200003dcccccd);
    } else {
        ((fn_t)v194)(v193, self, 0x200003dcccccd);
    }
    return;
}
