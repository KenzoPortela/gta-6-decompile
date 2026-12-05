#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140db7a80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140064630.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140165f30.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140233970.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/14032c3a0.h"
#include "unsorted/140334fa0.h"
#include "unsorted/14069ccb0.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140be6a90.h"
#include "unsorted/142115a30.h"
#include "unsorted/142680800.h"
#include "unsorted/1447b6ac0.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/1448a1e50.h"
#include "unsorted/144e277c0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e2b9f0.h"
#include "unsorted/144fd8de0.h"
#include "unsorted/14500d960.h"
#include "unsorted/1450225d0.h"
#include "unsorted/145022f60.h"
#include "unsorted/1451ee910.h"
#include "unsorted/1451eebf0.h"
#include "unsorted/14524e470.h"
#include "unsorted/1452a41e0.h"
#include "unsorted/1453226a0.h"
#include "unsorted/145336410.h"
#include "unsorted/1453e9150.h"
#include "unsorted/1454526b0.h"
#include "unsorted/145452990.h"
#include "unsorted/145456270.h"
#include "unsorted/1454adc70.h"
#include "unsorted/1454c1060.h"
#include "unsorted/14559e070.h"
#include "unsorted/14559e330.h"
#include "unsorted/14559e550.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1401edba0.h"

void sub_140db7a80(struct class_14667ad00 *a1, void *a2, uint64_t a3, void *a4)
{
    void *v1, *v2, *v4, *v54;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v55, v56, v57;
    struct s_140db7a80_32 *v13, *v16;
    struct s_140db7a80_33 *v14;
    uint32_t v15;
    uint64_t v25;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];

    v1 = ((char *)((void *)a1)) + 768;
    if (a1->f0x518_8 == 0) {
        local_158 = *(uint128_t *)a4;
        local_168 = *(uint128_t *)a2;
        sub_140dba200(((struct s_140233fd0_0 *)(v1)), &local_178, &local_168, 0, a3, ((uint64_t)(&local_158)));
        v2 = ((char *)((void *)a1)) + 192;
        v3 = *(uint128_t *)v2;
        v4 = (void *)a1->f0x310_64;
        v5 = v_fadd32x4(v3, local_178);
        v6 = *(uint128_t *)v4;
        v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 16), 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 32), 4, 5, 6, 3);
        local_198 = v3;
        v9 = v_shuffle32x4(v5, local_198, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v8;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        *(uint128_t *)&local_108[48] = 0;
        ((struct class_146622660 *)(a1))->sub_1453e9150(local_108);
        sub_140db8cc0(((struct s_14002cd70_0 *)(a1->f0x8_64)), local_108);
    } else {
        v13 = (struct s_140db7a80_32 *)a1->f0x8_64;
        v14 = (struct s_140db7a80_33 *)v13->f0x28_64;
        if (v14 != NULL) {
            v15 = v14->f0xcc_32;
            if ((uint8_t)sub_14500d960(v15, v14->f0xd2_8) == 0) {
                sub_140db8cc0(v13, v14);
                v16 = (struct s_140db7a80_32 *)a1->f0x8_64;
                v17 = *(uint128_t *)(((char *)((void *)a1)) + 272);
                v18 = *(uint128_t *)(((char *)((void *)v16)) + 128);
                v19 = *(uint128_t *)(((char *)((void *)v16)) + 80);
                v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v21 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v20, v20, 1, 3), v18);
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22);
                v24 = v_fround_rtz32x4(v_fmul32x4(v21, v23));
                v25 = v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v26 = ((uint128_t)v25 << 64) | v25;
                v27 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), v26, 0, 1, 2, 4);
                v28 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 96), 4, 5, 6, 3);
                v29 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v16)) + 112), 4, 5, 6, 3);
                v30 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = rsqrtps(v32);
                v34 = a1->f0x148_32;
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                v36 = rcpps(v35);
                v37 = v_select32x4(v_fcmp_oeq32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36));
                v38 = v_fmul32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 288));
                v39 = v_fmul32x4(v37, *(uint128_u *)(((char *)((void *)a1)) + 304));
                v40 = v_fmul32x4(v17, v37);
                v41 = (uint32_t)v40;
                v42 = v_fmuladd32x4(v29, v_shuffle32x4(v40, v40, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v40, v40, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v19)));
                v43 = (uint32_t)v38;
                v44 = (uint32_t)v39;
                v45 = a1->f0x144_32;
                v46 = a1->f0x140_32;
                *(uint128_t *)local_108 = v42;
                v47 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                v48 = v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v27)));
                v49 = v_shuffle32x4(v_fmuladd32x4(v29, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v19))), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_108[16] = v49;
                *(uint128_t *)&local_108[32] = v47;
                v50 = v_shuffle32x4(v48, v26, 0, 1, 2, 4);
                v51 = v_fround_rtz32x4(v_fmul32x4(v50, v23));
                v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
                v53 = v_shuffle32x4(v_shuffle32x4(v48, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v27), 0, 1, 2, 7);
                v54 = ((char *)((void *)a1)) + 192;
                v55 = *(uint128_t *)v54;
                local_188 = v_sub16x8(v53, v55);
                v56 = v_shuffle32x4(v_fsub32x4(v53, v55), local_188, 0, 1, 2, 7);
                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_108[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v57, v57, 1, 3), v56);
                local_118 = *(uint128_t *)a4;
                local_128 = *(uint128_t *)a2;
                sub_140dba200(((struct s_140233fd0_0 *)(v1)), &local_178, &local_128, local_108, a3, ((uint64_t)(&local_118)));
                *(uint128_t *)(((char *)((void *)a1)) + 144) = v42;
                *(uint128_t *)(((char *)((void *)a1)) + 160) = v49;
                *(uint128_t *)(((char *)((void *)a1)) + 176) = v47;
                *(uint128_t *)v54 = v53;
                goto L_b3;
            }
        }
        local_138 = *(uint128_t *)a4;
        local_148 = *(uint128_t *)a2;
        sub_140dba200(((struct s_140233fd0_0 *)(v1)), local_108, &local_148, 0, a3, ((uint64_t)(&local_138)));
    }
L_b3:
    a1->f0x560_8 = a1->f0x560_8 & 0xfd;
    sub_1454c1060(a1->f0x524_32, ((void *)(a1->f0x528_64)));
    sub_140db9190(a1);
    sub_1451ee910(a1);
    return;
}

