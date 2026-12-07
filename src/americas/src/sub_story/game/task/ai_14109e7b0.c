#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/text/text_140341730.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/system/system_1454f4350.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14572d9e0.h"
#include "americas/src/sub_story/game/scene/scene_14572da40.h"

void sub_14109e7b0(void)
{
    int32_t v1;
    uint64_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v18, v19, v21, v22, v23, v24, v26, v28, v30, v31, v32,
        v35, v36, v37, v38, v39, v40, v42, v44, v46, v48, v56, v59, v75, v78, v86, v87, v94, v97, v115;
    void *v5, *v15, *v17, *v20, *v25, *v51, *v60, *v98, *v123;
    uint32_t v12, v13, v14, v16, v27, v29, v33, v34, v41, v53, v77, v83, v84, v85, v91, v120, v121, v122;
    struct s_14109e7b0_32 *v43;
    struct s_1400f70b0_0 *v45;
    uint128_t v47, v49, v50, v52, v57, v58, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v79, v80, v81, v89, v90, v95, v96, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v116, v117, v118;
    float v54, v92;
    struct s_14109f1a0_0 *v55;
    uint8_t v76, v114;
    struct s_14109e7b0_37 *v82;
    struct s_1400f70b0_0 *v88;
    struct s_14109f1a0_0 *v93;
    struct s_14109e7b0_33 *v113;
    struct s_14109e7b0_36 *v119;
    uint8_t local_8198[64];
    uint8_t local_8154[12];
    uint8_t local_8148[32];
    uint128_t local_8128;
    uint128_t local_8118;
    uint128_t local_8108;
    uint128_t local_80f8;
    uint128_t local_80e8;
    uint8_t local_40e8[16384];

    __chkstk();
    *(uint32_u *)&g_148d41c4c = 0;
    v1 = *(uint32_u *)&g_148d3be6c - 1;
    if (__builtin_expect(!!(v1 >= 0), 0)) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = v2 * 48;
            if ((*(uint8_t *)(g_148d3be9d + v3) & 1) == 0) goto continue_b3;
            v4 = *(uint32_u *)&g_148d3be6c - 1;
            if (__builtin_expect(!!((uint64_t)v2 != v4), 0)) {
                v5 = (void *)g_148d3be70 + v3;
                v6 = v3 + (uint64_t)g_148d3be74;
                *(uint32_u *)v6 = 0;
                v7 = v3 + (uint64_t)g_148d3be78;
                v8 = *(uint64_u *)v7;
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    sub_144d9c130(v8);
                }
                *(uint64_u *)v7 = 0;
                *(uint32_u *)v5 = 0;
                v9 = v4 * 48;
                v10 = v9 + (uint64_t)g_148d3be70;
                v11 = v9 + (uint64_t)g_148d3be74;
                v12 = *(uint32_u *)v11;
                v13 = *(uint32_u *)v10;
                if (__builtin_expect(!!(((v13 != 0) | (v12 == 0)) != 1), 1)) {
                    sub_1435d5470(v5, v12);
                    v14 = *(uint32_u *)v11;
                    v15 = *(ptr_u *)v7;
                    if (v14 == 0) {
                        v16 = 0;
                    } else {
                        v17 = *(ptr_u *)(g_148d3be78 + v9);
                        v18 = (uint64_t)v14 << 4;
                        v19 = 0;
                        do {
                            v20 = v15 + v19;
                            if (v20 != NULL) {
                                *(uint128_t *)v20 = *(uint128_t *)(v17 + v19);
                            }
                            v19 = v19 + 16;
                        } while (v18 != v19);
                        v16 = *(uint32_u *)v11;
                        v15 = *(ptr_u *)v7;
                    }
                    *(uint32_u *)v5 = *(uint32_u *)v10;
                    *(uint32_u *)v10 = 0;
                    *(uint32_u *)v6 = v16;
                    *(uint32_u *)v11 = 0;
                    if (v15 != NULL) {
                        sub_144d9c130(v15);
                    }
                } else {
                    *(uint32_u *)v5 = v13;
                    *(uint32_u *)v6 = v12;
                    *(uint32_u *)v11 = 0;
                }
                *(uint64_u *)v7 = 0;
                v21 = v9 + (uint64_t)g_148d3be78;
                *(uint64_u *)v21 = 0;
                *(uint64_u *)v7 = *(uint64_u *)v21;
                *(uint32_u *)v10 = 0;
                v22 = v3 + (uint64_t)g_148d3be84;
                *(uint32_u *)v22 = 0;
                v23 = v3 + (uint64_t)g_148d3be88;
                v24 = *(uint64_u *)v23;
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(uint64_u *)v23 = 0;
                v25 = (void *)g_148d3be80 + v3;
                *(uint32_u *)v25 = 0;
                v26 = v9 + (uint64_t)g_148d3be84;
                v27 = *(uint32_u *)v26;
                v28 = v9 + (uint64_t)g_148d3be80;
                v29 = *(uint32_u *)v28;
                if (((v29 != 0) | (v27 == 0)) != 1) {
                    sub_1435d5470(v25, v27);
                    memcpy(*(uint64_u *)v23, *(uint64_u *)(g_148d3be88 + v9), (uint64_t)*(uint32_u *)v26 << 4);
                    v30 = *(uint64_u *)v23;
                    *(uint64_u *)v25 = *(uint64_u *)v28;
                    *(uint64_u *)v28 = 0;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                } else {
                    *(uint32_u *)v25 = v29;
                    *(uint32_u *)v22 = v27;
                    *(uint32_u *)v26 = 0;
                }
                *(uint64_u *)v23 = 0;
                v31 = v9 + (uint64_t)g_148d3be88;
                *(uint64_u *)v23 = *(uint64_u *)v31;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)v28 = 0;
                v32 = *(uint64_u *)(g_148d3be90 + v9);
                *(uint64_u *)(g_148d3be96 + v3) = *(uint64_u *)(g_148d3be96 + v9);
                *(uint64_u *)(g_148d3be90 + v3) = v32;
            }
            v33 = atomic_add32((uint64_t)&g_148d3be6c, 0xffffffff);
            v34 = v33 - 1;
            v35 = (uint64_t)v34 * 48;
            *(uint32_u *)(g_148d3be84 + v35) = 0;
            v36 = v35 + (uint64_t)g_148d3be88;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            v38 = v35 + (uint64_t)g_148d3be70;
            *(uint32_u *)(g_148d3be80 + v35) = 0;
            *(uint64_u *)v36 = 0;
            *(uint32_u *)(g_148d3be74 + v35) = 0;
            v39 = v35 + (uint64_t)g_148d3be78;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v38 = 0;
            *(uint64_u *)v39 = 0;
        continue_b3:
            if (__builtin_expect(!!(v2 > 0), 0)) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    }
    v41 = *(uint32_u *)&g_148d3be6c;
    if (v41 == 0) {
        return;
    }
    v42 = (uint64_t)v41 * 48 + (uint64_t)g_148d3be70;
    *(uint64_u *)&local_8154[4] = v42;
    v43 = (struct s_14109e7b0_32 *)g_148d3be70;
    do {
        if (__builtin_expect(!!(v43->f0x4_32 != 0), 0)) {
            *(uint64_u *)&local_8198[56] = 0;
            v44 = 0;
            do {
                v45 = *(ptr_u *)&g_14ab72e08;
                v46 = v44 << 4;
                v47 = *(uint128_t *)(v43->f0x18_64 + v46);
                v48 = v43->f0x8_64 + v46;
                v49 = *(uint128_t *)v48;
                v50 = v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v51 = (void *)(v48 + 12);
                v52 = *(uint32_u *)v51;
                local_8108 = v49;
                local_80f8 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                v53 = (uint32_t)sub_1400f70b0(v45, &local_8108, &local_80f8, local_40e8, 1024, 0);
                if (__builtin_expect(!!(v53 != 0), 1)) {
                    v54 = *(float_u *)&g_146b531f4;
                    v55 = *(ptr_u *)&g_14ab72e08;
                    v56 = (uint64_t)v53 << 4;
                    v57 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = 0;
                    do {
                        v60 = *(ptr_u *)(local_8198 + v59 + 0x40b0);
                        sub_14109f1a0(v55, *(uint16_u *)v60, &local_80e8);
                        v61 = v_fsub32x4(local_80e8, v49);
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_shuffle32x4(v_fmul32x4(v47, v61), 0, 0, 1, 2, 7);
                        v64 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                        v66 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                        v67 = rsqrtps(v66);
                        v68 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v69 = v68 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69);
                        v71 = v_fmul32x4(v68, v68);
                        v72 = v_fmuladd32x4(v_fmul32x4(v71, v71), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v73 = rsqrtps(v70);
                        v74 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v70) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v70), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v70);
                        if ((v_fcmp_olt32x4(v_select32x4(v68, v_fmuladd32x4(v_fneg32x4(v72), v74, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v74, v72)), v50) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b14;
                        v75 = *(uint64_u *)(v60 - 32) & 0xfffffffffffffff0;
                        v76 = *(uint8_t *)(v75 + 48);
                        v77 = *(uint32_u *)(v75 + 156);
                        *(uint64_u *)&local_8148[24] = v75;
                        v78 = sub_144dd12a0(v76, v77, local_8148);
                        if ((uint8_t)v78 == 0) {
                            v79 = 0;
                        } else {
                            v78 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v76 << 3)) + 8);
                            v79 = *(uint128_t *)(v78 + ((uint64_t)*(uint32_u *)local_8148 << 4));
                        }
                        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) > v54)) goto continue_b14;
                        v42 = *(uint64_u *)&local_8154[4];
                        if (v43->f0x28_32 != 0) {
                            *(uint64_u *)&local_8198[56] = (v78 & 0xffffffffffffff00) | 1;
                            goto continue_b25;
                        }
                        v82 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v76 << 3));
                        v83 = *(uint32_u *)&g_148d41c4c;
                        v84 = (uint32_t)((*(uint64_u *)&local_8148[24] - v82->f0x0_64) / v82->f0x8_32) & 0x1ffff;
                        v85 = *(uint32_u *)(v82->f0x28_64 + ((uint64_t)v84 << 2));
                        if (v83 == *(uint32_u *)&g_148d41c48) {
                            sub_1435d53f0((v83 > 1 ? v83 >> 1 : 1) + v83);
                            v86 = *(uint32_u *)&g_148d41c4c;
                        } else {
                            v86 = v83;
                        }
                        v87 = v84 | (((uint32_t)v76 & 0x1f) << 17) | ((v85 << 5) & 0xffc00000);
                        goto L_b54;
                    continue_b14:
                        v59 = v59 + 16;
                    } while (v56 != v59);
                    v42 = *(uint64_u *)&local_8154[4];
                }
                if ((*(uint8_t *)&local_8198[56] & 1) != 0) goto continue_b25;
                v88 = *(ptr_u *)&g_14a9ec940;
                v89 = *(uint128_t *)v48;
                v90 = *(uint32_u *)v51;
                local_8118 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
                local_8128 = v89;
                v91 = (uint32_t)sub_1400f70b0(v88, &local_8128, &local_8118, &local_80e8, 1024, 0);
                if (v91 == 0) goto continue_b25;
                v92 = *(float_u *)&g_146b531f4;
                v93 = *(ptr_u *)&g_14a9ec940;
                v94 = (uint64_t)v91 << 4;
                v95 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = 0;
                for (;;) {
                    v98 = *(ptr_u *)(local_8198 + v97 + 176);
                    sub_14109f1a0(v93, *(uint16_u *)v98, local_8148);
                    v99 = v_fsub32x4(*(uint128_t *)local_8148, v49);
                    v100 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                    v101 = v_shuffle32x4(v_fmul32x4(v47, v99), 0, 0, 1, 2, 7);
                    v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                    v104 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)));
                    v105 = rsqrtps(v104);
                    v106 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v105, v105), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v105, v105), v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v107 = v106 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v108 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v107);
                    v109 = v_fmul32x4(v106, v106);
                    v110 = v_fmuladd32x4(v_fmul32x4(v109, v109), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v107, v_fmuladd32x4(v107, v_fmuladd32x4(v107, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v111 = rsqrtps(v108);
                    v112 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v111, v111), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v111, v111), v108);
                    if ((v_fcmp_olt32x4(v_select32x4(v106, v_fmuladd32x4(v_fneg32x4(v110), v112, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v112, v110)), v50) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v113 = (struct s_14109e7b0_33 *)sub_145310cd0(*(uint64_u *)(v98 - 1780));
                        v114 = v113->f0x30_8;
                        v115 = sub_144dd12a0(v114, v113->f0x9c_32, local_8154);
                        if ((uint8_t)v115 == 0) {
                            v116 = 0;
                        } else {
                            v115 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v114 << 3)) + 8);
                            v116 = *(uint128_t *)(v115 + ((uint64_t)*(uint32_u *)local_8154 << 4));
                        }
                        v117 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
                        v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7))) > v92) {
                            if (v43->f0x28_32 != 0) {
                                *(uint64_u *)&local_8198[56] = (v115 & 0xffffffffffffff00) | 1;
                                goto continue_b25;
                            }
                            v119 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v114 << 3));
                            v120 = *(uint32_u *)&g_148d41c4c;
                            v121 = (uint32_t)(((uint64_t)v113 - v119->f0x0_64) / v119->f0x8_32) & 0x1ffff;
                            v122 = *(uint32_u *)(v119->f0x28_64 + ((uint64_t)v121 << 2));
                            if (v120 == *(uint32_u *)&g_148d41c48) {
                                sub_1435d53f0((v120 > 1 ? v120 >> 1 : 1) + v120);
                                v86 = *(uint32_u *)&g_148d41c4c;
                            } else {
                                v86 = v120;
                            }
                            v87 = v121 | (((uint32_t)v114 & 0x1f) << 17) | ((v122 << 5) & 0xffc00000);
                            break;
                        }
                    }
                    v97 = v97 + 16;
                    if (v94 == v97) goto continue_b25;
                }
            L_b54:
                v123 = *(ptr_u *)&g_148d41c50;
                *(uint32_u *)&g_148d41c4c = v86 + 1;
                *(uint32_u *)(v123 + ((uint64_t)(uint32_t)v86 << 2)) = v87;
                *(uint64_u *)&local_8198[56] = (v87 & 0xffffffffffffff00) | 1;
            continue_b25:
                v44 = v44 + 1;
            } while (v44 < v43->f0x4_32);
            if ((*(uint8_t *)&local_8198[56] & 1) != 0) {
                sub_14109f250(v43);
                goto continue_b8;
            }
        }
        sub_14109f1e0(v43);
    continue_b8:
        v43 = (void *)v43 + 48;
    } while ((uint64_t)v43 != v42);
    return;
}

