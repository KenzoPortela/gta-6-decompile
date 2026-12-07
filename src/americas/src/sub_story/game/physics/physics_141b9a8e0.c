#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b9a8e0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_141b9b270.h"
#include "americas/src/sub_story/game/audio/audio_141b9b280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f860.h"
#include "americas/src/sub_story/game/frontend/frontend_14588f8f0.h"

void sub_141b9a8e0(struct s_141b9a8e0_0 *a1, struct s_141b9a8e0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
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
    uint8_t v1, v78;
    uint32_t v2, v6, v7, v11, v14, v17, v20, v21, v23, v34, v35, v36, v41, v42, v45, v48, v54, v57, v64,
        v66, v72, v131, v135;
    uint64_t v3, v4, v5, v8, v12, v15, v18, v22, v24, v27, v28, v29, v30, v32, v38, v39, v44, v46, v49,
        v50, v51, v53, v55, v56, v59, v62, v69, v74, v75, v79, v95, v134;
    void *v9, *v10, *v13, *v16, *v19, *v25, *v47, *v60, *v63, *v65, *v67, *v68, *v70, *v71, *v73, *v76,
        *v77, *v94, *v128, *v132, *v133, *v136;
    int32_t v26, v33, v37, v40, v61, v84, v87, v88;
    struct s_141b9a8e0_32 *v31;
    int16_t v43;
    struct s_141b9a8e0_35 *v52;
    struct s_141b9a8e0_37 *v58;
    uint128_t v80, v81, v82, v83, v85, v86, v89, v90, v91, v92, v93, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v129, v130;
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
    *(ptr_u *)&local_168[120] = a4;
    *(uint64_u *)&local_168[64] = a3;
    v1 = a6;
    *(uint64_u *)&local_168[80] = a5;
    a1->f0x8_32 = v1;
    v2 = a2->f0x1d4_32;
    if (a1->f0x10_32 < v2) {
        sub_140054850((void *)a1 + 16, v2);
    }
    if (a1->f0x20_32 < v1) {
        sub_14588f860((void *)a1 + 32, v1);
    }
    if (a1->f0x30_32 < v1) {
        sub_141b9b280((void *)a1 + 48, v1);
    }
    *(ptr_u *)&local_168[112] = (void *)a1 + 64;
    if (a1->f0x40_32 < v1) {
        sub_140054850(*(uint64_u *)&local_168[112], v1);
    }
    if (a1->f0x50_32 < v1) {
        sub_140c10e10((void *)a1 + 80, v1);
    }
    *(ptr_u *)&local_168[72] = (void *)a1 + 48;
    *(ptr_u *)&local_168[96] = (void *)a1 + 32;
    if (a1->f0x60_32 < v1) {
        sub_14588f8f0((void *)a1 + 96, v1);
    }
    *(ptr_u *)&local_168[104] = (void *)a1 + 96;
    v3 = (uint64_t)v1 << 2;
    v4 = (uint32_t)(v3 + 15) & 0xfffffff0;
    __chkstk();
    v5 = (uint64_t)local_168 - v4;
    *(uint64_u *)&local_168[88] = v5;
    memset(v5, 0, v3);
    v6 = v1;
    do {
        v7 = a1->f0x24_32;
        if (v7 == a1->f0x20_32) {
            sub_14588f860(*(uint64_u *)&local_168[96], (v7 > 1 ? v7 >> 1 : 1) + v7);
            v8 = a1->f0x24_32;
        } else {
            v8 = v7;
        }
        v9 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v8 + 1;
        v10 = v9 + ((uint64_t)(uint32_t)v8 << 5);
        *(uint64_u *)v10 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v10 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v10 + 16) = 0xff7fffffff7fffff;
        *(uint64_u *)(v10 + 24) = 0xff7fffffff7fffff;
        v11 = a1->f0x34_32;
        if (v11 == a1->f0x30_32) {
            sub_141b9b280(*(uint64_u *)&local_168[72], (v11 > 1 ? v11 >> 1 : 1) + v11);
            v12 = a1->f0x34_32;
        } else {
            v12 = v11;
        }
        v13 = (void *)a1->f0x38_64;
        a1->f0x34_32 = v12 + 1;
        *(uint16_u *)(v13 + ((uint64_t)(uint32_t)v12 << 1)) = 0xffff;
        v14 = a1->f0x44_32;
        if (v14 == a1->f0x40_32) {
            sub_140054850(*(uint64_u *)&local_168[112], (v14 > 1 ? v14 >> 1 : 1) + v14);
            v15 = a1->f0x44_32;
        } else {
            v15 = v14;
        }
        v16 = (void *)a1->f0x48_64;
        a1->f0x44_32 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = 0;
        v17 = a1->f0x54_32;
        if (v17 != a1->f0x50_32) {
            v18 = v17;
            v19 = (void *)a1->f0x58_64;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = a1->f0x54_32;
            if (v21 != 0) {
                memcpy(v19, a1->f0x58_64, (uint64_t)v21 << 2);
            }
            v22 = a1->f0x58_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a1->f0x58_64 = (uint64_t)v19;
            a1->f0x50_32 = v20;
            v18 = a1->f0x54_32;
        }
        a1->f0x54_32 = v18 + 1;
        *(uint32_u *)(v19 + ((uint64_t)(uint32_t)v18 << 2)) = 0;
        v23 = a1->f0x64_32;
        if (v23 == a1->f0x60_32) {
            sub_14588f8f0(*(uint64_u *)&local_168[104], (v23 < 2 ? 1 : v23 >> 1) + v23);
            v24 = a1->f0x64_32;
        } else {
            v24 = v23;
        }
        v25 = (void *)a1->f0x68_64;
        a1->f0x64_32 = v24 + 1;
        if (v25 != NULL) {
            *(uint128_u *)(v25 + ((uint64_t)(uint32_t)v24 << 4)) = 0;
        }
        v6 = v6 - 1;
    } while (v6 != 0);
    v26 = a2->f0x14_32;
    *(ptr_u *)&local_168[96] = (void *)a1 + 16;
    v27 = (uint64_t)(((int64_t)v26 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v28 = v5 - v27;
    if (v26 >= 1) {
        v29 = 0;
        do {
            v30 = v29 << 3;
            v31 = *(ptr_u *)((void *)a2 + v30 + 24);
            v32 = v28 + v30;
            *(uint32_u *)v32 = v31->f0x6c_16;
            sub_140019da0(*(uint32_u *)(v31->f0x28_64 + 44), local_168);
            *(uint32_u *)(v32 + 4) = *(uint32_u *)local_168;
            v29 = v29 + 1;
        } while ((uint32_t)v26 != v29);
    }
    *(uint64_u *)&local_168[104] = (uint32_t)v26;
    *(uint64_u *)&local_168[112] = v28;
    v33 = a2->f0x1d4_32;
    if (v33 >= 1) {
        v34 = 0;
        do {
            v35 = *(uint32_u *)(sub_144da1090(a2, v34, local_168) + 28);
            if ((uint8_t)sub_1400746e0(a2, v35, local_168) == 0) {
                if (*(int32_u *)&local_168[104] < 1) {
                    v36 = v35;
                } else {
                    v37 = v34;
                    v38 = 0;
                    for (;;) {
                        v39 = v38 << 3;
                        v40 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v39);
                        v41 = v37 - v40;
                        if (v37 < v40) break;
                        v38 = v38 + 1;
                        if (*(uint64_u *)&local_168[104] == v38) {
                            v36 = v35;
                            goto L_b73;
                        }
                        v37 = v41;
                    }
                    v36 = *(uint32_u *)(*(uint64_u *)&local_168[112] + v39 + 4);
                }
            L_b73:
                if ((uint8_t)sub_1400746e0(a2, v36, local_168) == 0) {
                    v42 = 0xffffffff;
                    v43 = 0xffff;
                    goto L_b35;
                }
            } else {
                v36 = v35;
            }
            v44 = sub_140038190(*(uint64_u *)&local_168[64], v36);
            if ((uint16_t)v44 == 0xffff) {
                v42 = 0xffffffff;
                v43 = 0xffff;
            } else {
                v42 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_168[80] + (uint32_t)(int16_t)v44);
                v43 = v44;
            }
        L_b35:
            v45 = a1->f0x14_32;
            if (v45 == a1->f0x10_32) {
                sub_140054850(*(uint64_u *)&local_168[96], (v45 > 1 ? v45 >> 1 : 1) + v45);
                v46 = a1->f0x14_32;
            } else {
                v46 = v45;
            }
            v47 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v46 + 1;
            v48 = ~((int32_t)v42 >> 31) & v42;
            *(uint32_u *)(v47 + ((uint64_t)(uint32_t)v46 << 2)) = v48;
            v49 = *(uint64_u *)&local_168[88] + ((uint64_t)v48 << 2);
            *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
            if ((int32_t)v42 < 0) goto continue_b38;
            v50 = v42;
            v51 = a1->f0x38_64 + (v50 << 1);
            if (*(int16_u *)v51 < 0) {
                v52 = *(ptr_u *)&local_168[120];
                *(uint16_u *)v51 = v43;
                v53 = v52->f0x20_64 + (int64_t)v43 * 112;
                v54 = *(uint32_u *)(v53 + 8);
                v55 = v50 << 2;
                *(uint32_u *)(a1->f0x58_64 + v55) = *(uint16_u *)(v53 + 22) == 0xffff ? 0 : v54;
                v56 = sub_141b9b270(*(uint64_u *)(v52->f0x18_64 + 24), v54);
                *(uint32_u *)(a1->f0x48_64 + v55) = v56;
            }
        continue_b38:
            v57 = v34 + 1;
            v34 = v57;
        } while (v34 != (uint32_t)v33);
    }
    v58 = *(ptr_u *)&local_168[120];
    if (a1->f0x14_32 != 0) {
        v59 = 0;
        do {
            v60 = (void *)a1->f0x68_64;
            v61 = *(uint32_u *)(a1->f0x18_64 + (v59 << 2));
            v62 = (uint64_t)(uint32_t)v61 << 4;
            v63 = v60 + v62;
            if (*(uint32_u *)v63 != 0) goto continue_b44;
            v64 = *(uint32_u *)(*(uint64_u *)&local_168[88] + ((int64_t)v61 << 2));
            if (v64 == 0) {
                v58 = *(ptr_u *)&local_168[120];
            } else {
                v65 = (void *)sub_144d9c140(4, (uint64_t)v64 << 2);
                v66 = *(uint32_u *)(v63 + 4);
                if (v66 != 0) {
                    v67 = *(ptr_u *)(v63 + 8);
                    if (v66 != 1) {
                        memcpy(v65, v67, (uint64_t)v66 << 2);
                    } else {
                        *(uint32_u *)v65 = *(uint32_u *)v67;
                    }
                }
                v68 = v63 + 8;
                v69 = *(uint64_u *)v68;
                if (v69 != 0) {
                    sub_144d9c130(v69);
                    v58 = *(ptr_u *)&local_168[120];
                } else {
                    v58 = *(ptr_u *)&local_168[120];
                }
                *(ptr_u *)v68 = v65;
                *(uint32_u *)v63 = v64;
                v60 = (void *)a1->f0x68_64;
            }
        continue_b44:
            v70 = v60 + v62;
            v71 = v70 + 4;
            v72 = *(uint32_u *)v71;
            v73 = *(ptr_u *)(v70 + 8);
            *(uint32_u *)v71 = v72 + 1;
            *(uint32_u *)(v73 + ((uint64_t)v72 << 2)) = v59;
            v59 = v59 + 1;
        } while (v59 < a1->f0x14_32);
    }
    if (v58->f0x36_16 != 0) {
        v74 = 0;
        v75 = 0;
        do {
            v76 = (void *)(v58->f0x28_64 + v74);
            v77 = *(ptr_u *)(v76 + 48);
            v78 = *(uint8_t *)(*(uint64_u *)*(uint64_u *)&local_168[80] + (uint32_t)*(int16_u *)(v76 + 72));
            v79 = ((uint32_t)v78 << 5) + a1->f0x28_64;
            sub_144fcb040(v76, local_168, v58);
            v80 = *(uint128_t *)&local_168[16];
            v81 = *(uint128_t *)local_168;
            v82 = *(uint128_t *)&local_168[32];
            v83 = *(uint32_u *)&local_168[52];
            v84 = *(uint32_u *)(a1->f0x48_64 + ((uint64_t)v78 << 2));
            v85 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
            v86 = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
            v87 = a2->f0x1d0_32;
            v88 = v84 - v87;
            v89 = *(uint32_u *)&local_168[48];
            v90 = *(uint32_u *)&local_168[56];
            v91 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v81, v82, 2, 6, 3, 7), v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v85, v86, 2, 6, 3, 7), v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_shuffle32x4(v85, v86, 0, 4, 1, 5)))));
            v92 = v_fsub32x4(*(uint128_t *)(v77 + 48), v91);
            v93 = v_fsub32x4(*(uint128_t *)(v77 + 32), v91);
            if (v84 >= v87) {
                v94 = (void *)a2 + 416;
            } else {
                v94 = (void *)(a2->f0x18_64 + 48);
                v88 = v84;
            }
            v58 = *(ptr_u *)&local_168[120];
            v75 = v75 + 1;
            v95 = *(uint64_u *)v94 + ((int64_t)v88 << 6);
            v96 = *(uint128_t *)(v95 + 16);
            v97 = *(uint128_t *)v95;
            v98 = *(uint128_t *)(v95 + 32);
            v99 = v_shuffle32x4(v97, v98, 0, 4, 1, 5);
            v100 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
            v101 = v_shuffle32x4(v99, v100, 0, 4, 1, 5);
            v102 = v_shuffle32x4(v99, v100, 2, 6, 3, 7);
            v103 = v_fmul32x4(v_fadd32x4(v93, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v104 = v_fmul32x4(v_fsub32x4(v93, v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v105 = (uint32_t)v103;
            v106 = (uint32_t)v104;
            v107 = *(uint32_u *)(v95 + 48);
            v108 = *(uint32_u *)(v95 + 52);
            v109 = *(uint32_u *)(v95 + 56);
            v110 = v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v97, v98, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5));
            v111 = v_fmuladd32x4(v110, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v102, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmul32x4(v101, v_shuffle32x4(v107, v107, 0, 0, 0, 0)))));
            v112 = v_fmuladd32x4(v82, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v80, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 0, 0), v81)));
            v113 = v_shuffle32x4(v97, 0, 0, 1, 2, 7);
            v114 = v_shuffle32x4(v96, 0, 0, 1, 2, 7);
            v115 = v_fmuladd32x4(v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v80 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v81 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v116 = (uint32_t)v111;
            v117 = v_shuffle32x4(v98, 0, 0, 1, 2, 7);
            v118 = v_fmuladd32x4(v_fneg32x4(v117), v_shuffle32x4(v111, v111, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v114, v_shuffle32x4(v111, v111, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 0, 0), v113))));
            v119 = (uint32_t)v118;
            v120 = v_fmuladd32x4(v110, v_shuffle32x4(v118, v118, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v102, v_shuffle32x4(v118, v118, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v119, v119, 0, 0, 0, 0)))));
            v121 = v_fsub32x4(v_fadd32x4(v112, v115), v120);
            v122 = v_fsub32x4(v112, v_fadd32x4(v115, v120));
            v123 = v_fmul32x4(v_fadd32x4(v121, v122), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v124 = v_fmul32x4(v_fsub32x4(v121, v122), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v125 = (uint32_t)v123;
            v126 = (uint32_t)v124;
            v127 = v_fmuladd32x4(v117, v_shuffle32x4(v123, v123, 2, 2, 6, 6), v_fmuladd32x4(v114, v_shuffle32x4(v123, v123, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v113)));
            v128 = (void *)(v79 + 16);
            v129 = v_fmuladd32x4(v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_fmuladd32x4(v114 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v113 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            v130 = v_fmax_x86_32x4(*(uint128_t *)v128, v_fadd32x4(v127, v129));
            *(uint128_t *)v79 = v_fmin_x86_32x4(*(uint128_t *)v79, v_fsub32x4(v127, v129));
            *(uint128_t *)v128 = v130;
            v74 = v74 + 80;
        } while (v75 < v58->f0x36_16);
    }
    v131 = a1->f0x34_32;
    if (v131 == 0) {
        sub_14588f7e0(a1); return;
    }
    v132 = (void *)a1->f0x38_64;
    v133 = (void *)a1->f0x48_64;
    v134 = 0;
    v135 = v131;
    do {
        v136 = v132 + (v134 << 1);
        if (*(uint16_u *)v136 == 0xffff) {
            *(uint16_u *)v136 = 0;
            *(uint32_u *)(v133 + (v134 << 2)) = 0;
            v135 = a1->f0x34_32;
        }
        v134 = v134 + 1;
    } while (v134 < v135);
    sub_14588f7e0(a1); return;
}