void class_146208640::vf85()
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
    struct s_140db8000_33 *v1, *v2;
    struct s_140db8000_34 *v3;
    void *v4, *v11, *v22, *v27, *v34, *v68;
    uint64_t v5, v6, v8, v10, v23, v26, v30, v32, v33, v35, v39, v41, v43, v44, v49, v50, v51, v57, v59,
        v62, v66, v109, v150;
    struct s_140db8000_38 *v7, *v24;
    uint8_t v9, v14, v37, v45, v47, v48, v53, v55, v151;
    struct s_140db8000_36 *v12, *v31, *v42;
    struct s_140db8000_42 *v13;
    struct s_140db8000_43 *v15;
    struct s_140db8000_44 *v16;
    uint16_t v17, v19, v28, v38;
    struct s_140db8000_45 *v18;
    struct s_140db8000_63 *v20;
    struct s_140db8000_64 *v21;
    struct s_140db8000_39 *v25;
    struct s_140db8000_48 *v29;
    uint32_t v36, v40, v46, v54, v60, v64, v65;
    struct s_140db8000_52 *v52;
    struct s_140db8000_53 *v56;
    struct s_140db8000_55 *v58;
    struct s_140db8000_56 *v61;
    struct s_140db8000_58 *v63;
    struct s_140db8000_59 *v67;
    int16_t v69;
    struct s_140db8000_61 *v70, *v71;
    uint128_t v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149;
    struct s_140db8000_62 *v152;
    struct s_144e2b9f0_0 *v153;
    uint8_t local_178[64];
    uint8_t local_130[32];
    uint8_t local_110[40];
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
    v1 = (struct s_140db8000_33 *)this->f0x170_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140db8000_33 *)v1->f0x4a0_64;
    if (v2 != NULL) {
        v3 = (struct s_140db8000_34 *)v2->f0x100_64;
        if ((void *)v3 == this) {
            v1 = v2;
        } else {
            if (this->f0x38_64 == 0) {
                return;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v4 = (void *)*(uint64_t __seg_gs *)0x58;
                v5 = *(uint64_u *)v4 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v5 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v6 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                v7 = (struct s_140db8000_38 *)this->f0x38_64;
                if (v7 == NULL) {
                    v8 = 0xffffffff;
                    v9 = 0;
                    goto L_b30;
                }
                *(uint64_u *)&local_110[24] = v5;
                *(ptr_u *)&local_110[32] = v3;
                *(ptr_u *)&local_130[24] = v7;
                v10 = v7->f0xa8_64;
                v11 = (void *)*(uint64_t __seg_gs *)0x58;
                v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
                v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v14 = v13->f0x8_8;
                v8 = 0;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
                for (;;) {
                    if (v14 == 0) {
                        sub_1455db994();
                        v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v16->f0x8_8;
                    }
                    v17 = v12->f0x12ea_16;
                    if (v8 >= v17) break;
                    if (v14 == 0) {
                        sub_1455db994();
                        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v14 = v18->f0x8_8;
                    }
                    if (v15->f0x0_64 == v10) {
                        v15->f0x8_16 = v15->f0x8_16 + 1;
                        v3 = ((struct s_140db8000_34 *)(*(ptr_u *)&local_110[32]));
                        r14 = v17;
                        v5 = *(uint64_u *)&local_110[24];
                        goto L_b10;
                    }
                    v8 = v8 + 1;
                    v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
                }
                if (v14 == 0) {
                    sub_1455db994();
                    v19 = v12->f0x12ea_16;
                    v5 = *(uint64_u *)&local_110[24];
                    v20 = ((struct s_140096f50_165 *)(*(ptr_u *)&local_130[24]));
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12->f0x12ea_16 = v19 + 1;
                    if (v21->f0x8_8 != 0) {
                        r14 = v19;
                    } else {
                        sub_1455db994();
                        r14 = v19;
                    }
                } else {
                    v5 = *(uint64_u *)&local_110[24];
                    v20 = ((struct s_140096f50_165 *)(*(ptr_u *)&local_130[24]));
                    v12->f0x12ea_16 = v17 + 1;
                    r14 = v17;
                }
                v3 = ((struct s_140db8000_34 *)(*(ptr_u *)&local_110[32]));
                v22 = (void *)v20->f0xa8_64;
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)r14 << 4);
                *(ptr_u *)(v23 + 4848) = v22;
                *(uint16_u *)(v23 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
                v8 = (uint16_t)r14;
            } else {
                v8 = 0xffffffff;
            }
        L_b10:
            v24 = (struct s_140db8000_38 *)this->f0x38_64;
            if (v24 == NULL) {
                v9 = 0;
            } else {
                v25 = (struct s_140db8000_39 *)v3->f0x38_64;
                if (v25 == NULL) {
                    v9 = 0;
                } else {
                    v9 = v24->f0xa8_64 == v25->f0xa8_64;
                }
            }
        L_b30:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v5 == 0) {
                if ((int32_t)v8 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                    v27 = (void *)(v26 + 4856);
                    v28 = *(uint16_u *)v27;
                    *(uint16_u *)v27 = v28 - 1;
                    if (v28 == 1) {
                        v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
                        v30 = v29->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v31 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v31->f0x1440_8 = 1;
                            v32 = sub_1400063f0();
                            v31->f0x1438_64 = v32;
                        } else {
                            v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v32 != v30) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = (void *)*(uint64_t __seg_gs *)0x58;
                    v35 = *(uint64_u *)v34 + 4976;
                    v36 = (uint32_t)*(uint16_u *)v35 - 1;
                    v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v35 = v36;
                    if (v37 != 0) {
                        v38 = v36;
                    } else {
                        sub_1455db994();
                        v38 = *(uint16_u *)v35;
                    }
                } else {
                    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v40 = (uint32_t)*(uint16_u *)v39 - 1;
                    *(uint16_u *)v39 = v40;
                    v38 = v40;
                }
                if (v38 == 0) {
                    v41 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v42->f0x1440_8 = 1;
                        v43 = sub_1400063f0();
                        v42->f0x1438_64 = v43;
                    } else {
                        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v43 != v41) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v9 == 0) {
                return;
            }
            v1 = v2;
        }
    }
    sub_1454526b0(((struct s_1454526b0_0 *)(local_178)), ((struct s_14002cd70_0 *)(this)), 0);
    v44 = *(uint64_u *)local_178;
    v45 = *(uint8_t *)&local_178[8];
    *(uint64_u *)local_110 = 0;
    *(uint8_t *)&local_110[8] = 255;
    *(uint32_u *)&local_110[12] = 0xffffffff;
    *(uint8_t *)&local_110[16] = 0;
    *(uint16_u *)&local_110[20] = 0;
    if (((v45 != 255) | (v44 != 0)) != 1) {
        v46 = 0;
    } else {
        v47 = v45;
        v46 = 0;
        do {
            v46 = v46 + 1;
            *(uint8_t *)&local_178[8] = v47 + 1;
            sub_145452990(((struct s_1454526b0_0 *)(local_178)));
            v48 = *(uint8_t *)&local_178[8];
            v47 = v48;
        } while (((v47 != 255) | (*(uint64_u *)local_178 != 0)) != 0);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_110)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_178)));
    *(ptr_u *)&local_110[32] = v1;
    if (v46 == 0) {
        v49 = (uint64_t)local_178;
        v50 = 0;
    } else {
        v51 = v46;
        __chkstk();
        v49 = (uint64_t)local_178 - ((v51 << 4) + (v51 << 5));
        v50 = v49;
    }
    *(uint64_u *)&local_110[24] = this->f0x1a8_64;
    sub_1454526b0(((struct s_1454526b0_0 *)(local_110)), ((struct s_14002cd70_0 *)(this)), 0);
    v52 = ((struct s_140db8000_52 *)(*(ptr_u *)local_110));
    v53 = *(uint8_t *)&local_110[8];
    *(uint64_u *)local_130 = 0;
    *(uint8_t *)&local_130[8] = 255;
    *(uint32_u *)&local_130[12] = 0xffffffff;
    *(uint8_t *)&local_130[16] = 0;
    *(uint16_u *)&local_130[20] = 0;
    if (((v53 != 255) | (v52 != NULL)) != 1) {
        v54 = 0;
    } else {
        v55 = v53;
        v54 = 0;
        do {
            v56 = (struct s_140db8000_53 *)v52->f0x20_64;
            if (v56 == NULL || (v56->f0x26e_8 & 2) == 0) goto continue_b79;
            v57 = sub_1401c0010(v52, *(uint16_u *)(*(uint64_u *)(v52->f0x30_64 + 24) + (uint64_t)v55 * 432 + 386));
            v58 = ((struct s_140003340_34 *)(*(ptr_u *)local_110));
            if (v58 == NULL) {
                v59 = 0;
            } else {
                v60 = v58->f0x10_32;
                v59 = v60 + (v60 == 0);
            }
            if ((uint8_t)sub_145022f60(((struct class_14667ad00 *)(v56)), ((uint64_t)(uint16_t)v57 << 32) | v59 | 0xffff000000000000) == 255) goto continue_b79;
            v61 = ((struct s_140db8000_56 *)(*(ptr_u *)local_110));
            v62 = sub_1401c0010(v61, *(uint16_u *)(*(uint64_u *)(v61->f0x30_64 + 24) + (uint64_t)*(uint8_t *)&local_110[8] * 432 + 386));
            v63 = ((struct s_140003340_34 *)(*(ptr_u *)local_110));
            if (v63 == NULL) {
                v64 = 0;
            } else {
                v65 = v63->f0x10_32;
                v64 = v65 + (v65 == 0);
            }
            v66 = sub_140193d70(this, v64 | ((uint64_t)(uint16_t)v62 << 32) | 0xffff000000000000, 1);
            v67 = ((struct s_14070f6b0_34 *)(*(ptr_u *)&local_110[24]));
            v68 = (void *)v67->f0x40_64;
            v69 = *(uint16_u *)(v67->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v66 * 5) << 4) + 72);
            if (v68 == NULL) {
                v70 = NULL;
            } else {
                v70 = ((struct s_14032c940_33 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v68 + 8) + ((uint64_t)(uint32_t)v69 << 3))));
            }
            if (v69 == 0) {
                v71 = (struct s_140db8000_61 *)this->vt->vf139(this, 1);
                v70 = v71 != NULL ? v71 : v70;
            }
            if (v70 != NULL) {
                sub_144e277c0(((struct s_14036d750_0 *)(local_110)), local_178);
                v72 = *(uint128_t *)&v70->f0x70_32;
                v73 = *(uint128_t *)&v70->f0x50_32;
                v74 = *(uint128_t *)&v70->f0x60_32;
                v75 = v70->f0x60_32;
                v76 = v70->f0x70_32;
                v77 = *(uint128_t *)(((char *)((void *)v70)) + 16);
                v78 = *(uint128_t *)(((char *)((void *)v70)) + 32);
                v79 = *(uint128_t *)(((char *)((void *)v70)) + 48);
                v80 = v_shuffle32x4(v73, v72, 0, 4, 1, 5);
                v81 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
                v82 = v70->f0x80_32;
                v83 = *(uint128_t *)&local_178[16];
                v84 = v70->f0x84_32;
                v85 = v70->f0x88_32;
                v86 = *(uint128_t *)&local_178[32];
                v87 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v73, v72, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v80, v81, 2, 6, 3, 7), v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v80, v81, 0, 4, 1, 5)))));
                v88 = *(uint128_t *)local_178;
                v89 = v70->f0x50_32;
                v90 = v70->f0x54_32;
                v91 = v70->f0x64_32;
                v92 = v70->f0x58_32;
                v93 = v_fmuladd32x4(v86, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
                v94 = v70->f0x74_32;
                v95 = v70->f0x68_32;
                v96 = (uint32_t)v87;
                v97 = v_fmuladd32x4(v86, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                v98 = v70->f0x78_32;
                v99 = v_fmuladd32x4(v86, v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fmuladd32x4(v83, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
                v100 = v_fmuladd32x4(v86, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v83, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmuladd32x4(v88, v_shuffle32x4(v96, v96, 0, 0, 0, 0), *(uint128_u *)&local_178[48])));
                v101 = (uint32_t)v93;
                v102 = (uint32_t)v97;
                v103 = (uint32_t)v99;
                v104 = v_fmuladd32x4(v79, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v77)));
                v105 = v_fmuladd32x4(v79, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v77)));
                v106 = (uint32_t)v100;
                v107 = v_fmuladd32x4(v79, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v77)));
                v108 = v_fmuladd32x4(v79, v_shuffle32x4(v100, v100, 2, 2, 6, 6), v_fmuladd32x4(v78, v_shuffle32x4(v100, v100, 1, 1, 5, 5), v_fmuladd32x4(v77, v_shuffle32x4(v106, v106, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v70)) + 64))));
                v109 = sub_142695740(this, (uint16_t)v66);
                v110 = v_shuffle32x4(v104, v107, 0, 4, 1, 5);
                v111 = v_shuffle32x4(v105, 0, 0, 4, 1, 5);
                v112 = v_shuffle32x4(v_shuffle32x4(v104, v107, 2, 6, 3, 7), v_shuffle32x4(v105, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v113 = v_shuffle32x4(v110, v111, 0, 4, 1, 5);
                v114 = v_shuffle32x4(v110, v111, 2, 6, 3, 7);
                v115 = v_fmuladd32x4(v112, v112, v_fmuladd32x4(v114, v114, v_fmul32x4(v113, v113)));
                v116 = rsqrtps(v115);
                v117 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116);
                v118 = (uint32_t)v117;
                v119 = v_fmul32x4(v105, v_shuffle32x4(v117, v117, 1, 1, 5, 5));
                v120 = v_fmul32x4(v104, v_shuffle32x4(v118, v118, 0, 0, 0, 0));
                v121 = v_fmul32x4(v107, v_shuffle32x4(v117, v117, 2, 2, 6, 6));
                v122 = v_shuffle32x4(v121, v_shuffle32x4(v120, v119, 0, 5, 2, 3), 4, 5, 2, 3);
                v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 2, 0, 5, 6), v_shuffle32x4(v122, v122, 1, 2, 4, 5));
                v124 = v_fadd32x4(v123, v_shuffle32x4(v122, v122, 0, 1, 6, 4));
                v125 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v122, v123), v124, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v126 = rsqrtps(v125);
                v127 = v_shuffle32x4(v_shuffle32x4(v120, v119, 4, 5, 2, 3), v121, 0, 5, 2, 3);
                v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 4);
                v129 = v_shuffle32x4(v119, v119, 1, 1, 5, 5);
                v130 = v_shuffle32x4(v121, v121, 2, 2, 6, 6);
                v131 = v_shuffle32x4(v_shuffle32x4(v119, v121, 4, 5, 2, 3), v120, 2, 0, 5, 4);
                v132 = (uint32_t)v120;
                v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                v134 = v_fadd32x4(v131, v128);
                v135 = v_fsub32x4(v131, v128);
                v136 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v137 = v_shuffle32x4(v134, v135, 4, 1, 2, 3);
                v138 = v_shuffle32x4(v134, v135, 0, 5, 2, 3);
                v139 = (uint32_t)v136;
                v140 = (uint32_t)v_fcmp_olt32x4(0, v124);
                v141 = v_select32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v136, v136, 3, 3, 7, 7), v_shuffle32x4(v135, v125, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v133, v130) & v_fcmp_olt32x4(v129, v130), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v134, v135, 1, 0, 6, 6), v125, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v133, v129), v_fmul32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v138, v138, 1, 2), v125, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 4), v125, 4, 1, 2, 3)))));
                v142 = v_fmul32x4(v141, v141);
                v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
                v145 = rsqrtps(v144);
                v146 = rcpps(v117);
                v147 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                v149 = v_fcmp_une32x4(v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)), 0);
                v150 = v50 + (uint64_t)v54 * 48;
                *(uint128_t *)v150 = v_select32x4(v149, v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145)), u128(0x3f80000000000000, 0x0));
                *(uint128_t *)(v150 + 16) = v_shuffle32x4(v108, (uint128_t)(((uint32_t)v109 << 16) | 0x300), 0, 1, 2, 4);
                *(uint128_t *)(v150 + 32) = v149 & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v146, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v146, v146);
                v54 = v54 + 1;
            }
        continue_b79:
            *(uint8_t *)&local_110[8] = *(uint8_t *)&local_110[8] + 1;
            sub_145452990(((struct s_1454526b0_0 *)(local_110)));
            v52 = ((struct s_140db8000_52 *)(*(ptr_u *)local_110));
            v151 = *(uint8_t *)&local_110[8];
            v55 = v151;
        } while (((v55 != 255) | (v52 != NULL)) != 0);
    }
    sub_1406a2840(((struct s_1406a2840_0 *)(local_130)));
    sub_1406a2840(((struct s_1406a2840_0 *)(local_110)));
    v152 = ((struct s_140007c20_0 *)(*(ptr_u *)&local_110[32]));
    if (v54 != 0) {
        v153 = (struct s_144e2b9f0_0 *)v152->f0x100_64;
        *(uint8_t *)(v49 - 16) = 0;
        sub_144e2a370(v153, 1, ((struct s_140057c80_38 *)(v50)), v54, __unset(stack_28));
    }
    sub_145022920(v152, 1);
    return;
}

