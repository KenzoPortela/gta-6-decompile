#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1407e6df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/task/ai_1412359e0.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_144fe0ba0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146601430::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1407e6df0_33 *v1;
    struct s_1407e6df0_34 *v2;
    uint64_t v3, v23, v27, v28, v29, v31, v32, v34, v35, v78, v79, v82, v84, v85, v86, v96, v97, v107;
    void *v4, *v30, *v37, *v87, *v92, *v102;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v24, v25, v26, v33,
        v88, v94, v98, v99, v100, v104, v106;
    uint128_t v19, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76;
    struct s_1407e7cc0_0 *v21;
    int32_t v22;
    float v38;
    uint8_t v77, v80, v89, v90, v93;
    struct s_1407e6df0_40 *v81;
    struct s_1407e6df0_46 *v83;
    struct s_1407e6df0_38 *v91;
    struct s_1407e6df0_41 *v95;
    struct s_1407e6df0_39 *v101;
    struct s_1407e6df0_44 *v103;
    struct s_1407e6df0_45 *v105;
    uint8_t local_2208[112];
    uint32_t local_2194;
    uint8_t local_2190[8];
    uint8_t local_2188[64];
    uint128_t local_2148;
    uint128_t local_2138;
    uint128_t local_2128;
    uint128_t local_2118;
    uint128_t local_2108;
    uint128_t local_20f8;
    uint8_t local_20e8[8192];

    __chkstk();
    v1 = (struct s_1407e6df0_33 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = (struct s_1407e6df0_34 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = ((char *)((void *)v1)) + 112;
    local_2108 = *(uint128_t *)v4;
    sub_144dc3790(&local_2108, &local_2118);
    local_2194 = 0;
    *(uint32_u *)local_2190 = 0;
    if (this->f0x30_8 == 1) {
        local_2194 = 16;
        *(uint32_u *)local_2190 = 16;
        v5 = 16;
    } else {
        v5 = 0;
    }
    if (this->f0x31_8 == 1) {
        local_2194 = 16;
        v6 = 16;
    } else {
        v6 = v5;
    }
    if (this->f0x32_8 == 1) {
        v7 = v6 | 0x40;
        local_2194 = v7;
        v6 = v7;
    }
    if (this->f0x33_8 == 1) {
        v8 = v6 | 0x40;
        v9 = v5 | 0x40;
        local_2194 = v8;
        *(uint32_u *)local_2190 = v9;
        v6 = v8;
        v5 = v9;
    }
    if (this->f0x34_8 == 1) {
        v10 = v6 | 0x80;
        v11 = v5 | 0x80;
        local_2194 = v10;
        *(uint32_u *)local_2190 = v11;
        v6 = v10;
        v5 = v11;
    }
    if (this->f0x35_8 == 1) {
        v12 = v6 | 0x100;
        v13 = v5 | 0x100;
        local_2194 = v12;
        *(uint32_u *)local_2190 = v13;
        v6 = v12;
        v5 = v13;
    }
    if (this->f0x36_8 == 1) {
        v14 = v6 | 0x100;
        local_2194 = v14;
        v6 = v14;
    }
    if (this->f0x37_8 == 1) {
        v15 = v6 | 0x80;
        local_2194 = v15;
        v6 = v15;
    }
    if (this->f0x38_8 == 1) {
        v16 = v6 | 0x200;
        v17 = v5 | 0x200;
        local_2194 = v16;
        *(uint32_u *)local_2190 = v17;
        v6 = v16;
        v5 = v17;
    }
    if (this->f0x39_8 == 1) {
        v18 = v6 | 0x200;
        local_2194 = v18;
        v6 = v18;
    }
    if (this->f0x3c_8 == 1) {
        local_2194 = v6 | 2;
        *(uint32_u *)local_2190 = v5 | 2;
    }
    v19 = this->f0x1c_32;
    v20 = this->f0x28_32;
    v21 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_20f8 = local_2118;
    v22 = (uint32_t)sub_1453e2820(v21, &local_20f8, v19, ((uint64_t)(local_20e8)), v20, ((uint64_t)(&local_2194)), ((uint64_t)(local_2190)), 0);
    v23 = this->f0x78_64;
    v24 = v1->f0x9c_32;
    *(uint8_t *)&local_2190[7] = (this->f0x58_32 | this->f0x54_32 | this->f0x5c_32 | this->f0x60_32 | this->f0x64_32 | (this->f0x50_32 | this->f0x4c_32) | this->f0x68_32) != 0;
    *(uint8_t *)&local_2190[6] = (v23 | this->f0x70_64 | this->f0x80_64) != 0;
    *(uint64_u *)&local_2188[24] = ((uint64_u)(sub_145226dc0(v24)));
    *(uint64_u *)&local_2188[56] = sub_144e59150(v24);
    if (v2 == NULL) {
        v25 = 0;
    } else {
        v25 = (uint32_t)sub_144e52860(v2->f0x9c_32);
    }
    *(ptr_u *)&local_2208[72] = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = v1->f0x9c_32;
    } else {
        v26 = v24;
    }
    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v28 = ((uint64_t)(sub_144f02de0(v26)));
    if (v22 < 1) {
        v3 = 0;
    } else {
        v29 = 1;
        v30 = *(ptr_u *)&local_2208[72];
        v31 = ((uint64_t)v25 & 0xffffffffffffff00) | ((uint8_t)v25 ^ 1);
        v32 = v27 + 5192;
        v33 = this->f0x48_32;
        v34 = -(uint64_t)(uint32_t)v22;
        v35 = (uint32_t)v22;
        v36 = u128(0x100000001, 0x100000001);
        v3 = ((uint64_t)(uint32_t)v22 & 0xffffffffffffff00) | 1;
        for (;;) {
            v37 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2208 + (v29 << 3) + 280) - 32) & 0xfffffffffffffff0);
            if (((v30 == v37) | (v1 == v37)) == 0) {
                v38 = this->f0x20_f32;
                *(uint64_u *)&local_2208[88] = v28;
                *(uint32_u *)&local_2208[68] = v31;
                *(uint64_u *)&local_2208[96] = v32;
                *(uint32_u *)&local_2188[20] = v33;
                if (v38 >= 0.0f) {
                    v39 = (uint128_t)as_u32(v38 * 0.01111111f);
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = v_ftosi_rtz32x4(v_fadd32x4(v40, (v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v42 = (uint128_t)as_u32(v38 * 0.017453292f);
                    v43 = v_sitof32x4(v41);
                    v44 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v43, v_fmuladd32x4(v43, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v42, v42, 0, 0, 0, 0)));
                    v45 = v_fmul32x4(v44, v44);
                    v46 = *(uint128_t *)(((char *)((void *)v1)) + 80);
                    v47 = v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v48 = v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v44);
                    v49 = v36 & v41;
                    v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
                    v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
                    v52 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = rsqrtps(v54);
                    v56 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
                    v57 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v41, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), v56);
                    v58 = v_fmul32x4(v_select32x4(v_eq32x4(v41 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), v56);
                    v59 = v_shuffle32x4(v57, v57, 1, 0, 7, 7);
                    v60 = v_fadd32x4(v58, v59);
                    v61 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v59, v58), v60, 0, 4, 1, 5), v_shuffle32x4(v56, v60, 2, 1, 5, 7), 2, 1, 4, 6);
                    *(uint128_t *)local_2188 = *(uint128_t *)(((char *)(v37)) + 112);
                    sub_144dc3790(local_2188, &local_2128);
                    local_2148 = *(uint128_t *)v4;
                    sub_144dc3790(&local_2148, &local_2138);
                    v62 = v_fmul32x4(v61, v61);
                    v32 = *(uint64_u *)&local_2208[96];
                    v33 = *(uint32_u *)&local_2188[20];
                    v31 = *(uint32_u *)&local_2208[68];
                    v28 = *(uint64_u *)&local_2208[88];
                    v63 = v_fsub32x4(local_2128, local_2138);
                    v64 = v_fmul32x4(v63, v63);
                    v65 = v_fmul32x4(v61, v63);
                    v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7))));
                    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
                    v69 = rsqrtps(v68);
                    v70 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v_shuffle32x4(v66, v66, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v71 = v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71);
                    v73 = v_fmul32x4(v70, v70);
                    v74 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v71, v_fmuladd32x4(v71, v_fmuladd32x4(v71, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v75 = rsqrtps(v72);
                    v76 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v75, v75), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v75, v75), v72);
                    if (as_f32((uint32_t)(v_select32x4(v70, v_fmuladd32x4(v_fneg32x4(v74), v76, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v76, v74)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 57.295776f > this->f0x24_f32) {
                        v30 = *(ptr_u *)&local_2208[72];
                        goto L_b19;
                    }
                }
                v77 = this->f0x3d_8;
                *(uint64_u *)&local_2208[80] = v34;
                if (v77 == 1) {
                    *(uint128_t *)&local_2188[32] = v36;
                    v78 = (uint32_t)v31;
                    v79 = sub_141235c50(v1, ((struct s_1400016d0_33 *)(v37)), 1, v31);
                    v36 = *(uint128_t *)&local_2188[32];
                    v33 = *(uint32_u *)&local_2188[20];
                    v28 = *(uint64_u *)&local_2208[88];
                    if ((uint8_t)v79 == 0) {
                        v34 = *(uint64_u *)&local_2208[80];
                        v30 = *(ptr_u *)&local_2208[72];
                        v31 = v78;
                        goto L_b19;
                    }
                    v31 = v78;
                }
                v80 = this->f0x3a_8;
                *(uint64_u *)&local_2208[104] = v35;
                if (v80 == 1) {
                    v31 = (uint32_t)v31;
                    if (*(uint64_u *)&local_2188[24] == 0) {
                        v35 = *(uint64_u *)&local_2208[104];
                        v34 = *(uint64_u *)&local_2208[80];
                        v30 = *(ptr_u *)&local_2208[72];
                        v32 = *(uint64_u *)&local_2208[96];
                        goto L_b19;
                    }
                    v81 = ((struct s_14014e8f0_33 *)(*(ptr_u *)&local_2188[24]));
                    v82 = sub_1439a4d80(v81->f0x8_64, v81->f0x680_32, ((struct s_1400016d0_33 *)(v37)));
                    v32 = *(uint64_u *)&local_2208[96];
                    v35 = *(uint64_u *)&local_2208[104];
                    if ((uint8_t)v82 == 0) {
                        v34 = *(uint64_u *)&local_2208[80];
                        v30 = *(ptr_u *)&local_2208[72];
                        goto L_b19;
                    }
                }
                if (*(uint64_u *)&local_2188[24] != 0 && this->f0x3b_8 != 0) {
                    v83 = ((struct s_14014e8f0_33 *)(*(ptr_u *)&local_2188[24]));
                    *(uint128_t *)&local_2188[32] = v36;
                    v31 = (uint32_t)v31;
                    v84 = sub_1439a4d80(v83->f0x8_64, v83->f0x680_32, ((struct s_1400016d0_33 *)(v37)));
                    v36 = *(uint128_t *)&local_2188[32];
                    v34 = *(uint64_u *)&local_2208[80];
                    v33 = *(uint32_u *)&local_2188[20];
                    v28 = *(uint64_u *)&local_2208[88];
                    v30 = *(ptr_u *)&local_2208[72];
                    if ((uint8_t)v84 != 0) goto L_b19;
                }
                if (((this->f0x2c_32 == 0) | (uint8_t)v31) == 0) {
                    v85 = sub_140082c90(((struct s_1400016d0_33 *)(v37)), 7, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_2208[72])));
                    if ((uint32_t)v85 != 0) {
                        v86 = sub_144dc06d0((uint32_t)v85, *(uint32_u *)&g_14abbef40);
                        if ((uint32_t)v86 < this->f0x2c_32) {
                            v35 = *(uint64_u *)&local_2208[104];
                            v34 = *(uint64_u *)&local_2208[80];
                            v30 = *(ptr_u *)&local_2208[72];
                            v28 = *(uint64_u *)&local_2208[88];
                            v31 = *(uint32_u *)&local_2208[68];
                            v32 = *(uint64_u *)&local_2208[96];
                            goto L_b106;
                        }
                    }
                }
                v87 = ((char *)(v37)) + 156;
                v88 = *(uint32_u *)v87;
                v89 = (*(uint8_t *)(*(uint64_u *)&local_2188[56] + 43) & 8) >> 3;
                v90 = (*(uint8_t *)(sub_144e59150(v88) + 43) & 8) >> 3;
                if (v89 == v90 || this->f0x3f_8 == 0) {
                    v28 = *(uint64_u *)&local_2208[88];
                    v32 = *(uint64_u *)&local_2208[96];
                    v35 = *(uint64_u *)&local_2208[104];
                    if (((this->f0x40_8 ^ 1) | (v89 ^ v90)) != 1) {
                        v34 = *(uint64_u *)&local_2208[80];
                        v30 = *(ptr_u *)&local_2208[72];
                        v31 = *(uint32_u *)&local_2208[68];
                        goto L_b19;
                    }
                    v30 = *(ptr_u *)&local_2208[72];
                    v34 = *(uint64_u *)&local_2208[80];
                    if (this->f0x3e_8 == 1) {
                        if ((uint16_t)*(uint32_u *)(((char *)(v37)) + 160) != (uint16_t)v1->f0xa0_32) {
                            v31 = *(uint32_u *)&local_2208[68];
                            goto L_b19;
                        }
                    }
                    v91 = (struct s_1407e6df0_38 *)sub_144dd7540(v88);
                    if (v91 != NULL) {
                        v92 = ((char *)((void *)this)) - ((v91->f0x10_32 & 0x20) == 0);
                        v93 = *(uint8_t *)(((char *)(v92)) + 66);
                    } else {
                        v93 = this->f0x41_8;
                    }
                    if ((v93 & 1) == 0) {
                        v94 = this->f0x10_32;
                        if (v94 != 0) {
                            v95 = (struct s_1407e6df0_41 *)sub_144e59150(v88);
                            if (v95 == NULL) goto L_b78;
                            if ((~*(uint32_u *)(((char *)(sub_144ef6450(v95->f0x15c_16))) + 116) & v94) != 0) {
                                v35 = *(uint64_u *)&local_2208[104];
                                v34 = *(uint64_u *)&local_2208[80];
                                v30 = *(ptr_u *)&local_2208[72];
                                v28 = *(uint64_u *)&local_2208[88];
                                v31 = *(uint32_u *)&local_2208[68];
                                v32 = *(uint64_u *)&local_2208[96];
                                goto L_b106;
                            }
                        }
                        if (v33 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            *(uint32_u *)&local_2188[16] = *(uint64_u *)*(uint64_u *)&local_2208[96] == 0 ? 0 : *(uint32_u *)&local_2188[16];
                            if (((uint8_t)v33 & 1) != 0 && *(uint64_u *)&local_2208[88] != 0) {
                                v96 = sub_144fe0ba0(((struct s_140003730_35 *)(*(uint64_u *)&local_2208[88])), *(uint32_u *)v87);
                                *(uint32_u *)&local_2188[16] = *(uint32_u *)&local_2188[16] | (uint8_t)v96;
                            }
                            if (((uint8_t)v33 & 2) != 0) {
                                v97 = sub_144fe0a80(v1, v37);
                                v98 = *(uint32_u *)&local_2188[16];
                                *(uint32_u *)&local_2188[16] = (uint8_t)v97 != 0 ? v98 | 2 : v98;
                            }
                            if ((this->f0x48_32 & *(uint32_u *)&local_2188[16]) != 0) goto L_b78;
                            v99 = this->f0x44_32;
                            if (v99 != 0 && (v99 & *(uint32_u *)&local_2188[16]) == v99) goto L_b78;
                            v100 = *(uint32_u *)v87;
                        } else {
                            v100 = v88;
                        }
                        v101 = (struct s_1407e6df0_39 *)sub_144fa1860(v100);
                        if (*(uint8_t *)&local_2190[7] != 0) {
                            v102 = (void *)sub_144e23bb0(v100);
                            if (v102 == NULL) goto L_b78;
                            v103 = (struct s_1407e6df0_44 *)sub_145130f70(v102, 0);
                            if (v103 == NULL || (~v103->f0x50_32 & this->f0x4c_32) != 0 || (~v103->f0x54_32 & this->f0x50_32) != 0 || (~v103->f0x58_32 & this->f0x54_32) != 0 || (~v103->f0x5c_32 & this->f0x58_32) != 0 || (~v103->f0x60_32 & this->f0x5c_32) != 0 || (~v103->f0x64_32 & this->f0x60_32) != 0 || (~v103->f0x68_32 & this->f0x64_32) != 0) goto L_b78;
                            if ((~v103->f0x6c_32 & this->f0x68_32) != 0) {
                                v35 = *(uint64_u *)&local_2208[104];
                                v34 = *(uint64_u *)&local_2208[80];
                                v30 = *(ptr_u *)&local_2208[72];
                                v28 = *(uint64_u *)&local_2208[88];
                                v31 = *(uint32_u *)&local_2208[68];
                                v32 = *(uint64_u *)&local_2208[96];
                                goto L_b106;
                            }
                        }
                        if (*(uint8_t *)&local_2190[6] != 0) {
                            if ((~v101->f0xe40_64 & this->f0x70_64) != 0 || (~v101->f0xe48_64 & this->f0x78_64) != 0) goto L_b78;
                            if ((~v101->f0xe50_64 & this->f0x80_64) != 0) {
                                v35 = *(uint64_u *)&local_2208[104];
                                v34 = *(uint64_u *)&local_2208[80];
                                v30 = *(ptr_u *)&local_2208[72];
                                v28 = *(uint64_u *)&local_2208[88];
                                v31 = *(uint32_u *)&local_2208[68];
                                v32 = *(uint64_u *)&local_2208[96];
                                goto L_b106;
                            }
                        }
                        v104 = this->f0x88_32;
                        if (v104 == 0) break;
                        v105 = (struct s_1407e6df0_45 *)sub_144e23c00(v100);
                        if (v105 != NULL) {
                            v106 = v105->f0x48_32;
                            if ((uint8_t)sub_144e23d10(v106) != 0) {
                                if ((uint32_t)sub_140c89640(v106) != v104) {
                                    v35 = *(uint64_u *)&local_2208[104];
                                    v34 = *(uint64_u *)&local_2208[80];
                                    v30 = *(ptr_u *)&local_2208[72];
                                    v28 = *(uint64_u *)&local_2208[88];
                                    v31 = *(uint32_u *)&local_2208[68];
                                    v32 = *(uint64_u *)&local_2208[96];
                                    goto L_b19;
                                }
                                break;
                            }
                        }
                    L_b78:
                        v35 = *(uint64_u *)&local_2208[104];
                        v34 = *(uint64_u *)&local_2208[80];
                        v30 = *(ptr_u *)&local_2208[72];
                        v28 = *(uint64_u *)&local_2208[88];
                        v31 = *(uint32_u *)&local_2208[68];
                        v32 = *(uint64_u *)&local_2208[96];
                        goto L_b19;
                    }
                    v35 = *(uint64_u *)&local_2208[104];
                    v34 = *(uint64_u *)&local_2208[80];
                    v30 = *(ptr_u *)&local_2208[72];
                    v28 = *(uint64_u *)&local_2208[88];
                    v31 = *(uint32_u *)&local_2208[68];
                    v32 = *(uint64_u *)&local_2208[96];
                } else {
                    v35 = *(uint64_u *)&local_2208[104];
                    v34 = *(uint64_u *)&local_2208[80];
                    v30 = *(ptr_u *)&local_2208[72];
                    v28 = *(uint64_u *)&local_2208[88];
                    v31 = *(uint32_u *)&local_2208[68];
                    v32 = *(uint64_u *)&local_2208[96];
                }
            L_b106:;
            }
        L_b19:
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v29 < v35);
            v107 = v29 + 1;
            if (v34 + v29 == 0) break;
            v29 = v107;
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