void sub_14109f1a0(struct s_14109f1a0_0 *a1, uint16_t a2, struct s_14109f1a0_2 *a3)
{
    uint64_t v1;
    void *v2, *v3;

    v2 = (void *)a1->f0x20_64;
    v1 = a2;
    v3 = (void *)a1->f0x28_64;
    a3->f0x0_32 = *(uint32_u *)(a1->f0x18_64 + v1);
    a3->f0x4_32 = *(uint32_u *)(v2 + v1);
    a3->f0x8_32 = *(uint32_u *)(v3 + v1);
    return;
}

void sub_14109f1e0(struct s_14109f1e0_0 *a1)
{
    uint32_t v1;
    struct s_14109f1e0_32 *v2;

    v1 = a1->f0x28_32;
    if (*(uint32_u *)&g_14abbef40 - v1 <= *(uint32_u *)(g_148d41c38 + ((uint64_t)a1->f0x2c_8 << 2))) {
        return;
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_14109f1e0_32 *)a1->f0x20_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14572d9e0)(v2->f0x3c_32, v2->f0x40_64, 48)   != 0) {
            sub_14572da40(*(uint64_u *)(a1->f0x20_64 + 8) & 0xfffffffffffffff0, 0);
        }
    }
    sub_1454f4350(a1->f0x20_64, 0);
    a1->f0x28_32 = 0;
    return;
}

void sub_14109f250(struct s_14109f250_0 *a1)
{
    struct s_14109f250_32 *v1;

    if (__builtin_expect(!!(a1->f0x28_32 == 0), 0)) {
        sub_1454f4350(a1->f0x20_64, 1);
        v1 = (struct s_14109f250_32 *)a1->f0x20_64;
        if ((uint8_t)sub_14572d9e0(v1->f0x3c_32, v1->f0x40_64) != 0) {
            sub_14572da40(*(uint64_u *)(a1->f0x20_64 + 8) & 0xfffffffffffffff0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
    return;
}