void sub_140db8cc0(struct s_140db8cc0_0 *a1, void *a2)
{
    v256_t v1;
    void *v2, *v4, *v6, *v11, *v23, *v27, *v34;
    uint128_t v3, v5;
    uint64_t v7, v8, v10, v12, v24, v26, v30, v32, v33, v35, v39, v41, v43;
    struct s_140db8cc0_36 *v9, *v25;
    struct s_140db8cc0_34 *v13, *v31, *v42;
    struct s_140db8cc0_44 *v14;
    uint8_t v15, v37;
    struct s_140db8cc0_45 *v16;
    struct s_140db8cc0_46 *v17;
    uint16_t v18, v20, v22, v28, v38;
    struct s_140db8cc0_47 *v19;
    struct s_140db8cc0_49 *v21;
    struct s_140db8cc0_39 *v29;
    uint32_t v36, v40;

    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = ((char *)((void *)a1)) + 96;
    v3 = *(uint128_t *)v2;
    v4 = ((char *)((void *)a1)) + 112;
    v5 = *(uint128_t *)v4;
    *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)a2;
    *(v256_u *)v4 = v1;
    *(uint128_t *)v2 = v_shuffle32x4(v3, *(uint128_u *)v2, 4, 5, 6, 3);
    *(uint128_t *)v4 = v_shuffle32x4(v5, *(uint128_u *)v4, 4, 5, 6, 3);
    a1->f0x1a_8 = a1->f0x1a_8 | 4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v7 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v8 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v9 = (struct s_140db8cc0_36 *)a1->f0x38_64;
        if (v9 == NULL) {
            v10 = 0xffffffff;
        } else {
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = v9->f0xa8_64;
            v13 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            v10 = 0;
            v16 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 4848));
            for (;;) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v17->f0x8_8;
                }
                v18 = v13->f0x12ea_16;
                if (v10 >= v18) break;
                if (v15 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15 = v19->f0x8_8;
                }
                if (v16->f0x0_64 == v12) {
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                    goto L_b5;
                }
                v10 = v10 + 1;
                v16 = ((struct s_140038110_0 *)(((char *)((void *)v16)) + 16));
            }
            if (v15 == 0) {
                sub_1455db994();
                v20 = v13->f0x12ea_16;
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v13->f0x12ea_16 = v20 + 1;
                if (v21->f0x8_8 != 0) {
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v22 = v20;
                }
            } else {
                v13->f0x12ea_16 = v18 + 1;
                v22 = v18;
            }
            v23 = (void *)v9->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v23)) + 8)));
            v10 = v22;
        }
    } else {
        v10 = 0xffffffff;
    }
L_b5:
    v25 = (struct s_140db8cc0_36 *)a1->f0x38_64;
    if (v25 != NULL) {
        v25->f0xcf_8 = v25->f0xcf_8 | 2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v7 != 0) {
        return;
    }
    if ((int32_t)v10 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v10 << 4);
        v27 = (void *)(v26 + 4856);
        v28 = *(uint16_u *)v27;
        *(uint16_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v26 + 4848)));
            v30 = v29->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v31 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v31->f0x1440_8 = 1;
                v32 = sub_1400063f0();
                v31->f0x1438_64 = v32;
            } else {
                v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v32 != v30) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v29)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        v37 = *(uint8_t *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v35 = v36;
        if (v37 != 0) {
            v38 = v36;
        } else {
            sub_1455db994();
            v38 = *(uint16_u *)v35;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = (uint32_t)*(uint16_u *)v39 - 1;
        *(uint16_u *)v39 = v40;
        v38 = v40;
    }
    if (v38 != 0) {
        return;
    }
    v41 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v43 != v41) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}

