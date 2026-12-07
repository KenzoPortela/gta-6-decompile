#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3d860.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_141a5a3e0.h"
#include "americas/src/sub_story/game/physics/physics_141b9a8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b9b270.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/network/network_141d65350.h"
#include "americas/src/sub_story/game/network/network_141d653b0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/frontend/frontend_14554fad0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f8f0.h"

void sub_145b3d860(struct s_145b3d860_0 *a1, struct s_145b3d860_1 *a2, uint64_t a3, struct s_145b3d860_3 *a4)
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
    int16_t v1;
    uint32_t v2, v6, v8, v11, v22, v23, v24, v29, v32, v33, v34, v43, v46, v52, v55, v115, v119;
    uint64_t v3, v4, v5, v7, v9, v12, v15, v16, v17, v18, v20, v26, v27, v30, v31, v35, v38, v39, v40,
        v44, v45, v47, v50, v58, v59, v62, v63, v79, v118;
    void *v10, *v13, *v37, *v42, *v48, *v51, *v53, *v54, *v56, *v60, *v61, *v78, *v112, *v116, *v117,
        *v120;
    int32_t v14, v21, v25, v28, v36, v49, v68, v71, v72;
    struct s_145b3d860_32 *v19;
    struct s_145b3d860_35 *v41;
    struct s_145b3d860_37 *v57;
    uint128_t v64, v65, v66, v67, v69, v70, v73, v74, v75, v76, v77, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v113, v114;
    uint8_t local_168[128];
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
    v1 = a4->f0x34_16;
    *(uint64_u *)&local_168[72] = a3;
    *(ptr_u *)&local_168[104] = a4;
    a1->f0x8_32 = v1;
    v2 = a2->f0x1d4_32;
    if (a1->f0x10_32 < v2) {
        sub_140054850((void *)a1 + 16, v2);
    }
    if (a1->f0x20_32 < (uint32_t)v1) {
        sub_14588f860((void *)a1 + 32, (uint32_t)v1);
    }
    if (a1->f0x30_32 < (uint32_t)v1) {
        sub_141b9b280((void *)a1 + 48, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[112] = (void *)a1 + 32;
    if (a1->f0x40_32 < (uint32_t)v1) {
        sub_140054850((void *)a1 + 64, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[88] = (void *)a1 + 64;
    *(ptr_u *)&local_168[120] = (void *)a1 + 48;
    if (a1->f0x50_32 < (uint32_t)v1) {
        sub_140c10e10((void *)a1 + 80, (uint32_t)v1);
    }
    *(ptr_u *)&local_168[80] = (void *)a1 + 16;
    if (a1->f0x60_32 < (uint32_t)v1) {
        sub_14588f8f0((void *)a1 + 96, (uint32_t)v1);
    }
    v3 = (int64_t)v1 << 2;
    v4 = (v3 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_168 - v4;
    *(uint64_u *)&local_168[96] = v5;
    memset(v5, 0, v3);
    if (v1 >= 1) {
        v6 = v1;
        do {
            v7 = sub_14554fad0(*(uint64_u *)&local_168[112]);
            *(uint64_u *)v7 = 0x7f7fffff7f7fffff;
            *(uint64_u *)((void *)v7 + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v7 + 16) = 0xff7fffffff7fffff;
            *(uint64_u *)((void *)(v7 + 16) + 8) = 0xff7fffffff7fffff;
            v8 = a1->f0x34_32;
            if (v8 == a1->f0x30_32) {
                sub_141b9b280(*(uint64_u *)&local_168[120], (v8 < 2 ? 1 : v8 >> 1) + v8);
                v9 = a1->f0x34_32;
            } else {
                v9 = v8;
            }
            v10 = (void *)a1->f0x38_64;
            a1->f0x34_32 = v9 + 1;
            *(uint16_u *)(v10 + ((uint64_t)(uint32_t)v9 << 1)) = 0xffff;
            v11 = a1->f0x44_32;
            if (v11 == a1->f0x40_32) {
                sub_140054850(*(uint64_u *)&local_168[88], (v11 < 2 ? 1 : v11 >> 1) + v11);
                v12 = a1->f0x44_32;
            } else {
                v12 = v11;
            }
            v13 = (void *)a1->f0x48_64;
            a1->f0x44_32 = v12 + 1;
            *(uint32_u *)(v13 + ((uint64_t)(uint32_t)v12 << 2)) = 0;
            *(uint32_u *)((void * (*)(FD_ANYARGS))sub_141d653b0)((void *)a1 + 80, __noarg)   = 0;
            sub_141d65350((void *)a1 + 96);
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v14 = a2->f0x14_32;
    v15 = (uint64_t)(((int64_t)v14 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v16 = v5 - v15;
    if (v14 >= 1) {
        v17 = 0;
        do {
            v18 = v17 << 3;
            v19 = *(ptr_u *)((void *)a2 + v18 + 24);
            v20 = v16 + v18;
            *(uint32_u *)v20 = v19->f0x6c_16;
            sub_140019da0(*(uint32_u *)(v19->f0x28_64 + 44), local_168);
            *(uint32_u *)(v20 + 4) = *(uint32_u *)local_168;
            v17 = v17 + 1;
        } while ((uint32_t)v14 != v17);
    }
    *(uint64_u *)&local_168[120] = (uint32_t)v14;
    v21 = a2->f0x1d4_32;
    *(uint64_u *)&local_168[112] = v16;
    if (v21 >= 1) {
        v22 = 0;
        do {
            v23 = *(uint32_u *)(sub_144da1090(a2, v22, local_168) + 28);
            if ((uint8_t)sub_1400746e0(a2, v23, local_168) == 0) {
                if (*(int32_u *)&local_168[120] < 1) {
                    v24 = v23;
                } else {
                    v25 = v22;
                    v26 = 0;
                    for (;;) {
                        v27 = v26 << 3;
                        v28 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v27);
                        v29 = v25 - v28;
                        if (v25 < v28) break;
                        v26 = v26 + 1;
                        if (*(uint64_u *)&local_168[120] == v26) {
                            v24 = v23;
                            goto L_b56;
                        }
                        v25 = v29;
                    }
                    v24 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v27 + 4);
                }
            L_b56:
                v30 = sub_1400746e0(a2, v24, local_168);
                v31 = (v30 & 0xffffffffffff0000) | 0xffff;
                if ((uint8_t)v30 != 0) {
                    v31 = sub_140038190(*(uint64_u *)&local_168[72], v24);
                }
            } else {
                v32 = v23;
                v31 = sub_140038190(*(uint64_u *)&local_168[72], v32);
            }
            v33 = a1->f0x14_32;
            if (v33 == a1->f0x10_32) {
                v34 = v33 >> 1;
                ((void (*)(FD_ANYARGS))sub_140054850)(*(uint64_u *)&local_168[80], (v33 > 1 ? v34 : 1) + v33, (uint8_t)v34);
                v31 = (uint32_t)v31;
                v35 = a1->f0x14_32;
            } else {
                v35 = v33;
            }
            v36 = (int16_t)v31;
            v37 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v35 + 1;
            *(uint32_u *)(v37 + ((uint64_t)(uint32_t)v35 << 2)) = ~(v36 >> 31) & v36;
            if ((uint16_t)v31 == 0xffff) goto continue_b28;
            v38 = (int16_t)v31;
            v39 = *(uint64_u *)&local_168[96] + (v38 << 2);
            *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
            v40 = a1->f0x38_64 + ((uint64_t)(uint32_t)v36 << 1);
            if (*(uint16_u *)v40 == 0xffff) {
                v41 = *(ptr_u *)&local_168[104];
                v42 = (void *)v41->f0x20_64;
                *(uint16_u *)v40 = v31;
                v43 = *(uint32_u *)(v42 + v38 * 112 + 8);
                v44 = (uint64_t)(uint32_t)v36 << 2;
                *(uint32_u *)(a1->f0x58_64 + v44) = v43;
                v45 = sub_141b9b270(*(uint64_u *)(v41->f0x18_64 + 24), v43);
                *(uint32_u *)(a1->f0x48_64 + v44) = v45;
            }
        continue_b28:
            v46 = v22 + 1;
            v22 = v46;
        } while (v22 != (uint32_t)v21);
    }
    if (a1->f0x14_32 != 0) {
        v47 = 0;
        do {
            v48 = (void *)a1->f0x68_64;
            v49 = *(uint32_u *)(a1->f0x18_64 + (v47 << 2));
            v50 = (uint64_t)(uint32_t)v49 << 4;
            v51 = v48 + v50;
            if (*(uint32_u *)v51 != 0) goto continue_b34;
            v52 = *(uint32_u *)(*(uint64_u *)&local_168[96] + ((int64_t)v49 << 2));
            if (v52 != 0) {
                sub_140054850(v51, v52);
                v48 = (void *)a1->f0x68_64;
            }
        continue_b34:
            v53 = v48 + v50;
            v54 = v53 + 4;
            v55 = *(uint32_u *)v54;
            v56 = *(ptr_u *)(v53 + 8);
            *(uint32_u *)v54 = v55 + 1;
            *(uint32_u *)(v56 + ((uint64_t)v55 << 2)) = v47;
            v47 = v47 + 1;
        } while (v47 < a1->f0x14_32);
    }
    v57 = *(ptr_u *)&local_168[104];
    if (v57->f0x36_16 != 0) {
        v58 = 0;
        v59 = 0;
        do {
            v60 = (void *)(v57->f0x28_64 + v58);
            v61 = *(ptr_u *)(v60 + 48);
            v62 = (uint32_t)*(int16_u *)(v60 + 72);
            v63 = (v62 << 5) + a1->f0x28_64;
            sub_144fcb040(v60, local_168, v57);
            v64 = *(uint128_t *)&local_168[16];
            v65 = *(uint128_t *)local_168;
            v66 = *(uint128_t *)&local_168[32];
            v67 = *(uint32_u *)&local_168[56];
            v68 = *(uint32_u *)(a1->f0x48_64 + (v62 << 2));
            v69 = v_shuffle32x4(v65, v66, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v64, 0, 0, 4, 1, 5);
            v71 = a2->f0x1d0_32;
            v72 = v68 - v71;
            v73 = *(uint32_u *)&local_168[48];
            v74 = *(uint32_u *)&local_168[52];
            v75 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v65, v66, 2, 6, 3, 7), v_shuffle32x4(v64, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v69, v70, 2, 6, 3, 7), v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v70, 0, 4, 1, 5), v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
            v76 = v_fsub32x4(*(uint128_t *)(v61 + 48), v75);
            v77 = v_fsub32x4(*(uint128_t *)(v61 + 32), v75);
            if (v68 >= v71) {
                v78 = (void *)a2 + 416;
            } else {
                v78 = (void *)(a2->f0x18_64 + 48);
                v72 = v68;
            }
            v57 = *(ptr_u *)&local_168[104];
            v59 = v59 + 1;
            v79 = *(uint64_u *)v78 + ((int64_t)v72 << 6);
            v80 = *(uint128_t *)(v79 + 16);
            v81 = *(uint128_t *)v79;
            v82 = *(uint128_t *)(v79 + 32);
            v83 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
            v84 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
            v85 = v_shuffle32x4(v83, v84, 0, 4, 1, 5);
            v86 = v_shuffle32x4(v83, v84, 2, 6, 3, 7);
            v87 = v_fmul32x4(v_fadd32x4(v77, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v88 = (uint32_t)v87;
            v89 = v_fmul32x4(v_fsub32x4(v77, v76), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v90 = (uint32_t)v89;
            v91 = *(uint32_u *)(v79 + 48);
            v92 = *(uint32_u *)(v79 + 52);
            v93 = *(uint32_u *)(v79 + 56);
            v94 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v95 = v_fmuladd32x4(v94, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v86, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v91, v91, 0, 0, 0, 0)))));
            v96 = v_fmuladd32x4(v66, v_shuffle32x4(v87, v87, 2, 2, 6, 6), v_fmuladd32x4(v64, v_shuffle32x4(v87, v87, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v65)));
            v97 = v_shuffle32x4(v81, 0, 0, 1, 2, 7);
            v98 = v_shuffle32x4(v80, 0, 0, 1, 2, 7);
            v99 = v_fmuladd32x4(v66 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v65 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v100 = (uint32_t)v95;
            v101 = v_shuffle32x4(v82, 0, 0, 1, 2, 7);
            v102 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v98, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v97))));
            v103 = (uint32_t)v102;
            v104 = v_fmuladd32x4(v94, v_shuffle32x4(v102, v102, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v86, v_shuffle32x4(v102, v102, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v85))));
            v105 = v_fsub32x4(v_fadd32x4(v96, v99), v104);
            v106 = v_fsub32x4(v96, v_fadd32x4(v99, v104));
            v107 = v_fmul32x4(v_fadd32x4(v105, v106), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v108 = v_fmul32x4(v_fsub32x4(v105, v106), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v109 = (uint32_t)v107;
            v110 = (uint32_t)v108;
            v111 = v_fmuladd32x4(v101, v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fmuladd32x4(v98, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v97)));
            v112 = (void *)(v63 + 16);
            v113 = v_fmuladd32x4(v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v114 = v_fmax_x86_32x4(*(uint128_t *)v112, v_fadd32x4(v111, v113));
            *(uint128_t *)v63 = v_fmin_x86_32x4(*(uint128_t *)v63, v_fsub32x4(v111, v113));
            *(uint128_t *)v112 = v114;
            v58 = v58 + 80;
        } while (v59 < v57->f0x36_16);
    }
    v115 = a1->f0x34_32;
    if (v115 == 0) {
        sub_14588f7e0(a1); return;
    }
    v116 = (void *)a1->f0x38_64;
    v117 = (void *)a1->f0x48_64;
    v118 = 0;
    v119 = v115;
    do {
        v120 = v116 + (v118 << 1);
        if (*(uint16_u *)v120 == 0xffff) {
            *(uint16_u *)v120 = 0;
            *(uint32_u *)(v117 + (v118 << 2)) = 0;
            v119 = a1->f0x34_32;
        }
        v118 = v118 + 1;
    } while (v118 < v119);
    sub_14588f7e0(a1); return;
}
