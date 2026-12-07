#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145499d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1ec20.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13eb0.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/peds/peds_142bd3670.h"

void sub_145499d40(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v15, v17, v18, v20, v21, v25, v26, v27, v28,
        v29, v31, v32, v33, v34, v35, v37, v38, v39, v41, v42, v43, v44, v45, v48, v49, v50, v51, v56,
        v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v75, v77, v78, v79, v80, v84, v88, v89,
        v94, v95, v100, v101, v102, v103, v104, v105, v111, v115, v120, v127, v141, v142, v144, v146,
        v147, v148, v149;
    struct s_145499d40_32 *v10;
    struct s_145499d40_33 *v11;
    float v13, v46, v47, v54, v59, v60, v117, v118, v125, v128, v136, v138, v139;
    uint128_t v16, v19, v30, v52, v65, v109, v112, v114, v116, v119, v121, v122, v123, v126, v145;
    void *v22, *v57, *v58, *v81, *v83, *v85, *v86, *v91, *v92, *v93, *v98, *v99, *v130, *v131, *v132,
        *v133, *v134, *v137, *v140;
    uint64_t v23, v24, v36, v40, v53, v55, v73, v74, v82, v90, v96, v97, v108, v113, v129, v143;
    struct s_145499d40_34 *v76;
    uint8_t v87, v106, v107, v124;
    int64_t v110;
    uint16_t v135;
    uint8_t local_3b8[192];
    uint32_t local_2f8;
    uint8_t local_2f4[12];

    v1 = *(uint32_u *)&g_147c17554;
    v2 = *(uint32_u *)&g_147c17560;
    v3 = *(uint32_u *)&g_147c1756c;
    v5 = *(uint32_u *)&g_147c17584;
    v4 = *(uint32_u *)&g_147c17578;
    v6 = *(uint32_u *)&g_147c17590;
    v7 = *(uint32_u *)&g_147c1759c;
    *(uint32_u *)&local_3b8[88] = *(uint32_u *)&g_147c175bc;
    v8 = *(uint32_u *)&g_147c175a8;
    v9 = *(uint32_u *)&g_147c175ac;
    v10 = *(ptr_u *)&g_147c177e0;
    v11 = *(ptr_u *)&g_147c177f0;
    *(uint64_u *)&local_3b8[72] = v2;
    *(uint64_u *)&local_3b8[80] = v3;
    *(uint32_u *)&local_3b8[52] = ((v4 + v3 + v5) << 4) + ((uint64_t)(v2 * 3) << 2);
    v12 = v10->f0x8_32;
    v13 = (float)(int64_t)(uint64_t)v12;
    v14 = ((uint32_t)v11->f0xc_16 & 0xfff) * v11->f0x8_32;
    *(uint32_u *)&local_3b8[60] = v14 >> 1;
    *(uint32_u *)&local_3b8[156] = v14;
    sub_140c1ec20(v8, v9, __noarg, (float)(int64_t)(uint64_t)v6 / v13, local_2f4, &local_2f8);
    v15 = *(uint32_u *)&g_147c175b8;
    *(uint64_u *)&local_3b8[184] = v1;
    v16 = insert128((uint128_t)v8, v9, 32, 32);
    if (__builtin_expect(!!(v15 != 0), 0)) {
        *(uint64_u *)&local_2f4[4] = 256;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            *(uint32_u *)&local_3b8[68] = 0;
            *(uint32_u *)&local_3b8[64] = 0;
            *(uint32_u *)&local_3b8[160] = 0;
            *(uint32_u *)&local_3b8[96] = 0;
            *(uint32_u *)&local_3b8[112] = 0;
            v17 = 0;
            v18 = 0;
            v19 = 0;
            v20 = 0;
            v21 = 0;
        } else {
            v22 = (void *)(*(uint64_u *)&g_147c17738 + 233);
            *(uint32_u *)&local_3b8[96] = 0;
            *(uint32_u *)&local_3b8[160] = 0;
            *(uint32_u *)&local_3b8[64] = 0;
            *(uint32_u *)&local_3b8[68] = 0;
            *(uint32_u *)&local_3b8[112] = 0;
            v17 = 0;
            v21 = 0;
            v20 = 0;
            v18 = 0;
            v19 = 0;
            v23 = 0;
            v24 = 0;
            do {
                if ((*(uint8_t *)v22 & 0x40) == 0) goto continue_b49;
                v25 = *(uint32_u *)(v22 - 97);
                if (__builtin_expect(!!(v25 == 0), 1)) {
                    v26 = v21;
                    v27 = v17;
                    v28 = v20;
                } else {
                    v29 = v21 + *(uint32_u *)(v22 - 109);
                    v30 = *(uint64_u *)(v22 - 45);
                    v18 = v18 + *(uint32_u *)(v22 - 105);
                    *(uint32_u *)&local_3b8[112] = *(uint32_u *)&local_3b8[112] + *(uint32_u *)(v22 - 117);
                    v31 = *(uint32_u *)(v22 - 101);
                    v32 = *(uint16_u *)(v22 - 37);
                    *(uint32_u *)&local_3b8[68] = *(uint32_u *)&local_3b8[68] + v31;
                    v33 = *(uint32_u *)&local_3b8[160] + *(uint32_u *)(v22 - 113);
                    *(uint32_u *)&local_3b8[64] = *(uint32_u *)&local_3b8[64] + (v31 == 0 ? v31 : v32);
                    v34 = *(uint32_u *)&local_3b8[96] + *(uint32_u *)(v22 - 221);
                    *(uint32_u *)&local_3b8[160] = v33;
                    *(uint32_u *)&local_3b8[96] = v34;
                    v26 = v29;
                    v27 = v17 + v25;
                    v28 = v20 + 1;
                    v19 = v_add32x4(v30, v19);
                }
                v35 = v23 + 1;
                *(uint32_u *)&local_2f4[8] = v35;
                *(uint16_u *)(local_3b8 + ((uint64_t)(uint32_t)v23 << 1) + 208) = v24;
                v21 = v26;
                v17 = v27;
                v20 = v28;
                if (v35 == 256) goto L_b57;
                v23 = v35;
            continue_b49:
                v24 = v24 + 1;
                v22 = v22 + 240;
            } while (v1 != v24);
        }
    L_b57:
        v36 = (uint32_t)*(uint64_u *)&local_3b8[72] - *(uint32_u *)&local_3b8[112];
        v37 = *(uint32_u *)&local_3b8[96];
        v38 = *(uint32_u *)&local_3b8[68];
        v39 = *(uint32_u *)&local_3b8[160];
        *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] - v17;
        v40 = v4 - v18;
        v41 = v1 - v20;
        *(uint32_u *)&local_3b8[88] = *(uint32_u *)&local_3b8[88] - v37;
        v42 = v6 - v38;
        v43 = v5 - v39;
        *(uint64_u *)&local_3b8[80] = (uint32_t)*(uint64_u *)&local_3b8[80] - v21;
        *(uint64_u *)&local_3b8[72] = v36;
        v44 = *(uint32_u *)&local_3b8[64];
        v45 = v7 - v44;
        if (v17 > *(uint32_u *)&local_3b8[60]) {
            v46 = (float)*(int32_u *)&local_3b8[60];
            v47 = 1e-5f;
            for (;;) {
                v48 = *(uint32_u *)&local_2f4[8];
                *(uint64_u *)&local_3b8[136] = v40;
                *(uint32_u *)&local_3b8[56] = v41;
                if (v48 == 0) {
                    v40 = *(uint64_u *)&local_3b8[136];
                    v41 = *(uint32_u *)&local_3b8[56];
                    *(uint32_u *)&local_3b8[112] = 0;
                    *(uint32_u *)&local_3b8[96] = 0;
                    v49 = 0;
                    v17 = 0;
                    v20 = 0;
                    v50 = 0;
                    v51 = 0;
                    v18 = 0;
                    v52 = 0;
                    v21 = 0;
                    break;
                }
                *(uint32_u *)&local_3b8[96] = 0;
                *(uint32_u *)&local_3b8[160] = 0;
                *(uint32_u *)&local_3b8[64] = 0;
                *(uint32_u *)&local_3b8[68] = 0;
                *(uint32_u *)&local_3b8[92] = 0;
                *(uint32_u *)&local_3b8[148] = 0;
                *(uint32_u *)&local_3b8[112] = 0;
                *(uint32_u *)&local_3b8[152] = 0;
                v53 = (uint64_t)v48 << 1;
                v54 = 1.0f / (float)(int64_t)(uint64_t)v17;
                v55 = 0;
                v56 = 0;
                v52 = 0;
                do {
                    v57 = (void *)(*(uint64_u *)&g_147c17738 + (uint64_t)*(uint16_u *)(local_3b8 + v55 + 208) * 240);
                    v58 = v57 + 76;
                    v59 = f32_fma(v54, v46 * *(float_u *)v58, -v47);
                    v60 = as_f32((uint32_t)~(int32_t)-(int32_t)(v59 < 0.0f) & as_u32(f32_min_x86(1.0f, v59)));
                    *(float_u *)v58 = v60;
                    if (!(0.0009765625f > v60)) {
                        if ((uint8_t)sub_14549a9a0(v57) != 0) {
                            v61 = *(uint32_u *)(v57 + 124);
                            if (v61 == 0) goto continue_b76;
                            v62 = *(uint32_u *)(v57 + 136);
                            if (v62 == 0) goto continue_b76;
                            *(uint32_u *)&local_3b8[148] = *(uint32_u *)&local_3b8[148] + v61;
                            v63 = *(uint32_u *)&local_3b8[92] + *(uint32_u *)(v57 + 128);
                            v64 = *(uint16_u *)(v57 + 196);
                            v65 = *(uint64_u *)(v57 + 188);
                            v66 = *(uint32_u *)&local_3b8[112] + *(uint32_u *)(v57 + 116);
                            *(uint32_u *)&local_3b8[152] = *(uint32_u *)&local_3b8[152] + 1;
                            *(uint32_u *)&local_3b8[92] = v63;
                            v67 = *(uint32_u *)(v57 + 132);
                            *(uint32_u *)&local_3b8[112] = v66;
                            *(uint32_u *)&local_3b8[68] = *(uint32_u *)&local_3b8[68] + v67;
                            v68 = *(uint32_u *)&local_3b8[160] + *(uint32_u *)(v57 + 120);
                            *(uint32_u *)&local_3b8[64] = *(uint32_u *)&local_3b8[64] + (v67 == 0 ? v67 : v64);
                            v69 = *(uint32_u *)&local_3b8[96] + *(uint32_u *)(v57 + 12);
                            *(uint32_u *)&local_3b8[160] = v68;
                            *(uint32_u *)&local_3b8[96] = v69;
                            v56 = v56 + v62;
                            v52 = v_add32x4(v65, v52);
                            goto continue_b76;
                        }
                    }
                    *(uint32_u *)(v57 + 172) = 0xffffffff;
                    *(uint32_u *)(v57 + 12) = 0;
                    *(v256_u *)(v57 + 108) = v256(0, 0, 0, 0);
                continue_b76:
                    v55 = v55 + 2;
                } while (v53 != v55);
                v47 = v47 + v47;
                v40 = *(uint64_u *)&local_3b8[136];
                v41 = *(uint32_u *)&local_3b8[56];
                v17 = v56;
                if (v56 <= *(uint32_u *)&local_3b8[60]) {
                    v49 = *(uint32_u *)&local_3b8[64];
                    v50 = *(uint32_u *)&local_3b8[160];
                    v20 = *(uint32_u *)&local_3b8[152];
                    v51 = *(uint32_u *)&local_3b8[68];
                    v21 = *(uint32_u *)&local_3b8[148];
                    v18 = *(uint32_u *)&local_3b8[92];
                    break;
                }
            }
        } else {
            v49 = v44;
            v50 = v39;
            v51 = v38;
            v52 = v19;
        }
        v70 = *(uint64_u *)&local_3b8[80];
        v71 = *(uint32_u *)&local_3b8[96];
        *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] + v17;
        *(uint32_u *)&local_3b8[56] = v41 + v20;
        *(uint32_u *)&local_3b8[88] = *(uint32_u *)&local_3b8[88] + v71;
        *(uint64_u *)&local_3b8[80] = v70 + v21;
        *(uint64_u *)&local_3b8[72] = (uint32_t)*(uint64_u *)&local_3b8[72] + *(uint32_u *)&local_3b8[112];
        v72 = v42 + v51;
        v73 = (uint32_t)v40 + v18;
        v74 = v45 + v49;
        v75 = v43 + v50;
        v16 = v_add32x4(v_sub32x4(v16, v19), v52);
    } else {
        *(uint32_u *)&local_3b8[56] = v1;
        v72 = v6;
        v73 = v4;
        v74 = v7;
        v75 = v5;
    }
    v76 = *(ptr_u *)&g_147c177f0;
    v77 = ((uint32_t)v76->f0xc_16 & 0xfff) * v76->f0x8_32;
    *(uint32_u *)&g_147c17744 = 0;
    if (v72 == 0) {
        v78 = 0;
    } else {
        sub_14549b010();
        v79 = *(uint32_u *)&g_147c17744;
        if (__builtin_expect(!!(v79 == 0), 1)) {
            v78 = 0;
        } else {
            v80 = f32_to_i64_trunc(v13 * *(float_u *)&g_1469c3f0c);
            v81 = *(ptr_u *)&g_147c17748;
            v82 = 0;
            v83 = *(ptr_u *)&g_147c17738;
            v84 = 0;
            v78 = v79;
            do {
                v85 = v83 + (uint64_t)*(uint16_u *)(v81 + (v82 << 1)) * 240;
                v86 = v85 + 234;
                v87 = *(uint8_t *)v86;
                if (__builtin_expect(!!((~v87 & 0x48) == 0), 0)) {
                    v88 = v84 + *(uint32_u *)(v85 + 132);
                    *(uint8_t *)v86 = (v87 & 0x7f) | ((v88 <= v80) << 7);
                    v78 = *(uint32_u *)&g_147c17744;
                    v81 = *(ptr_u *)&g_147c17748;
                    v83 = *(ptr_u *)&g_147c17738;
                    v84 = v88;
                }
                v82 = v82 + 1;
            } while (v82 < v78);
        }
    }
    v89 = v77 >> 1;
    *(uint64_u *)&local_3b8[136] = v73;
    if (__builtin_expect(!!(v72 > v12 || (uint32_t)((v72 << 4) + ((uint64_t)(uint32_t)(v74 * 3) << 2)) > v89), 0)) {
        if (v78 == 0) {
            v90 = 0;
            v72 = 0;
            v74 = 0;
        } else {
            v91 = *(ptr_u *)&g_147c17748;
            v92 = *(ptr_u *)&g_147c17738;
            v90 = 0;
            v72 = 0;
            v74 = 0;
            for (;;) {
                v93 = v92 + (uint64_t)*(uint16_u *)(v91 + (v90 << 1)) * 240;
                v94 = *(uint32_u *)(v93 + 132) + v72;
                if (v94 > v12) break;
                v95 = *(uint16_u *)(v93 + 196) + (uint32_t)v74;
                if ((uint32_t)((v94 << 4) + ((uint64_t)(v95 * 3) << 2)) > v89) break;
                v90 = v90 + 1;
                if (__builtin_expect(!!(v78 == v90), 1)) {
                    v96 = v89;
                    v72 = v94;
                    v74 = v95;
                    goto L_b63;
                }
                v72 = v94;
                v74 = v95;
            }
        }
        if ((uint32_t)v90 >= v78) {
            v96 = v89;
        } else {
            v97 = (uint32_t)v90;
            do {
                v96 = (uint64_t)*(uint16_u *)(*(uint64_u *)&g_147c17748 + (v97 << 1)) * 240;
                v98 = (void *)(*(uint64_u *)&g_147c17738 + v96);
                v99 = v98 + 232;
                *(uint8_t *)v99 = *(uint8_t *)v99 & 0xfd;
                sub_14549a9a0(v98);
                v75 = v75 + *(uint32_u *)(v98 + 120);
                v97 = v97 + 1;
            } while (v97 < *(uint32_u *)&g_147c17744);
        }
    L_b63:
        *(uint32_u *)&local_3b8[52] = (((uint32_t)*(uint64_u *)&local_3b8[80] + (uint32_t)v73 + v75) << 4) + ((uint64_t)(uint32_t)(*(uint64_u *)&local_3b8[72] * 3) << 2);
    } else {
        v96 = v89;
    }
    v100 = *(uint32_u *)&local_3b8[60];
    v101 = *(uint32_u *)&local_3b8[156];
    v102 = *(uint32_u *)local_2f4;
    v103 = local_2f8;
    v104 = *(uint32_u *)&local_3b8[52];
    *(uint32_u *)&g_147c17744 = 0;
    *(uint32_u *)&local_3b8[112] = v102;
    *(uint32_u *)&local_3b8[96] = v103;
    v105 = v75 << 4;
    v106 = ((uint32_t)(v16 >> 32) > v103) | ((uint32_t)v16 > v102);
    v107 = v106;
    v108 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v100, v101, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    v109 = v_fdiv32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)insert128((uint128_t)v105, v104, 32, 32)) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v108);
    ((void (*)(FD_ANYARGS))sub_140c1ec30)(insert128(v109, as_u32(f32_max_x86(as_f32((uint32_t)v109), as_f32((uint32_t)v_shuffle32x4(v109, v109, 1, 1, 3, 3)))), 0, 32), (uint8_t)v103);
    v110 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(v105 > v100);
    v111 = *(uint64_u *)&local_3b8[136];
    if (__builtin_expect(!!(v104 > v101 || v106 != 0 || v105 > *(uint32_u *)&local_3b8[60]), 0)) {
        v112 = *(uint32_u *)&local_3b8[112];
        v113 = *(uint64_u *)&local_3b8[184] * 240;
        *(uint128_t *)&local_3b8[160] = v_shuffle32x4((uint128_t)v108, (uint128_t)v108, 1, 1, 3, 3);
        *(uint64_u *)&local_3b8[136] = v113;
        v114 = *(uint32_u *)&local_3b8[96];
        *(uint64_u *)&local_3b8[112] = v_fconvert64to32x2(v_fsub64x2(v_shuffle64x2(v112, v114, 0, 2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
        *(uint64_u *)&local_3b8[120] = 0;
        *(uint64_u *)&local_3b8[96] = 0x100000001;
        *(uint64_u *)&local_3b8[104] = 0x100000001;
        v115 = v105;
        v116 = 0x3f2aaaab;
        v117 = 1e-5f;
        for (;;) {
            v118 = f32_min_x86(1.0f, as_f32((uint32_t)*(uint128_t *)&local_3b8[160]) / (float)(int64_t)(uint64_t)*(uint32_u *)&local_3b8[52]);
            if (((uint8_t)v110 & 1) != 0) {
                v110 = v115;
                v119 = insert128(0x3f800000, as_u32(f32_min_x86(v118, as_f32((uint32_t)v108) / (float)v110)), 0, 32);
            } else {
                v119 = insert128(0x3f800000, as_u32(v118), 0, 32);
            }
            v120 = *(uint64_u *)&local_3b8[184];
            if ((v107 & 1) == 0) {
                v121 = 0x3f800000;
            } else {
                v122 = v_fdiv32x4(*(uint128_t *)&local_3b8[112], (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umax32x4(v16, *(uint128_u *)&local_3b8[96])) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                v123 = v_fcmp_olt32x4(v122, u128(0x3f8000003f800000, 0x3f8000003f800000));
                v124 = movemask64x2(v_shuffle32x4(v123, v123, 0, 0, 5, 5));
                if ((v124 & 1) != 0) {
                    v125 = as_f32((uint32_t)v122);
                } else {
                    v125 = 1.0f;
                }
                if ((v124 & 2) != 0) {
                    v126 = v_shuffle32x4(v122, v122, 1, 1, 3, 3);
                } else {
                    v126 = 0x3f800000;
                }
                v119 = insert128(v119, as_u32(f32_min_x86(as_f32((uint32_t)v119), v125)), 0, 32);
                v121 = powf(v126, v116);
                v110 = __clobbered_rax;
            }
            if (v120 == 0) {
                *(uint64_u *)&local_3b8[80] = 0;
                *(uint64_u *)&local_3b8[72] = 0;
                *(uint32_u *)&local_3b8[52] = 0;
                *(uint32_u *)&local_3b8[56] = 0;
                v75 = 0;
                v127 = 0;
                v16 = 0;
                v111 = 0;
                v72 = 0;
                v74 = 0;
            } else {
                v128 = as_f32((uint32_t)as_u128(powf(v119, v116))) * 0.5f;
                *(uint32_u *)&local_3b8[56] = 0;
                *(uint32_u *)&local_3b8[52] = 0;
                *(uint64_u *)&local_3b8[72] = 0;
                *(uint64_u *)&local_3b8[80] = 0;
                v129 = 0;
                v111 = 0;
                v72 = 0;
                v16 = 0;
                v75 = 0;
                v127 = 0;
                v74 = 0;
                v110 = __clobbered_rax;
                do {
                    v130 = (void *)(*(uint64_u *)&g_147c17738 + v129);
                    v131 = v130 + 124;
                    if (*(uint32_u *)v131 == 0) goto continue_b40;
                    v132 = v130 + 116;
                    v133 = v130 + 188;
                    v134 = v130 + 196;
                    v135 = *(uint16_u *)v134;
                    v136 = f32_fma(v128, f32_min_x86(1.0f, (float)(int64_t)(uint64_t)*(uint32_u *)v132 / (float)(int32_t)(uint32_t)v135), v128);
                    if (*(uint32_u *)v133 == 0) {
                        v136 = f32_min_x86(v136, as_f32((uint32_t)v121));
                    }
                    v137 = v130 + 76;
                    v138 = f32_fma(v136, *(float_u *)v137, -v117);
                    v139 = as_f32((uint32_t)~(int32_t)-(int32_t)(v138 < 0.0f) & as_u32(f32_min_x86(1.0f, v138)));
                    *(float_u *)v137 = v139;
                    v140 = v130 + 80;
                    *(uint64_u *)v140 = v_fmin_x86_32x4(v_shuffle32x4(insert128(v121, as_u32(as_f32((uint32_t)v121) * *(float_u *)v140), 0, 32), (uint128_t)*(uint32_u *)(v130 + 84), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v139), (uint128_t)as_u32(v139), 0, 0, 0, 0));
                    if (__builtin_expect(!!(0.0009765625f > v139), 0)) {
                        v110 = v135;
                    } else {
                        v110 = sub_14549a9a0(v130);
                        if ((uint8_t)v110 != 0) {
                            v141 = *(uint32_u *)v131;
                            if (v141 == 0) {
                                v110 = v141;
                                goto continue_b40;
                            }
                            v142 = *(uint32_u *)(v130 + 136);
                            if (v142 == 0) {
                                v110 = v141;
                                goto continue_b40;
                            }
                            v143 = (uint32_t)*(uint64_u *)&local_3b8[72] + *(uint32_u *)v132;
                            *(uint32_u *)&local_3b8[52] = *(uint32_u *)&local_3b8[52] + v142;
                            v144 = *(uint64_u *)&local_3b8[80];
                            v145 = *(uint64_u *)v133;
                            *(uint32_u *)&local_3b8[56] = *(uint32_u *)&local_3b8[56] + 1;
                            v111 = v111 + *(uint32_u *)(v130 + 128);
                            v146 = *(uint32_u *)(v130 + 132);
                            *(uint64_u *)&local_3b8[72] = v143;
                            v147 = *(uint16_u *)v134;
                            *(uint64_u *)&local_3b8[80] = v144 + v141;
                            v72 = v72 + v146;
                            v16 = v_add32x4(v16, v145);
                            v75 = v75 + *(uint32_u *)(v130 + 120);
                            v127 = v127 + *(uint32_u *)(v130 + 12);
                            v74 = (uint32_t)v74 + (v146 == 0 ? v146 : v147);
                            v110 = v146;
                            goto continue_b40;
                        }
                    }
                    *(uint32_u *)(v130 + 172) = 0xffffffff;
                    *(uint32_u *)(v130 + 12) = 0;
                    *(v256_u *)(v130 + 108) = v256(0, 0, 0, 0);
                continue_b40:
                    v129 = v129 + 240;
                } while (*(uint64_u *)&local_3b8[136] != v129);
            }
            v117 = v117 + v117;
            *(uint32_u *)&local_3b8[88] = v127;
            v148 = v75 << 4;
            v110 = ((uint64_t)v110 & 0xffffffffffffff00) | (uint8_t)(v148 > *(uint32_u *)&local_3b8[60]);
            v116 = insert128(v116, as_u32(f32_fma(0.5f, as_f32((uint32_t)v116), 0.5f)), 0, 32);
            if (__builtin_expect(!!(*(uint32_u *)&local_3b8[52] > *(uint32_u *)&local_3b8[156]), 1)) {
                v115 = v148;
                v107 = 0;
                continue;
            }
            if (v148 <= *(uint32_u *)&local_3b8[60]) break;
            v115 = v148;
            v107 = 0;
        }
    }
    *(uint32_u *)&g_147c17558 = *(uint32_u *)&local_3b8[56];
    *(uint32_u *)&g_147c17564 = *(uint64_u *)&local_3b8[72];
    *(uint32_u *)&g_147c17570 = *(uint64_u *)&local_3b8[80];
    *(uint32_u *)&g_147c1757c = v111;
    *(uint32_u *)&g_147c17588 = v75;
    *(uint32_u *)&g_147c17594 = v72;
    *(uint32_u *)&g_147c175a0 = v74;
    v149 = *(uint32_u *)&local_3b8[88];
    (void)(atomic_xchg32((uint64_t)&g_147c175c0, v149));
    return;
}

uint64_t sub_14549a9a0(struct s_14549a9a0_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10, v11, v12, v13, v27, v28, v35, v45, v46, v47, v48, v50, v51, v52, v53,
        v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72;
    float v2, v8, v21, v22, v23, v24, v29, v32, v36, v42, v43, v44, v49, v56, v57, v59;
    uint64_t v3, v4, v5;
    int8_t v14, v15, v16, v17, v18, v19, v20, v39, v40, v41, v54, v55, v67;
    int32_t v25, v26, v30, v31, v33, v34, v37, v38, v58, v60;

    a1->f0xbc_64 = 0;
    *(v256_u *)&a1->f0x6c_32 = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(a1->f0xc_32 != 0), 0)) {
        v1 = a1->f0xb4_32 + a1->f0xb0_32;
        a1->f0x4c_f32 = f32_max_x86(a1->f0x4c_f32, 2.0f / (float)(int64_t)(uint64_t)(v1 > 2 ? v1 : 2));
    }
    v2 = a1->f0x4c_f32;
    v3 = a1->f0x30_64;
    v4 = *(uint64_u *)&g_147c178a8;
    if ((v4 & v3) != 0) {
        if (*(float_u *)(a1->f0x38_64 + 40) * 0.0009765625f > v2 * a1->f0x5c_f32) {
            v3 = ~v4 & v3;
            if (v3 == 0) {
                return 0;
            }
        }
    }
    v5 = *(uint64_u *)&g_147c178b8;
    if ((v5 & v3) != 0) {
        if (*(float_u *)(a1->f0x38_64 + 44) * 0.0009765625f > v2 * a1->f0x5c_f32) {
            v3 = ~v5 & v3;
            if (v3 == 0) {
                return 0;
            }
        }
    }
    v6 = f32_to_i64_trunc(f32_fma(v2, (float)(int64_t)(uint64_t)a1->f0xb0_32, 0.5f));
    if (a1->f0xd6_8 == 3) {
        v7 = 0;
    } else {
        v7 = f32_to_i64_trunc(f32_fma(v2, (float)(int64_t)(uint64_t)a1->f0xb4_32, 0.5f));
        v8 = a1->f0x60_f32;
        if (v8 > 0.0f) {
            v9 = f32_to_i64_trunc(f32_fma(v8, (float)(int64_t)(uint64_t)v6, 0.5f));
            v10 = v6 < v9 ? v6 : v9;
            v6 = v6 - v10;
            v7 = v10 + v7;
        } else if (0.0f > v8) {
            v11 = f32_to_i64_trunc(f32_fma(-v8, (float)(int64_t)(uint64_t)v7, 0.5f));
            v12 = v7 < v11 ? v7 : v11;
            v6 = v6 + v12;
            v7 = v7 - v12;
        }
    }
    v13 = v6 + v7;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        return 0;
    }
    v14 = a1->f0xd9_8;
    v15 = a1->f0xd7_8;
    v16 = a1->f0xdb_8;
    v17 = a1->f0xd8_8;
    v18 = a1->f0xda_8;
    a1->f0xdf_16 = 0;
    a1->f0xc0_32 = 0;
    if (__builtin_expect(!!((v3 & v4) == 0), 0)) {
        v19 = 0;
        v20 = 0;
    } else {
        v21 = a1->f0x50_f32;
        if (v21 != 0.0f) {
            v22 = v21 / v2;
            v23 = *(float_u *)&g_1469c3f08 * a1->f0x58_f32;
            if (v22 > 1.0f || 0.0f > v22) {
                v24 = (float)(int32_t)(uint32_t)v14;
                v25 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v15 - v24, v24 + 0.5f));
                v26 = (uint8_t)v25 > 29 ? 30 : v25;
                a1->f0xdf_8 = v26;
                v27 = f32_to_i64_trunc(f32_fma(as_f32((uint32_t)-(int32_t)!(v22 < 0.0f) & as_u32(f32_min_x86(1.0f, v22))), (float)(int64_t)(uint64_t)v13, 0.5f));
                if (v16 == 0) {
                    v28 = v27 * ((uint32_t)(uint8_t)v26 - 1);
                    v19 = v26;
                    v20 = 0;
                    goto L_b18;
                }
                v29 = (float)(int32_t)(uint32_t)v18;
                v30 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v17 - v29, v29 + 0.5f));
                v31 = (uint8_t)v30 < 30 ? v30 : 30;
                a1->f0xe0_8 = v31;
                v20 = v31;
                v19 = v26;
            } else {
                v32 = (float)(int32_t)(uint32_t)v14;
                v33 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v15 - v32, v32 + 0.5f));
                v34 = (uint8_t)v33 > 29 ? 30 : v33;
                a1->f0xdf_8 = v34;
                v27 = f32_to_i64_trunc(f32_fma(v22, (float)(int64_t)(uint64_t)v13, 0.5f));
                if (v16 == 0) {
                    v35 = (uint8_t)v34;
                    v19 = v34;
                    v20 = 0;
                    goto L_b17;
                }
                v36 = (float)(int32_t)(uint32_t)v18;
                v37 = f32_to_i32_trunc(f32_fma(v23, (float)(int32_t)(uint32_t)v17 - v36, v36 + 0.5f));
                v38 = (uint8_t)v37 < 30 ? v37 : 30;
                a1->f0xe0_8 = v38;
                v20 = v38;
                v19 = v34;
            }
            v35 = v20;
            v27 = v27 * v16;
        L_b17:
            v28 = v27 * (v35 - 1);
        L_b18:
            a1->f0xc0_32 = v28 << 1;
        } else {
            v19 = 0;
            v20 = 0;
        }
    }
    a1->f0xe1_16 = 0;
    if ((v3 & v5) == 0) {
        v39 = v18;
        v40 = 0;
        v41 = 0;
    } else {
        v42 = a1->f0x54_f32;
        if (v42 != 0.0f) {
            v43 = a1->f0x58_f32;
            v44 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(f32_fma(v43, (float)(int32_t)(uint32_t)v15, 0.5f)))));
            v45 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(v44))));
            v46 = v45 >= v15 ? (uint32_t)v15 : v45;
            v47 = v46 < 3 ? 2 : v46;
            v48 = (uint8_t)v47 > 29 ? 30 : v47;
            a1->f0xe1_8 = v48;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                v49 = f32_round_floor(as_f32((uint32_t)as_u128(log2f(f32_fma(v43, (float)(int32_t)(uint32_t)v17, 0.5f)))));
                v50 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(v49))));
                v51 = v50 >= v17 ? (uint32_t)v17 : v50;
                v52 = v51 > 2 ? v51 : 2;
                v53 = (uint8_t)v52 < 30 ? v52 : 30;
                a1->f0xe2_8 = v53;
                v41 = v53;
            } else {
                v41 = 0;
            }
            v39 = v18;
            v40 = v48;
        } else {
            v39 = v18;
            v40 = 0;
            v41 = 0;
        }
    }
    a1->f0xbc_32 = 0;
    if (__builtin_expect(!!(((*(uint64_u *)&g_147c178b0 | *(uint64_u *)&g_147c178a0 | *(uint64_u *)&g_147c178c0) & v3) == 0), 0)) {
        v54 = 0;
        v55 = 0;
    } else {
        v56 = a1->f0x58_f32;
        v57 = (float)(int32_t)(uint32_t)v14;
        v58 = f32_to_i32_trunc(f32_fma(v56, (float)(int32_t)(uint32_t)v15 - v57, v57 + 0.5f));
        if (v16 != 0) {
            v59 = (float)(int32_t)(uint32_t)v39;
            v60 = f32_to_i32_trunc(f32_fma(v56, (float)(int32_t)(uint32_t)v17 - v59, v59 + 0.5f));
            v61 = v13 * v16 * ((uint32_t)(uint8_t)v60 - 1);
            v55 = v60;
        } else {
            v61 = ((uint32_t)(uint8_t)v58 - 1) * v13;
            v55 = 0;
        }
        a1->f0xbc_32 = v61 << 1;
        v54 = v58;
    }
    v62 = v19 > v40 ? (uint32_t)v19 : (uint32_t)v40;
    v63 = v54 > (uint8_t)v62 ? (uint32_t)v54 : v62;
    v64 = v20 > v41 ? (uint32_t)v20 : (uint32_t)v41;
    v65 = v55 > (uint8_t)v64 ? (uint32_t)v55 : v64;
    v66 = a1->f0xc4_16;
    v67 = a1->f0xe8_8 & 2;
    a1->f0xdc_8 = v63;
    a1->f0xdd_8 = v65;
    v69 = v13 * v63;
    v68 = v67 != 0 ? 0 : v66 * v63;
    a1->f0x6c_32 = v7;
    a1->f0x70_32 = v6;
    a1->f0x84_32 = v67 == 0 ? 0 : v15 * v66;
    a1->f0x78_32 = v68;
    a1->f0x74_32 = v13;
    a1->f0x7c_32 = v69;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v70 = 0;
    } else {
        v71 = v16 * v13 * v65;
        a1->f0x80_32 = v71;
        v70 = v71;
    }
    v72 = ((v68 + v69 + v70) << 4) + ((uint64_t)(v13 * 3) << 2);
    a1->f0x88_32 = v72;
    if ((a1->f0xe9_8 & 0x40) == 0) {
        if ((a1->f0xec_8 & 1) == 0) {
            return ((uint64_t)v72 & 0xffffffffffffff00) | 1;
        }
    }
    a1->f0xbc_64 = 0x100000001;
    return 0x100000001;
}