void sub_140db9190(struct s_140db9190_0 *a1)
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
    uint32_t v1, v24, v190, v194;
    uint64_t v2, v3, v4, v7, v12, v16, v25, v29, v32, v34, v50, v52, v53, v60, v65, v68, v77, v80, v84,
        v134, v151, v152, v162, v177, v178, v179, v180, v184, v186, v187, v189, v193, v195, v197, v200,
        v202;
    uint128_t v5, v6, v9, v10, v11, v13, v14, v15, v51, v56, v58, v59, v62, v63, v69, v70, v71, v72, v73,
        v76, v78, v79, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130, v131, v132,
        v133, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v153, v154, v155, v156, v157, v158, v159, v160, v161, v163, v164, v165, v166, v169, v171, v172,
        v173;
    void *v8, *v27, *v30, *v35, *v47, *v48, *v64, *v74, *v75, *v128, *v135, *v168, *v170, *v181, *v188,
        *v198;
    struct s_140db9190_34 *v17, *v36, *v46, *v185, *v196, *v201;
    uint16_t v18, v26, v31, v41, v43, v45, v49, v57, v61, v66, v81, v182, v192, v199;
    struct s_140db9190_36 *v19;
    uint8_t v20, v21, v38, v67, v82, v191;
    struct s_140db9190_37 *v22;
    struct s_140db9190_38 *v23;
    struct s_140db9190_40 *v28;
    struct s_140db9190_56 *v33;
    struct s_140db9190_57 *v37;
    struct s_140db9190_58 *v39;
    struct s_140db9190_59 *v40;
    struct s_140db9190_60 *v42;
    struct s_140db9190_63 *v44;
    struct s_140db9190_42 *v54;
    struct s_140db9190_45 *v55;
    bool v167;
    float v174, v175;
    struct s_140db9190_46 *v176;
    struct s_140db9190_51 *v183;
    uint8_t local_1d8[96];
    uint8_t local_178[80];
    uint8_t local_128[64];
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
    v1 = a1->f0x30c_32;
    v2 = (uint64_t)v1 & 0xff;
    if (v2 == 0) {
        v3 = (uint64_t)local_1d8;
        v4 = 0;
    } else {
        __chkstk();
        v3 = (uint64_t)local_1d8 - ((uint32_t)(uint8_t)v1 << 6);
        v5 = *(uint128_t *)(((char *)((void *)a1)) + 192);
        v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)((void *)a1)) + v7 + 784);
            v9 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v8)) + 16), 4, 5, 6, 3);
            v10 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v8)) + 32), 4, 5, 6, 3);
            v11 = v_fadd32x4(v5, *(uint128_u *)(((char *)(v8)) + 48));
            v12 = v3 + (v7 << 3);
            *(uint128_t *)v12 = *(uint128_t *)v8;
            *(uint128_t *)(v12 + 16) = v9;
            *(uint128_t *)(v12 + 32) = v10;
            *(uint128_t *)local_1d8 = v5;
            v13 = v_shuffle32x4(v11, *(uint128_u *)local_1d8, 0, 1, 2, 7);
            v14 = v_fround_rtz32x4(v_fmul32x4(v13, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6)));
            v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
            *(uint128_t *)(v12 + 48) = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v14, u128(0xc2000000c2000000, 0xc2000000c2000000), v13), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v13), 0, 1, 2, 7);
            v7 = v7 + 8;
        } while ((uint32_t)v2 << 3 != v7);
        v4 = v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v16 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_128 = 0;
        v18 = v17->f0x13a4_16;
        *(uint8_t *)&local_128[8] = v18 == 0;
        if (v18 == 0) {
            *(ptr_u *)local_128 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
        }
    } else {
        *(uint64_u *)local_128 = 0;
        *(uint8_t *)&local_128[8] = 0;
    }
    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v20 = v19->f0x8_8;
    if (v20 != 0) {
        v21 = v20;
    } else {
        sub_1455db994();
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v21 = v22->f0x8_8;
    }
    if (*(uint16_u *)v16 == 0) {
        if (v21 == 0) {
            sub_1455db994();
            v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v21 = v23->f0x8_8;
        }
        v24 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v24 = 0;
    }
    if (v21 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v24 == 0) {
        *(uint64_u *)&local_128[32] = 0;
        *(uint64_u *)&local_128[24] = 0;
    } else {
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = (uint32_t)v26 + 1;
        if (v26 == 0) {
            *(ptr_u *)&local_128[32] = (void *)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            *(uint64_u *)&local_128[24] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_128[24] = v25;
            *(ptr_u *)&local_128[32] = (void *)&g_14aad4568;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        v28 = (struct s_140db9190_40 *)a1->f0x8_64;
        v29 = *(uint64_u *)v27 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v30 = ((char *)((void *)a1)) + 8;
        } else {
            sub_1455db994();
            v30 = ((char *)((void *)a1)) + 8;
        }
    } else {
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        v28 = (struct s_140db9190_40 *)a1->f0x8_64;
        v30 = ((char *)((void *)a1)) + 8;
    }
    v31 = *(uint16_u *)v29;
    *(uint64_u *)&local_128[56] = 0xffffffff;
    if (v31 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v32 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
        v33 = (struct s_140db9190_56 *)v28->f0x38_64;
        if (v33 != NULL) {
            *(uint64_u *)&local_128[40] = v29;
            *(ptr_u *)&local_128[48] = v30;
            *(ptr_u *)&local_178[64] = v33;
            v34 = v33->f0xa8_64;
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            v36 = ((struct s_140db9190_34 *)(*(ptr_u *)v35));
            v37 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v35)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint64_u *)&local_128[56] = 0;
            v38 = v37->f0x8_8;
            v39 = ((struct s_140038110_0 *)(((char *)((void *)v36)) + 4848));
            for (;;) {
                if (v38 == 0) {
                    sub_1455db994();
                    v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v38 = v40->f0x8_8;
                }
                v41 = v36->f0x12ea_16;
                if (*(uint64_u *)&local_128[56] >= v41) break;
                if (v38 == 0) {
                    sub_1455db994();
                    v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v38 = v42->f0x8_8;
                }
                if (v39->f0x0_64 == v34) {
                    v39->f0x8_16 = v39->f0x8_16 + 1;
                    v24 = v24;
                    v30 = *(ptr_u *)&local_128[48];
                    v29 = *(uint64_u *)&local_128[40];
                    goto L_b32;
                }
                *(uint64_u *)&local_128[56] = *(uint64_u *)&local_128[56] + 1;
                v39 = ((struct s_140038110_0 *)(((char *)((void *)v39)) + 16));
            }
            if (v38 == 0) {
                sub_1455db994();
                v43 = v36->f0x12ea_16;
                v24 = v24;
                v29 = *(uint64_u *)&local_128[40];
                v30 = *(ptr_u *)&local_128[48];
                v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v36->f0x12ea_16 = v43 + 1;
                if (v44->f0x8_8 != 0) {
                    v45 = v43;
                } else {
                    sub_1455db994();
                    v45 = v43;
                }
            } else {
                v29 = *(uint64_u *)&local_128[40];
                v30 = *(ptr_u *)&local_128[48];
                v36->f0x12ea_16 = v41 + 1;
                v45 = v41;
                v24 = v24;
            }
            v46 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v47 = *(ptr_u *)(*(uint64_u *)&local_178[64] + 168);
            *(uint64_u *)&local_128[56] = v45;
            v48 = ((char *)((void *)v46)) + ((uint32_t)v45 << 4);
            *(ptr_u *)(((char *)(v48)) + 4848) = v47;
            *(uint16_u *)(((char *)(v48)) + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v47)) + 8)));
        }
    }
L_b32:
    v49 = a1->f0x524_16;
    if (v49 == 0) {
        v50 = v49;
    } else {
        *(uint32_u *)&local_128[20] = v24;
        *(ptr_u *)&local_128[48] = v30;
        *(uint64_u *)&local_128[40] = v29;
        v51 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v51, v51);
        v52 = 0;
        do {
            v53 = a1->f0x528_64 + (v52 << 5);
            v54 = ((struct s_140db9190_42 *)(*(ptr_u *)v53));
            if (v52 != 0) {
                sub_14524e470(((struct s_14002eb40_35 *)(v54->f0x38_64)), 0, 0);
            }
            if (*(uint8_t *)(v53 + 24) != 1) goto continue_b59;
            v55 = ((struct s_140db9190_45 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)v53 + 8) + 32)));
            v55->f0x9c_8 = v55->f0x9c_8 | 4;
            v56 = *(uint128_t *)(((char *)((void *)v54)) + 128);
            v57 = v55->f0x9a_16;
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v59 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v56);
            if (v57 == 0) {
                v60 = 0;
            } else {
                __chkstk();
                v60 = v3 - ((uint32_t)v57 << 5);
                v3 = v60;
            }
            v61 = *(uint16_u *)(v53 + 20);
            v62 = *(uint128_t *)(((char *)((void *)v54)) + 96);
            v63 = *(uint128_t *)(((char *)((void *)v54)) + 112);
            v64 = (void *)a1->f0x538_64;
            v65 = (uint32_t)v61 << 6;
            v66 = *(uint16_u *)(((char *)(v64)) + v65 + 28);
            *(uint128_t *)&local_178[64] = *(uint128_t *)(((char *)((void *)v54)) + 80);
            *(uint128_t *)&local_178[16] = v62;
            *(uint128_t *)&local_178[32] = v63;
            if (v66 == 0xffff) {
                v67 = 0;
            } else {
                v67 = *(uint8_t *)(((char *)(v64)) + ((uint32_t)v66 << 6) + 12);
            }
            v68 = *(uint16_u *)(v53 + 22);
            if (v61 >= (uint16_t)(v68 + v61)) {
                v69 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v70 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                v71 = *(uint128_t *)&local_178[64];
                v72 = *(uint128_t *)&local_178[32];
                v73 = *(uint128_t *)&local_178[16];
                v74 = (void *)v55->f0x78_64;
                v75 = (void *)v55->f0x80_64;
                v76 = v_fround_rtz32x4(v_fmul32x4(v59, *(uint128_u *)&local_178[48]));
                v77 = v_truncsats32to16x4(v_ftosi_rtz32x4(v76));
                v78 = v_shuffle32x4(v73, 0, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[32] = v_shuffle32x4(v_shuffle32x4(v59, v_fmuladd32x4(v_fneg32x4(v76), u128(0x4200000042000000, 0x4200000042000000), v59), 4, 5, 2, 3), ((uint128_t)v77 << 64) | v77, 0, 1, 2, 4);
                v79 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[48] = v_shuffle32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v73, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[64] = v_shuffle32x4(v79, v78, 0, 4, 1, 5);
                *(uint128_t *)&local_1d8[80] = v_shuffle32x4(v79, v78, 2, 6, 3, 7);
                v69 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v70 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                for (;;) {
                    v80 = a1->f0x538_64 + v65;
                    v81 = *(uint16_u *)(v80 + 60);
                    v82 = *(uint8_t *)(v80 + 12);
                    if (v82 != v67) {
                        v83 = *(uint128_t *)v80;
                        v84 = v4 + ((uint32_t)v82 << 6);
                        v85 = *(uint128_t *)(v84 + 16);
                        v86 = *(uint128_t *)(v84 + 32);
                        v87 = *(uint128_t *)v84;
                        v88 = *(uint128_t *)(v84 + 48);
                        v89 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                        v90 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v85, v_shuffle32x4(v86, v85, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)(v80 + 48));
                        v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                        v93 = rsqrtps(v92);
                        v94 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v93, v93), v92), u128(0x3f0000003f000000, 0x3f0000003f000000)), v93, v93), v92) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v92);
                        v95 = rcpps(v94);
                        v96 = v_select32x4(v_fcmp_oeq32x4(v94 ^ u128(0x8000000080000000, 0x8000000080000000), v94), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95));
                        v97 = v_fmul32x4(v96, *(uint128_u *)(v80 + 16));
                        v98 = v_fmul32x4(v96, v83);
                        v99 = v_fmul32x4(v96, *(uint128_u *)(v80 + 32));
                        v100 = (uint32_t)v98;
                        v101 = (uint32_t)v97;
                        v102 = (uint32_t)v99;
                        v103 = (uint32_t)v90;
                        v104 = v_fmuladd32x4(v86, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v87)));
                        v105 = v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v87)));
                        v106 = v_fmuladd32x4(v86, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v87)));
                        v107 = v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmuladd32x4(v87, v_shuffle32x4(v103, v103, 0, 0, 0, 0), v88)));
                        v108 = v_shuffle32x4(v107, v88, 0, 1, 2, 7);
                        v109 = v_fround_rtz32x4(v_fmul32x4(v108, *(uint128_u *)&local_178[48]));
                        v110 = *(uint128_t *)&local_1d8[32];
                        v111 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v109));
                        v112 = v_shuffle32x4(v_shuffle32x4(v107, v_fmuladd32x4(v109, u128(0xc2000000c2000000, 0xc2000000c2000000), v108), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v88), 0, 1, 2, 7);
                        *(uint128_t *)&local_1d8[16] = v_sub16x8(v112, v110);
                        v113 = v_shuffle32x4(v_fsub32x4(v112, v110), *(uint128_u *)&local_1d8[16], 0, 1, 2, 7);
                        v114 = *(uint128_t *)&local_1d8[64];
                        v115 = *(uint128_t *)&local_1d8[80];
                        v116 = *(uint128_t *)&local_1d8[48];
                        v117 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v113, v113, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v118 = v_fmuladd32x4(v_shuffle64x2(v117, v117, 1, 3), 0x4200000042000000, v113);
                        v119 = (uint32_t)v104;
                        v120 = (uint32_t)v105;
                        v121 = (uint32_t)v106;
                        v122 = v_fmuladd32x4(v116, v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v114)));
                        v123 = v_fmuladd32x4(v116, v_shuffle32x4(v105, v105, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v105, v105, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v114)));
                        v124 = v_fmuladd32x4(v116, v_shuffle32x4(v106, v106, 2, 2, 6, 6), v_fmuladd32x4(v115, v_shuffle32x4(v106, v106, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v114)));
                        v125 = v_fmul32x4(v118, *(uint128_u *)&local_178[16]);
                        v126 = v_fmul32x4(v118, *(uint128_u *)&local_178[32]);
                        v127 = v_shuffle32x4(v_fmul32x4(v118, *(uint128_u *)&local_178[64]), 0, 0, 1, 2, 7);
                        v128 = ((char *)(v74)) + ((uint32_t)v81 << 6);
                        *(uint128_t *)v128 = v122;
                        *(uint128_t *)(((char *)(v128)) + 16) = v123;
                        *(uint128_t *)(((char *)(v128)) + 32) = v124;
                        v129 = v_shuffle32x4(v125, 0, 0, 1, 2, 7);
                        v130 = v_shuffle32x4(v126, 0, 0, 1, 2, 7);
                        v131 = v_fadd32x4(v_shuffle32x4(v130, v129, 0, 2, 4, 6), v_shuffle32x4(v130, v129, 1, 3, 5, 7));
                        v132 = v_fadd32x4(v_shuffle32x4(v127, v129, 0, 2, 4, 6), v_shuffle32x4(v127, v129, 1, 3, 5, 7));
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v131, 0, 2, 4, 6), v_shuffle32x4(v132, v131, 1, 3, 5, 7));
                        *(uint128_t *)(((char *)(v128)) + 48) = v133;
                    } else {
                        v134 = v55->f0x78_64 + ((uint32_t)v81 << 6);
                        v133 = *(uint128_t *)(v134 + 48);
                        v122 = *(uint128_t *)v134;
                        v123 = *(uint128_t *)(v134 + 16);
                        v124 = *(uint128_t *)(v134 + 32);
                    }
                    v135 = *(ptr_u *)(v55->f0x70_64 + ((uint64_t)v81 << 3));
                    if (v135 == NULL) goto continue_b53;
                    v136 = *(uint128_t *)(((char *)(v135)) + 32);
                    v137 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v136, *(uint128_u *)(((char *)(v135)) + 48)));
                    v138 = v_fsub32x4(v136, v137);
                    v139 = v_shuffle32x4(v137, v137, 1, 1, 5, 5);
                    v140 = (uint32_t)v138;
                    v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
                    v142 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
                    v143 = v_shuffle32x4(v138, v138, 2, 2, 6, 6);
                    v144 = (uint32_t)v137;
                    v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    v146 = v_shuffle32x4(v137, v137, 2, 2, 6, 6);
                    if (v74 == v75) {
                        v147 = v_fmuladd32x4(v124, v146, v_fmuladd32x4(v123, v139, v_fmuladd32x4(v122, v145, v133)));
                        v148 = v_fmuladd32x4(v143, v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v141, v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v142)));
                        v149 = v_fadd32x4(v148, v147);
                        v150 = v_fsub32x4(v147, v148);
                        v151 = v60 + ((uint32_t)v81 << 5);
                        *(uint128_t *)v151 = v150;
                        *(uint128_t *)(v151 + 16) = v149;
                    } else {
                        v152 = v55->f0x80_64 + ((uint32_t)v81 << 6);
                        v153 = *(uint128_t *)v152;
                        v154 = *(uint128_t *)(v152 + 16);
                        v155 = *(uint128_t *)(v152 + 32);
                        v156 = v_fmuladd32x4(v146, v124, v_fmuladd32x4(v139, v123, v_fmuladd32x4(v145, v122, v133)));
                        v157 = v_fmuladd32x4(v155, v146, v_fmuladd32x4(v154, v139, v_fmuladd32x4(v153, v145, *(uint128_u *)(v152 + 48))));
                        v158 = v_fmuladd32x4(v143, v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v141, v122 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v142)));
                        v159 = v_fadd32x4(v158, v156);
                        v160 = v_fmuladd32x4(v141, v153 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v142, v154 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v143, v155 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                        v161 = v_fsub32x4(v156, v158);
                        v162 = v60 + ((uint32_t)v81 << 5);
                        *(uint128_t *)v162 = v161;
                        *(uint128_t *)(v162 + 16) = v159;
                        v163 = v_fmin_x86_32x4(v161, v_fsub32x4(v157, v160));
                        v164 = v_fmax_x86_32x4(v159, v_fadd32x4(v160, v157));
                        v165 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v164, v163));
                        v166 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v164, v163));
                        v150 = v_fsub32x4(v166, v165);
                        v149 = v_fadd32x4(v166, v165);
                    }
                    v69 = v_fmin_x86_32x4(v150, v69);
                    v70 = v_fmax_x86_32x4(v149, v70);
                continue_b53:
                    if ((uint16_t)v68 != 1) {
                        v65 = v65 + 64;
                        v68 = (v68 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v68 - 1);
                    } else {
                        break;
                    }
                }
            }
            v167 = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v69, v70)) & 7) == 0;
            if (!v167) {
                v69 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            }
            if (!v167) {
                v70 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            }
            v55->f0x30_64 = v69;
            v55->f0x38_32 = (uint32_t)(v69 >> 64);
            v168 = ((char *)((void *)v55)) + 32;
            *(uint128_t *)v168 = v_shuffle32x4(v70, *(uint128_u *)v168, 0, 1, 2, 7);
            v169 = v_fmul32x4(v_fadd32x4(v70, v69), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v170 = ((char *)((void *)v55)) + 64;
            v171 = v_fsub32x4(v70, v169);
            *(uint128_t *)v170 = v_shuffle32x4(v169, *(uint128_u *)v170, 0, 1, 2, 7);
            v172 = v_shuffle32x4(v_fmul32x4(v171, v171), 0, 0, 1, 2, 7);
            v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
            v174 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7)));
            v175 = as_f32(rsqrtss(as_u32(v174)));
            v55->f0x14_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v174) & as_u32(f32_fma(f32_fma(v175 * v175 * v174, -0.5f, 0.5f), v175, v175) * v174);
            *(uint64_u *)local_178 = v60;
            *(uint32_u *)&local_178[8] = v57;
            sub_1452a41e0(((struct s_1452a41e0_0 *)(v55)), local_178);
        continue_b59:
            v50 = a1->f0x524_16;
            v52 = v52 + 1;
        } while (v52 < v50);
        v30 = *(ptr_u *)&local_128[48];
        v29 = *(uint64_u *)&local_128[40];
        v24 = *(uint32_u *)&local_128[20];
    }
    v176 = ((struct s_14002cd70_0 *)(*(ptr_u *)v30));
    if (v176->f0x38_64 != 0) {
        if ((uint32_t)v50 != 0) {
            v177 = 0;
            v178 = 0;
            do {
                v177 = v177 + 1;
                v179 = *(uint64_u *)(*(uint64_u *)(a1->f0x528_64 + v178) + 56) + 207;
                *(uint8_t *)v179 = *(uint8_t *)v179 & 0xf8;
                v178 = v178 + 32;
            } while (v177 < a1->f0x524_16);
            v176 = ((struct s_14002cd70_0 *)(*(ptr_u *)v30));
        }
        sub_1454adc70(v176, 1);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v29 == 0) {
        if (*(int32_u *)&local_128[56] >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v180 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&local_128[56] << 4);
            v181 = (void *)(v180 + 4856);
            v182 = *(uint16_u *)v181;
            *(uint16_u *)v181 = v182 - 1;
            if (v182 == 1) {
                v183 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v180 + 4848)));
                v184 = v183->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v185 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v185->f0x1440_8 = 1;
                    v186 = sub_1400063f0();
                    v185->f0x1438_64 = v186;
                } else {
                    v186 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v186 != v184) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v183)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v187 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v187 = *(uint16_u *)v187 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v188 = (void *)*(uint64_t __seg_gs *)0x58;
            v189 = *(uint64_u *)v188 + 4976;
            v190 = (uint32_t)*(uint16_u *)v189 - 1;
            v191 = *(uint8_t *)(*(uint64_u *)(((char *)(v188)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v189 = v190;
            if (v191 != 0) {
                v192 = v190;
            } else {
                sub_1455db994();
                v192 = *(uint16_u *)v189;
            }
        } else {
            v193 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v194 = (uint32_t)*(uint16_u *)v193 - 1;
            *(uint16_u *)v193 = v194;
            v192 = v194;
        }
        if (v192 == 0) {
            v195 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v196 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v196->f0x1440_8 = 1;
                v197 = sub_1400063f0();
                v196->f0x1438_64 = v197;
            } else {
                v197 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v197 != v195) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    if ((uint8_t)v24 != 0) {
        v198 = *(ptr_u *)&local_128[24];
        v199 = *(uint16_u *)v198;
        *(uint16_u *)v198 = v199 - 1;
        if (v199 == 1) {
            v200 = *(uint64_u *)(*(uint64_u *)&local_128[32] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v201 = ((struct s_140db9190_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v201->f0x1440_8 = 1;
                v202 = sub_1400063f0();
                v201->f0x1438_64 = v202;
            } else {
                v202 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v202 != v200) {
                sub_1402c59f0(((struct s_140007c20_0 *)(*(uint64_u *)&local_128[32])));
            }
        }
    }
    if (*(uint64_u *)local_128 != 0) {
        sub_14098cf70(local_128);
    }
    return;
}

uint64_t sub_140dba200(struct s_140dba200_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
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
    struct s_140dba200_33 *v1;
    struct s_14559e070_1 *v2, *v56;
    void *v3, *v8, *v16, *v57, *v58, *v84, *v87, *v88, *v90, *v92, *v93, *v114, *v174, *v187, *v192, *v195,
        *v202, *v203;
    uint128_t v4, v5, v6, v7, v12, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v74, v75, v76, v77, v78, v91, v94, v95, v96, v97, v101, v103, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v172, v173, v175, v179, v180, v181, v188, v190, v191, v193, v194, v196, v197, v198,
        v199, v204;
    uint64_t v9, v11, v59, v80, v81, v82, v85, v86, v98, v100, v102, v106, v109, v112, v153, v178, v184,
        v185, v189, v200, v205;
    uint8_t v10, v14, v83, v99, v105, v108, v111, v176, v183;
    v256_t v17, v113, v171;
    uint32_t v79, v104, v107, v110;
    struct s_140dba200_37 *v89;
    struct s_140dba200_40 *v152;
    struct s_140dba200_41 *v177;
    bool v182;
    struct s_140dba200_42 *v186;
    struct s_140dba200_43 *v201;
    uint128_t local_1c8;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint8_t local_168[48];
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
    v1 = (struct s_140dba200_33 *)a5;
    sub_145336810(a1);
    v2 = (struct s_14559e070_1 *)a1->f0x10_64;
    *(ptr_u *)&local_168[32] = a2;
    *(uint128_t *)a2 = 0;
    if (a1->f0x218_8 == 0) {
        v3 = ((char *)((void *)v2)) + 48;
        v4 = *(uint128_t *)v3;
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 224);
        v6 = *(uint128_t *)a3;
        v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v4, v4, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v2)) + 208)));
        *(uint128_t *)local_168 = v7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4992;
        v10 = *(uint8_t *)v9;
        if (v10 == 0) {
            v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            v12 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v13 = 0;
                goto L_b27;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v13 = 0;
                goto L_b27;
            }
        }
        v11 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v14 = v10;
        } else {
            sub_1455db994();
            v14 = *(uint8_t *)v9;
            v11 = __clobbered_r8;
        }
        if ((v14 & 1) == 0) {
            v11 = (v11 & 0xffffffffffffff00) | 1;
            v15 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v13 = 0;
                goto L_b27;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            v11 = (v11 & 0xffffffffffffff00) | 1;
            v13 = 0;
        } else {
            v16 = ((char *)((void *)v2)) + 32;
            v17 = *(v256_u *)v2;
            *(v256_u *)&local_138[32] = *(v256_u *)v16;
            v18 = v_fmul32x4(v5, v6);
            *(v256_u *)local_138 = v17;
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            *(uint128_t *)&local_138[48] = v_fmuladd32x4(v6, v7, *(uint128_u *)&local_138[48]);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v21) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v22 = rsqrtps(v21);
                v23 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v21);
                v24 = v_fmul32x4(v23, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v25 = rcpps(v23);
                v26 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v27 = v_ftosi_rtz32x4(v_fadd32x4(v24, v26));
                v28 = v_sitof32x4(v27);
                v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v18);
                v30 = (uint32_t)v29;
                *(uint128_t *)&local_168[16] = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                v31 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v23));
                v32 = v_fmul32x4(v31, v31);
                v33 = v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v34 = v27 & u128(0x100000001, 0x100000001);
                v35 = v_fmuladd32x4(v_fmul32x4(v32, v31), v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v31);
                v36 = v_select32x4(v_eq32x4(v34, 0), v35, v33);
                v37 = v_select32x4(v_sub32x4(0, v34), v35, v33);
                v38 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
                v39 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
                v41 = v_fmul32x4(v39, v29);
                v42 = v_fmuladd32x4(v_fneg32x4(v29), v39, u128(0x8000000080000000, 0x8000000080000000));
                v43 = v_shuffle32x4(v41, v42, 0, 5, 2, 3);
                v44 = *(uint32_u *)&local_138[36];
                v45 = v_fmuladd32x4(v40, v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v29), v_shuffle32x4(v_shuffle32x4(v42, v41, 2, 2, 4, 4), v38, 0, 5, 2, 3));
                v46 = *(uint32_u *)&local_138[8];
                v47 = *(uint32_u *)&local_138[40];
                v48 = v_fmuladd32x4(v40, v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v29), v_shuffle32x4(v_shuffle32x4(v43, v43, 0, 2, 5, 4), v38, 4, 1, 2, 3));
                v49 = *(uint32_u *)&local_138[24];
                v50 = v_fmuladd32x4(v40, v_fmul32x4(v29, *(uint128_u *)&local_168[16]), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v42, v41, 0, 0, 5, 4), v41, 2, 0, 6, 4), v38, 0, 1, 6, 3));
                v51 = *(uint32_u *)local_138;
                v52 = *(uint32_u *)&local_138[4];
                v53 = *(uint32_u *)&local_138[16];
                v54 = *(uint32_u *)&local_138[20];
                v55 = *(uint32_u *)&local_138[32];
                *(uint128_t *)local_138 = v_fmuladd32x4(v50, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                *(uint128_t *)&local_138[16] = v_fmuladd32x4(v50, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
                *(uint128_t *)&local_138[32] = v_fmuladd32x4(v50, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v48, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            }
            if (v1 != NULL) {
                v56 = (struct s_14559e070_1 *)a1->f0x10_64;
                v57 = (void *)a6;
                v58 = ((char *)((void *)v56)) + 224;
                local_178 = *(uint128_t *)v58;
                v59 = v1->f0x8_64;
                local_1c8 = *(uint128_t *)v57;
                sub_142115a30(((struct s_140b27800_39 *)(local_138)), local_168, &local_178, 0, v59, ((uint64_t)(&local_1c8)));
                v60 = local_178;
                v61 = *(uint128_t *)local_168;
                a2 = *(ptr_u *)&local_168[32];
                *(uint128_t *)v58 = v60;
                v62 = *(uint128_t *)(a1->f0x10_64 + 48);
                *(uint128_t *)(((char *)((void *)v56)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7)), v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v62, v62, 1, 2, 4, 7), v_shuffle32x4(v60, v60, 2, 0, 5, 7), v61));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v63 = 0x3f800000;
                v64 = 0x3f80000000000000;
                v65 = u128(0x3f800000, 0x0);
            } else {
                v66 = *(uint128_t *)&local_138[32];
                v67 = *(uint128_t *)&local_138[16];
                v68 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
                v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v71 = rsqrtps(v70);
                v65 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v71, v71), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v71, v71), v66);
                v72 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
                v73 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
                v74 = v_fmuladd32x4(v_fneg32x4(v73), v_shuffle32x4(v67, v67, 2, 0, 5, 7), v_fmul32x4(v72, v_shuffle32x4(v67, v67, 1, 2, 4, 7)));
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rsqrtps(v77);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74);
                v64 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v73, v_shuffle32x4(v63, v63, 2, 0, 5, 7)));
            }
            v13 = *(uint128_t *)&local_138[48];
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v13, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v13 = 0;
            }
            *(uint128_t *)v2 = v63;
            *(uint128_t *)(((char *)((void *)v2)) + 16) = v64;
            *(uint128_t *)v16 = v65;
            *(uint128_t *)a2 = v13;
            v11 = 0;
        }
    } else if (a4 == NULL) {
        v13 = 0;
        v11 = 0;
    } else {
        v13 = *(uint128_t *)(((char *)(a4)) + 48);
        *(uint128_t *)a2 = v13;
        *(uint128_t *)v2 = *(uint128_t *)a4;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)(((char *)(a4)) + 16);
        *(uint128_t *)(((char *)((void *)v2)) + 32) = *(uint128_t *)(((char *)(a4)) + 32);
        v11 = 0;
    }