void sub_14549b010(void)
{
    uint32_t v1, v7;
    uint64_t v2, v5, v6;
    void *v3, *v4, *v8;

    v1 = *(uint32_u *)&g_147c17554;
    *(uint32_u *)&g_147c17744 = 0;
    if (*(uint32_u *)&g_147c17740 < v1) {
        sub_141b13eb0(&g_147c17740, v1);
    } else if (v1 == 0) {
        v2 = 0;
        v3 = *(ptr_u *)&g_147c17748;
        sub_140c1f180(v3, v3 + (v2 << 1), v2); return;
    }
    v4 = *(ptr_u *)&g_147c17738;
    v5 = 132;
    v6 = 0;
    do {
        if (__builtin_expect(!!(*(uint32_u *)(v4 + v5) != 0), 0)) {
            v8 = *(ptr_u *)&g_147c17748;
            v7 = *(uint32_u *)&g_147c17744;
            *(uint32_u *)&g_147c17744 = v7 + 1;
            *(uint16_u *)(v8 + ((uint64_t)v7 << 1)) = v6;
            v4 = *(ptr_u *)&g_147c17738;
        }
        v6 = v6 + 1;
        v5 = v5 + 240;
    } while (v1 != v6);
    v2 = *(uint32_u *)&g_147c17744;
    v3 = *(ptr_u *)&g_147c17748;
    sub_140c1f180(v3, v3 + (v2 << 1), v2); return;
}