L_b27:
    v79 = a1->f0xc_32;
    *(uint32_u *)&local_138[76] = v11;
    v80 = (uint8_t)v79;
    if ((uint8_t)v79 == 0) {
        v81 = (uint64_t)&local_1c8;
        v82 = 0;
    } else {
        __chkstk();
        v81 = (uint64_t)&local_1c8 - (uint16_t)(v79 << 8);
        v82 = v81;
    }
    sub_144fd8de0(((void *)(v82)), (uint8_t)v79);
    sub_14559e070(((void *)(v82)), v2);
    sub_14559e330(((void *)(v82)), v2);
    *(uint64_u *)&local_168[40] = v79;
    if ((uint8_t)v79 < 2) {
        v83 = 0;
    } else {
        v84 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_1b8[40] = a3;
        v85 = *(uint64_u *)v84;
        *(uint64_u *)&local_1b8[56] = v80;
        *(uint64_u *)&local_1b8[48] = v80 - 1;
        *(uint64_u *)&local_1b8[16] = 0x3f0000003f000000;
        *(uint64_u *)&local_1b8[24] = 0x3f0000003f000000;
        *(uint64_u *)&local_168[16] = v85 + 4992;
        v86 = 0;
        v83 = 0;
        do {
            v87 = ((char *)((void *)a1)) + (v86 << 3);
            v88 = ((char *)(v87)) + 24;
            v89 = ((struct s_140be6a90_32 *)(*(ptr_u *)v88));
            v90 = *(ptr_u *)&local_1b8[40];
            v91 = *(uint128_t *)a2;
            v92 = ((char *)((void *)v89)) + 224;
            local_178 = *(uint128_t *)v92;
            v93 = ((char *)((void *)v89)) + 48;
            v94 = *(uint128_t *)v93;
            v95 = *(uint128_t *)v92;
            v96 = *(uint128_t *)v90;
            v97 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7)), v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_shuffle32x4(v94, v94, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v89)) + 208)));
            *(uint128_t *)local_168 = v97;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v98 = *(uint64_u *)&local_168[16];
            v99 = *(uint8_t *)v98;
            v100 = (v98 & 0xffffffffffffff00) | v99;
            if (v99 == 0) {
                v101 = v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    *(uint32_u *)&local_138[76] = (v100 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v101, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    *(uint32_u *)&local_138[76] = (v100 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v102 = *(uint64_u *)&local_168[16];
                v100 = (v102 & 0xffffffffffffff00) | *(uint8_t *)v102;
            }
            if (((uint8_t)v100 & 1) == 0) {
                v103 = v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v104 = movemask32x4(v_fcmp_olt32x4(v103, u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v105 = ~(uint8_t)v104;
                if ((v105 & 7) != 0) {
                    v106 = ((uint64_t)v104 & 0xffffffffffffff00) | v105;
                    *(uint32_u *)&local_138[76] = (v106 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
                v107 = movemask32x4(v_fcmp_olt32x4(v103, u128(0x47c3500047c35000, 0x47c3500047c35000)));
                v108 = ~(uint8_t)v107;
                if ((v108 & 7) != 0) {
                    v109 = ((uint64_t)v107 & 0xffffffffffffff00) | v108;
                    *(uint32_u *)&local_138[76] = (v109 & 0xffffffffffffff00) | 1;
                    goto continue_b54;
                }
            }
            v110 = movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v93 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000)));
            v111 = ~(uint8_t)v110;
            if ((v111 & 7) != 0) {
                v112 = ((uint64_t)v110 & 0xffffffffffffff00) | v111;
                *(uint32_u *)&local_138[76] = (v112 & 0xffffffffffffff00) | 1;
            } else {
                v113 = *(v256_u *)v89;
                v114 = ((char *)((void *)v89)) + 32;
                *(v256_u *)&local_138[32] = *(v256_u *)v114;
                *(v256_u *)local_138 = v113;
                *(uint128_t *)&local_138[48] = v_fadd32x4(v_fmuladd32x4(v96, v97, v_fneg32x4(v91)), *(uint128_u *)&local_138[48]);
                v115 = v_fmul32x4(v95, v96);
                v116 = v_shuffle32x4(v_fmul32x4(v115, v115), 0, 0, 1, 2, 7);
                v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
                v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v118) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v119 = rsqrtps(v118);
                    v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v118);
                    v121 = rcpps(v120);
                    v122 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v120, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121), v115);
                    v123 = v_fmul32x4(v120, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                    v124 = v_ftosi_rtz32x4(v_fadd32x4(v123, (v123 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_1b8[16]));
                    v125 = v_sitof32x4(v124);
                    v126 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v125, v_fmuladd32x4(v125, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v120));
                    v127 = v_fmul32x4(v126, v126);
                    v128 = v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v126);
                    v129 = v124 & u128(0x100000001, 0x100000001);
                    v130 = v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v131 = v_select32x4(v_eq32x4(v129, 0), v128, v130);
                    v132 = v_select32x4(v_sub32x4(0, v129), v128, v130);
                    v133 = v_select32x4(v_eq32x4(v124 & u128(0x200000002, 0x200000002), 0), v131, v131 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v134 = v_select32x4(v_eq32x4(v_sub32x4(v124, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v132, v132 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v135 = v_fmul32x4(v133, v122);
                    v136 = v_fmuladd32x4(v_fneg32x4(v122), v133, u128(0x8000000080000000, 0x8000000080000000));
                    v137 = v_shuffle32x4(v135, v136, 0, 5, 2, 3);
                    v138 = (uint32_t)v122;
                    v139 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v134);
                    v140 = *(uint32_u *)&local_138[24];
                    v141 = v_fmuladd32x4(v139, v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v122), v_shuffle32x4(v_shuffle32x4(v137, v137, 0, 2, 5, 4), v134, 4, 1, 2, 3));
                    v142 = v_fmuladd32x4(v139, v_fmul32x4(v_shuffle32x4(v122, v122, 1, 1, 5, 5), v122), v_shuffle32x4(v_shuffle32x4(v136, v135, 2, 2, 4, 4), v134, 0, 5, 2, 3));
                    v143 = *(uint32_u *)&local_138[20];
                    v144 = v_fmuladd32x4(v139, v_fmul32x4(v_shuffle32x4(v122, v122, 2, 2, 6, 6), v122), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v136, v135, 0, 0, 5, 4), v135, 2, 0, 6, 4), v134, 0, 1, 6, 3));
                    v145 = *(uint32_u *)local_138;
                    v146 = *(uint32_u *)&local_138[4];
                    v147 = *(uint32_u *)&local_138[16];
                    v148 = *(uint32_u *)&local_138[32];
                    v149 = *(uint32_u *)&local_138[36];
                    v150 = *(uint32_u *)&local_138[8];
                    v151 = *(uint32_u *)&local_138[40];
                    *(uint128_t *)local_138 = v_fmuladd32x4(v144, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_fmul32x4(v141, v_shuffle32x4(v145, v145, 0, 0, 0, 0))));
                    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v144, v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_fmul32x4(v141, v_shuffle32x4(v147, v147, 0, 0, 0, 0))));
                    *(uint128_t *)&local_138[32] = v_fmuladd32x4(v144, v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmuladd32x4(v142, v_shuffle32x4(v149, v149, 0, 0, 0, 0), v_fmul32x4(v141, v_shuffle32x4(v148, v148, 0, 0, 0, 0))));
                }
                v152 = (struct s_140dba200_40 *)a5;
                if (v152 != NULL) {
                    v153 = v152->f0x8_64;
                    *(uint128_t *)local_1b8 = *(uint128_t *)a6;
                    *(uint64_u *)(v81 - 16) = v153;
                    *(ptr_u *)(v81 - 8) = local_1b8;
                    sub_142115a30(((struct s_140b27800_39 *)(local_138)), local_168, &local_178, (uint8_t)(v86 + 1), __unset(stack_28), __unset(stack_30));
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    v154 = u128(0x3f800000, 0x0);
                    v155 = 0x3f800000;
                    v156 = 0x3f80000000000000;
                } else {
                    v157 = *(uint128_t *)&local_138[32];
                    v158 = *(uint128_t *)&local_138[16];
                    v159 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
                    v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                    v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                    v162 = rsqrtps(v161);
                    v154 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v157);
                    v163 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
                    v164 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
                    v165 = v_fmuladd32x4(v_fneg32x4(v164), v_shuffle32x4(v158, v158, 2, 0, 5, 7), v_fmul32x4(v163, v_shuffle32x4(v158, v158, 1, 2, 4, 7)));
                    v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
                    v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
                    v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
                    v169 = rsqrtps(v168);
                    v155 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169), v165);
                    v156 = v_fmuladd32x4(v_fneg32x4(v163), v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v164));
                }
                *(uint128_t *)&local_138[32] = v154;
                *(uint128_t *)local_138 = v155;
                *(uint128_t *)&local_138[16] = v156;
                v170 = *(uint128_t *)&local_138[48];
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v170 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v170, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                    *(uint128_t *)&local_138[48] = 0;
                }
                v171 = *(v256_u *)local_138;
                *(uint128_u *)v114 = *(uint128_u *)&local_138[32];
                v172 = *(uint128_u *)&local_138[48];
                *(v256_u *)v89 = v171;
                *(uint128_u *)v93 = v172;
                v97 = *(uint128_t *)local_168;
            }
        continue_b54:
            v173 = local_178;
            v174 = *(ptr_u *)v88;
            *(uint128_t *)(((char *)(v174)) + 224) = v173;
            v175 = *(uint128_t *)(*(uint64_u *)v88 + 48);
            *(uint128_t *)(((char *)(v174)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v175, v175, 2, 0, 5, 7)), v_shuffle32x4(v173, v173, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v175, v175, 1, 2, 4, 7), v_shuffle32x4(v173, v173, 2, 0, 5, 7), v97));
            v176 = v89->f0x1d8_8;
            v177 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)(v87)) + 280)));
            v178 = ((uint32_t)v176 << 8) + v82;
            v83 = v83 | (v176 != 0);
            sub_14559e070(((void *)(v178)), ((struct s_1448a2620_33 *)(v89)));
            sub_145322890(v177, a1);
            VCALL(v177, 4)(v177, a1);
            sub_14559e330(((void *)(v178)), ((struct s_1448a2620_33 *)(v89)));
            a2 = *(ptr_u *)&local_168[32];
            v86 = v86 + 1;
        } while (*(uint64_u *)&local_1b8[48] != v86);
        v13 = *(uint128_t *)a2;
        v80 = *(uint64_u *)&local_1b8[56];
    }
    v179 = *(uint128_t *)v82;
    v180 = rcpps(v179);
    v181 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v180, v179, u128(0xbf800000bf800000, 0xbf800000bf800000)), v180, v_fneg32x4(v180)), v_fsub32x4(*(uint128_t *)(v82 + 240), *(uint128_u *)(v82 + 224)));
    *(uint128_t *)a2 = v_fadd32x4(v181, v13);
    v182 = (v83 & 1) == 0;
    if (!v182) {
        sub_140334fa0(a1, __noarg, __noarg, __noarg);
        v183 = a1->f0x218_8;
        if (v183 < *(uint8_t *)&local_168[40]) {
            v184 = (uint64_t)v183 + 255;
            for (;;) {
                v185 = (uint64_t)a1 + (v184 << 3) - 2024;
                v186 = ((struct s_140be6a90_32 *)(*(ptr_u *)v185));
                v187 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v184 << 3) + 280);
                v188 = *(uint128_t *)(((char *)((void *)v186)) + 224);
                v189 = v82 + ((uint32_t)v186->f0x1d8_8 << 8);
                v190 = *(uint128_t *)v189;
                v191 = rcpps(v190);
                v192 = ((char *)((void *)v186)) + 48;
                v193 = *(uint128_t *)v192;
                v194 = v_fmuladd32x4(v_shuffle32x4(v188, v188, 1, 2, 4, 7), v_shuffle32x4(v193, v193, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v186)) + 208));
                *(uint128_t *)v192 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v189 + 224), *(uint128_u *)(v189 + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v191, v190, u128(0xbf800000bf800000, 0xbf800000bf800000))), v191, v191), v_fsub32x4(v193, v181));
                v195 = *(ptr_u *)v185;
                v196 = *(uint128_t *)(((char *)(v195)) + 48);
                v197 = *(uint128_t *)(((char *)(v195)) + 224);
                v198 = v_shuffle32x4(v196, v196, 1, 2, 4, 7);
                v199 = v_fmuladd32x4(v_fneg32x4(v198), v_shuffle32x4(v197, v197, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v188, v188, 2, 0, 5, 7), v_shuffle32x4(v193, v193, 1, 2, 4, 7), v_fneg32x4(v194)));
                *(uint128_t *)(((char *)(v195)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v196, v196, 2, 0, 5, 7)), v_shuffle32x4(v197, v197, 1, 2, 4, 7), v_fneg32x4(v199));
                VCALL(v187, 4)(v187, a1, v198, v199);
                if (v184 - (uint32_t)v80 != 254) {
                    v184 = v184 + 1;
                } else {
                    break;
                }
            }
        }
        sub_1451eedb0(a1);
        sub_145456270(a1);
    }
    sub_140334fa0(a1, __noarg, __noarg, __noarg);
    if (a1->f0x218_8 == 0) {
        if (*(uint8_t *)&local_168[40] != 0) {
            v200 = 0;
            do {
                v201 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v200 << 3) + 16)));
                sub_14559e550(((void *)(((uint32_t)v201->f0x1d8_8 << 8) + v82)), local_138);
                v202 = ((char *)((void *)v201)) + 224;
                v203 = ((char *)((void *)v201)) + 208;
                v204 = *(uint128_t *)v203;
                v200 = v200 + 1;
                *(uint128_t *)v202 = v_fadd32x4(*(uint128_t *)v202, *(uint128_u *)&local_138[16]);
                *(uint128_t *)v203 = v_fadd32x4(v204, *(uint128_u *)local_138);
            } while ((uint32_t)v80 != v200);
        }
        if (!v182) {
            sub_1451eedb0(a1);
            sub_1447b7300(a1);
        }
    }
    v205 = sub_1451eedb0(a1);
    if ((*(uint8_t *)&local_138[76] & 1) != 0) {
        v205 = sub_1447b6ac0(a1);
    }
    return v205;
}
