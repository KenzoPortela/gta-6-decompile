#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a9760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_145ba7050.h"

void sub_1425a9760(void *a1, uint64_t a2, struct s_1425a9760_2 *a3)
{
    uint128_t v1, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    struct s_1425a9760_32 *v2, *v4, *v5, *v6, *v13;
    void *v3, *v8, *v21, *v24, *v31, *v35, *v38, *v39, *v48, *v49;
    uint32_t v7, v20, v22, v23, v27, v29, v30, v32, v37, v42, v45, v46;
    uint64_t v25, v26, v28, v33, v34, v36, v40, v41, v43, v44, v47, v50;
    uint8_t local_1f488[48000];
    uint8_t local_13908[80000];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if ((uint32_t)a2 < 3) {
        return;
    }
    __chkstk();
    *(ptr_u *)&local_78[8] = local_13908;
    *(uint64_u *)local_78 = 1000;
    __chkstk();
    *(ptr_u *)&local_68[8] = local_1f488;
    *(uint64_u *)local_68 = 3000;
    local_88 = 0;
    sub_1425a9ae0(a1, a2, local_78, local_68, &local_88);
    v1 = local_88;
    v2 = *(ptr_u *)&local_78[8];
    v4 = (void *)v2 + 80;
    v3 = *(ptr_u *)&local_68[8];
    v5 = (void *)v2 + 160;
    v6 = (void *)v2 + 240;
    v7 = 0;
    v8 = a1;
    do {
        v9 = v7;
        if ((v_eq32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b12;
        v10 = *(uint128_t *)v8;
        v11 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)((void *)v2 + 16)), *(uint128_u *)((void *)v2 + 32)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) != 0) {
            v13 = v2;
        } else {
            v14 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)((void *)v2 + 96)), *(uint128_u *)((void *)v2 + 112)), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) != 0) {
                v13 = v4;
            } else {
                v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)((void *)v2 + 176)), *(uint128_u *)((void *)v2 + 192)), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) != 0) {
                    v13 = v5;
                } else {
                    v18 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v10, *(uint128_u *)((void *)v2 + 256)), *(uint128_u *)((void *)v2 + 272)), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) == 0) goto continue_b12;
                    v13 = v6;
                }
            }
        }
        if ((uint8_t)v7 == *(uint8_t *)(v3 + ((uint64_t)v13->f0x30_32 << 4) + 15)) goto continue_b12;
        if ((uint8_t)v7 == *(uint8_t *)(v3 + ((uint64_t)v13->f0x34_32 << 4) + 15)) goto continue_b12;
        if ((uint8_t)v7 == *(uint8_t *)(v3 + ((uint64_t)v13->f0x38_32 << 4) + 15)) goto continue_b12;
        v20 = v13->f0x4_32;
        if (v20 != v13->f0x0_32) {
            v21 = (void *)v13->f0x8_64;
            v13->f0x4_32 = v20 + 1;
            *(uint8_t *)(v21 + v20) = v7;
        }
    continue_b12:
        v22 = v7 + 1;
        v7 = v22;
        v8 = v8 + 16;
    } while ((uint8_t)v7 < (uint32_t)a2);
    sub_1425a9f30(a1, (uint8_t)a2, local_78, local_68);
    v23 = *(uint32_u *)&local_78[4];
    if (v23 == 0) {
        return;
    }
    v25 = ((uint64_t)v23 << 4) + ((uint64_t)v23 << 6);
    v24 = *(ptr_u *)&local_78[8];
    v26 = 0;
    v27 = 0;
    do {
        v28 = v26 + 80;
        v29 = v27 + *(uint8_t *)(v24 + v26 + 64);
        v26 = v28;
        v27 = v29;
    } while (v25 != v26);
    v30 = v29 * 3;
    if (a3->f0x0_32 >= v30) {
        v31 = (void *)a3->f0x8_64;
    } else {
        v31 = (void *)sub_144d9c140(2, (uint64_t)v30 << 1);
        v32 = a3->f0x4_32;
        if (__builtin_expect(!!(v32 != 0), 0)) {
            memcpy(v31, a3->f0x8_64, (uint64_t)v32 << 1);
        }
        v33 = a3->f0x8_64;
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
        a3->f0x8_64 = (uint64_t)v31;
        a3->f0x0_32 = v30;
    }
    v34 = a3->f0x4_32;
    if (v31 == NULL) {
        v35 = v24 + 64;
        v36 = v23;
        do {
            if (*(uint8_t *)v35 == 1) {
                v37 = (uint32_t)v34 + 3;
                a3->f0x4_32 = v37;
                v34 = v37;
            }
            v35 = v35 + 80;
            v36 = v36 - 1;
        } while (v36 != 0);
    } else {
        v38 = *(ptr_u *)&local_68[8];
        v39 = v24 + 64;
        v40 = v23;
        do {
            if (*(uint8_t *)v39 == 1) {
                v41 = *(uint32_u *)(v39 - 16);
                v42 = v34 + 1;
                v43 = *(uint32_u *)(v39 - 12);
                v44 = *(uint32_u *)(v39 - 8);
                a3->f0x4_32 = v42;
                *(uint16_u *)(v31 + ((uint64_t)(uint32_t)v34 << 1)) = *(uint8_t *)(v38 + (v41 << 4) + 15);
                v45 = v34 + 2;
                v46 = (uint32_t)v34 + 3;
                a3->f0x4_32 = v45;
                *(uint16_u *)(v31 + ((uint64_t)v42 << 1)) = *(uint8_t *)(v38 + (v43 << 4) + 15);
                a3->f0x4_32 = v46;
                *(uint16_u *)(v31 + ((uint64_t)v45 << 1)) = *(uint8_t *)(v38 + (v44 << 4) + 15);
                v34 = v46;
            }
            v39 = v39 + 80;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    v47 = 0;
    do {
        v48 = v24 + v47;
        *(uint32_u *)(v48 + 4) = 0;
        v49 = v48 + 8;
        v50 = *(uint64_u *)v49;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        *(uint32_u *)v48 = 0;
        *(uint64_u *)v49 = 0;
        v47 = v47 + 80;
    } while (v25 != v47);
    return;
}

void sub_1425a9ae0(void *a1, uint8_t a2, struct s_1425a9ae0_2 *a3, struct s_1425a9ae0_3 *a4, uint64_t a5)
{
    uint8_t v1, v28, v37, v47, v57;
    struct s_1425a9ae0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v22, v23, v24,
        v25, v26, v27;
    uint64_t v16, v21;
    void *v19, *v33, *v35, *v41, *v43, *v45, *v51, *v53, *v55, *v60, *v64;
    struct s_1425a9ae0_33 *v29;
    uint32_t v30, v31, v32, v34, v36, v39, v40, v42, v44, v46, v49, v50, v52, v54, v56, v59, v61, v63,
        v65, v66, v67, v68, v69, v70;
    struct s_1425a9ae0_34 *v38;
    struct s_1425a9ae0_35 *v48;
    struct s_1425a9ae0_36 *v58;
    struct s_1425a9ae0_37 *v62;
    uint8_t local_99;
    uint8_t local_98[16];
    uint128_t local_88;

    local_99 = a2;
    if (__builtin_expect(!!(a3->f0x4_32 == a3->f0x0_32), 0)) {
        return;
    }
    if (a4->f0x4_32 == a4->f0x0_32) {
        return;
    }
    v1 = local_99;
    v2 = (struct s_1425a9ae0_32 *)a5;
    sub_1425aac10(a1, v1, v2, a4);
    v3 = *(uint128_t *)(a1 + ((int64_t)(int32_t)v2->f0x4_32 << 4));
    v4 = *(uint128_t *)(a1 + ((int64_t)(int32_t)v2->f0x0_32 << 4));
    v5 = *(uint128_t *)(a1 + ((int64_t)(int32_t)v2->f0x8_32 << 4));
    v6 = v_fsub32x4(v3, v4);
    v7 = v_fsub32x4(v5, v4);
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7)));
    v9 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v_fadd32x4(v_fadd32x4(v3, v4), v5));
    if (v1 != 0) {
        v16 = local_99;
        v17 = v_shuffle32x4(v_fmul32x4(v14, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = a1;
        v20 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v21 = 0;
        do {
            v22 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)v19), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if (v_fcmp_olt32x4(v_fadd32x4(v20, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v24) != 0) {
                v2->f0xc_32 = v21;
                v20 = v24;
            }
            v21 = v21 + 1;
            v19 = v19 + 16;
        } while (v16 != v21);
    }
    v25 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(a1 + ((int64_t)(int32_t)v2->f0xc_32 << 4)), v15), v14), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = *(uint128_t *)v2;
    if (v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) != 0) {
        v27 = v_shuffle32x4(v27, v27, 0, 2, 5, 7);
        *(uint128_t *)v2 = v27;
    }
    v28 = local_99;
    local_88 = v27;
    v29 = (struct s_1425a9ae0_33 *)sub_1425aa9a0(&local_88, a1, v28, a3, a4);
    if (v29 == NULL) {
        return;
    }
    v30 = v29->f0x30_32;
    v31 = a4->f0x4_32;
    if (__builtin_expect(!!(v30 >= v31), 0)) {
        v32 = v31;
    } else {
        v33 = (void *)a4->f0x8_64;
        v34 = v2->f0xc_32;
        v35 = v33 + ((uint64_t)v30 << 4);
        v36 = *(uint8_t *)(v33 + ((uint64_t)*(uint32_u *)(v35 + 8) << 4) + 15);
        *(uint32_u *)local_98 = *(uint8_t *)(v35 + 15);
        *(uint32_u *)&local_98[4] = v36;
        *(uint32_u *)&local_98[8] = v34;
        v37 = local_99;
        *(uint32_u *)&local_98[12] = 0;
        v38 = (struct s_1425a9ae0_34 *)sub_1425aa9a0(local_98, a1, v37, a3, a4);
        if (v38 == NULL) {
            return;
        }
        v39 = v38->f0x30_32;
        v40 = a4->f0x4_32;
        if (v39 >= v40) {
            v32 = v40;
        } else {
            v41 = (void *)a4->f0x8_64;
            *(uint32_u *)v35 = v39;
            *(uint32_u *)(v41 + ((uint64_t)v39 << 4)) = v30;
            v32 = v40;
        }
    }
    v42 = v29->f0x34_32;
    if (v42 < v32) {
        v43 = (void *)a4->f0x8_64;
        v44 = v2->f0xc_32;
        v45 = v43 + ((uint64_t)v42 << 4);
        v46 = *(uint8_t *)(v43 + ((uint64_t)*(uint32_u *)(v45 + 8) << 4) + 15);
        *(uint32_u *)local_98 = *(uint8_t *)(v45 + 15);
        *(uint32_u *)&local_98[4] = v46;
        *(uint32_u *)&local_98[8] = v44;
        v47 = local_99;
        *(uint32_u *)&local_98[12] = 0;
        v48 = (struct s_1425a9ae0_35 *)sub_1425aa9a0(local_98, a1, v47, a3, a4);
        if (v48 == NULL) {
            return;
        }
        v49 = v48->f0x30_32;
        v50 = a4->f0x4_32;
        if (v49 >= v50) {
            v32 = v50;
        } else {
            v51 = (void *)a4->f0x8_64;
            *(uint32_u *)v45 = v49;
            *(uint32_u *)(v51 + ((uint64_t)v49 << 4)) = v42;
            v32 = v50;
        }
    }
    v52 = v29->f0x38_32;
    if (v52 < v32) {
        v53 = (void *)a4->f0x8_64;
        v54 = v2->f0xc_32;
        v55 = v53 + ((uint64_t)v52 << 4);
        v56 = *(uint8_t *)(v53 + ((uint64_t)*(uint32_u *)(v55 + 8) << 4) + 15);
        *(uint32_u *)local_98 = *(uint8_t *)(v55 + 15);
        *(uint32_u *)&local_98[4] = v56;
        *(uint32_u *)&local_98[8] = v54;
        v57 = local_99;
        *(uint32_u *)&local_98[12] = 0;
        v58 = (struct s_1425a9ae0_36 *)sub_1425aa9a0(local_98, a1, v57, a3, a4);
        if (v58 == NULL) {
            return;
        }
        v59 = v58->f0x30_32;
        if (v59 < a4->f0x4_32) {
            v60 = (void *)a4->f0x8_64;
            *(uint32_u *)v55 = v59;
            *(uint32_u *)(v60 + ((uint64_t)v59 << 4)) = v52;
        }
    }
    v61 = a3->f0x4_32;
    v62 = (struct s_1425a9ae0_37 *)a3->f0x8_64;
    v63 = a4->f0x4_32;
    v64 = (void *)a4->f0x8_64;
    if (__builtin_expect(!!(v61 < 4), 0)) {
        if (__builtin_expect(!!(v61 < 2), 1)) {
            return;
        }
    } else {
        v65 = v62->f0x84_32;
        if (v65 < v63) {
            v66 = v62->f0x128_32;
            if (v66 < v63) {
                *(uint32_u *)(v64 + ((uint64_t)v65 << 4)) = v66;
                *(uint32_u *)(v64 + ((uint64_t)v66 << 4)) = v65;
            }
        }
    }
    v67 = v62->f0xd4_32;
    if (v67 < v63) {
        v68 = v62->f0x88_32;
        if (v68 < v63) {
            *(uint32_u *)(v64 + ((uint64_t)v67 << 4)) = v68;
            *(uint32_u *)(v64 + ((uint64_t)v68 << 4)) = v67;
        }
    }
    if (v61 >= 3) {
        v69 = v62->f0x124_32;
        if (v69 < v63) {
            v70 = v62->f0xd8_32;
            if (v70 < v63) {
                *(uint32_u *)(v64 + ((uint64_t)v69 << 4)) = v70;
                *(uint32_u *)(v64 + ((uint64_t)v70 << 4)) = v69;
            }
        }
    }
    return;
}

void sub_1425a9f30(void *a1, uint8_t a2, struct s_1425a9f30_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v12, v18, v21, v25, v36, v39, v42, v48, v50, v54, v59, v61, v63, v65, v75, v76, v80,
        v86, v87, v92, v94, v95, v96, v97, v100, v102, v106, v118, v122, v123, v126, v128, v129, v133,
        v135;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v15, v16, v17, v19, v22, v28, v30, v37, v38, v41,
        v43, v44, v49, v51, v53, v55, v58, v60, v64, v66, v68, v77, v82, v83, v85, v88, v98, v105, v108,
        v112, v113, v124, v125, v130, v132, v136, v137, v141, v145, v146, v150, v152, v153;
    uint128_t v13, v23, v26, v27, v29, v32, v33, v34, v46, v47, v69, v70, v71, v72, v73, v74, v115, v116,
        v140, v148;
    void *v14, *v24, *v40, *v45, *v52, *v56, *v62, *v67, *v81, *v89, *v99, *v107, *v110, *v111, *v114,
        *v117, *v119, *v120, *v121, *v127, *v131, *v142;
    struct s_1425a9f30_34 *v20;
    uint8_t v31, v57, v84, v90, v109, v156;
    bool v35;
    struct s_1425a9f30_37 *v78;
    struct s_1425a9f30_38 *v79;
    struct s_1425a9f30_39 *v91;
    struct s_1425a9f30_40 *v93;
    struct s_1425a9f30_42 *v101;
    struct s_1425a9f30_43 *v103;
    struct s_1425a9f30_44 *v104;
    struct s_1425a9f30_49 *v134;
    v256_t v138, v139, v143, v144, v147, v149, v151, v154, v155;
    uint8_t local_158[32];
    uint8_t local_138[96];
    uint8_t local_d8[32];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    *(uint8_t *)&local_d8[31] = a2;
    v1 = a3->f0x4_32;
    *(uint64_u *)&local_138[88] = a4;
    *(ptr_u *)&local_138[72] = a1;
    *(ptr_u *)&local_d8[16] = a3;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)*(uint64_u *)&local_d8[16];
    *(uint64_u *)&local_138[48] = v2;
    v3 = ((v2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v4 = (uint64_t)local_158 - v3;
    v5 = 0xffffffffffffffff;
    for (;;) {
        v6 = v5 + 1;
        *(uint32_u *)(v4 + (v5 << 2) + 4) = v6;
        if (v5 - v1 != -2) {
            v5 = v6;
        } else {
            break;
        }
    }
    __chkstk();
    v7 = v4 - v3;
    v8 = *(uint32_u *)(*(uint64_u *)&local_138[88] + 4) << 1;
    *(uint64_u *)&local_138[24] = v8;
    v9 = ((v8 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v10 = v7 - v9;
    *(uint64_u *)&local_138[80] = v10;
    __chkstk();
    v11 = v10 - v9;
    *(uint64_u *)&local_138[56] = v11;
    v12 = *(uint32_u *)(__clobbered_r11 + ((uint64_t)(uint32_t)v6 << 2));
    *(uint32_u *)&local_d8[12] = v12;
    if (v12 == -1) {
        return;
    }
    v13 = v_eq32x4(xmm11, xmm11);
    v14 = *(ptr_u *)(*(uint64_u *)&local_d8[16] + 8);
    v15 = __clobbered_r10;
    v16 = __clobbered_r11;
    v17 = 0;
    do {
        v18 = *(uint32_u *)&local_d8[12];
        v19 = (uint32_t)v6;
        for (;;) {
            v20 = v14 + (uint64_t)v18 * 80;
            if (v20->f0x40_8 == 1) {
                v21 = *(uint32_u *)((void *)v20 + 4);
                if (v21 != 0) break;
            }
            v22 = v19 - 1;
            if (v19 == 0) {
                return;
            }
            v18 = *(uint32_u *)(v16 + (v22 << 2));
            v19 = v22;
        }
        v23 = *(uint128_t *)((void *)v20 + 32);
        *(uint32_u *)&local_d8[12] = v18;
        v24 = *(ptr_u *)((void *)v20 + 8);
        v25 = *(uint64_u *)&local_138[48];
        *(uint64_u *)&local_138[32] = v19;
        *(uint64_u *)&local_158[24] = v16;
        v26 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)((void *)v20 + 16)), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = (v15 & 0xffffffffffffff00) | 1;
        v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v30 = 0;
        for (;;) {
            v31 = v28 - 1;
            v32 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)(*(uint64_u *)&local_138[72] + ((uint32_t)*(uint8_t *)(v24 + v31) << 4))), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v35 = v_fcmp_olt32x4(v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v29), v34) != 0;
            if (__builtin_expect(!!(v35), 0)) {
                v29 = v34;
            }
            v30 = v35 ? (uint32_t)v31 : (uint32_t)(uint8_t)v30;
            if (v21 > (uint8_t)v28) {
                v28 = (v28 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v28 + 1);
            } else {
                break;
            }
        }
        v36 = *(uint8_t *)(v24 + v30);
        *(uint32_u *)&local_138[40] = v36;
        v37 = (v36 << 4) + *(uint64_u *)&local_138[72];
        if (*(uint32_u *)&local_d8[12] == -1) {
            v38 = *(uint64_u *)&local_138[80];
        } else {
            v39 = *(uint64_u *)&local_138[24];
            v38 = *(uint64_u *)&local_138[80];
            v40 = *(ptr_u *)(*(uint64_u *)&local_138[88] + 8);
            v41 = 0;
            for (;;) {
                v42 = v20->f0x3c_32;
                if (__builtin_expect(!!(v42 > 2), 0)) {
                    v20->f0x40_8 = 0;
                    if ((uint32_t)v41 == 0) break;
                    v41 = (uint32_t)v41 - 1;
                    v20 = v14 + (uint64_t)*(uint32_u *)(v7 + (v41 << 2)) * 80;
                } else {
                    *(uint64_u *)&local_158[8] = v20->f0x30_64;
                    *(uint32_u *)&local_158[16] = v20->f0x38_32;
                    v43 = *(uint32_u *)(local_d8 + ((uint64_t)v42 << 2) - 120);
                    v20->f0x3c_32 = v42 + 1;
                    v44 = *(uint16_u *)(v40 + ((uint64_t)*(uint32_u *)(v40 + (v43 << 4)) << 4) + 12);
                    v45 = v14 + ((uint32_t)(v44 * 5) << 4);
                    if (*(uint8_t *)(v45 + 64) != 1) continue;
                    v46 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v37, *(uint128_u *)(v45 + 16)), *(uint128_u *)(v45 + 32)), 0, 0, 1, 2, 7);
                    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                    if (__builtin_expect(!!(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))) != 0), 0)) {
                        if ((uint32_t)v41 == v25) {
                            v41 = v25;
                            continue;
                        }
                        v20->f0x40_8 = 0;
                        v48 = v41;
                        v43 = v44;
                        v49 = v7;
                        v41 = (uint32_t)v41 + 1;
                    } else {
                        if ((uint32_t)v17 == v39) {
                            v17 = v39;
                            continue;
                        }
                        v48 = v17;
                        v49 = v38;
                        v17 = (uint32_t)v17 + 1;
                    }
                    *(uint32_u *)(v49 + ((uint64_t)v48 << 2)) = v43;
                }
            }
        }
        *(uint32_u *)&local_138[64] = 0;
        if ((uint32_t)v17 == 0) {
            *(uint32_u *)local_d8 = 0xffffffff;
            *(uint32_u *)&local_d8[24] = 0;
            v50 = 0xffffffff;
            v17 = 0;
        } else {
            v51 = (uint32_t)v17;
            v52 = *(ptr_u *)(*(uint64_u *)&local_138[88] + 8);
            v53 = 0;
            v54 = 2;
            do {
                if ((uint32_t)(v53 + 2) >= (uint32_t)v17) goto continue_b38;
                v55 = v53 << 2;
                v56 = v52 + ((uint64_t)*(uint32_u *)(v38 + v55) << 4);
                v57 = *(uint8_t *)(v56 + 14);
                v58 = v54;
                v59 = v51;
                for (;;) {
                    v60 = v58 << 2;
                    v61 = *(uint32_u *)(v38 + v60);
                    v62 = v52 + ((uint64_t)v61 << 4);
                    if (v57 == *(uint8_t *)(v62 + 15) || *(uint8_t *)(v56 + 15) == *(uint8_t *)(v62 + 14)) break;
                    v38 = *(uint64_u *)&local_138[80];
                    v63 = v59 - 1;
                    if (v54 == v63) goto continue_b38;
                    v58 = v58 + 1;
                    v59 = v63;
                }
                v38 = *(uint64_u *)&local_138[80];
                v64 = v38 + v55 + 4;
                v65 = *(uint32_u *)v64;
                *(uint32_u *)v64 = v61;
                *(uint32_u *)(v38 + v60) = v65;
            continue_b38:
                v53 = v53 + 1;
                v54 = v54 + 1;
            } while (v53 != v51);
            if ((uint32_t)v17 < 3) {
                *(uint32_u *)&local_d8[24] = 0;
                *(uint32_u *)local_d8 = *(uint32_u *)(v38 + ((uint64_t)((uint32_t)v17 - 1) << 2));
                if ((uint32_t)v17 == 1) {
                    v50 = 0xffffffff;
                    v17 = 0;
                    goto L_b43;
                }
                v66 = 1;
            } else {
                v67 = *(ptr_u *)&local_138[72];
                v68 = (uint32_t)*(uint8_t *)(v52 + ((uint64_t)*(uint32_u *)(v38 + 8) << 4) + 15) << 4;
                v69 = *(uint128_t *)(v67 + ((uint32_t)*(uint8_t *)(v52 + ((uint64_t)*(uint32_u *)(v38 + 4) << 4) + 15) << 4));
                v70 = *(uint128_t *)(v67 + ((uint32_t)*(uint8_t *)(v52 + ((uint64_t)*(uint32_u *)v38 << 4) + 15) << 4));
                v71 = v_fsub32x4(v70, v69);
                v72 = v_fsub32x4(*(uint128_t *)(v67 + v68), v69);
                v73 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v_shuffle32x4(v72, v72, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7), v_shuffle32x4(v71, v71, 1, 2, 4, 7)))), v_fsub32x4(*(uint128_t *)v37, v70)), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v66 = (uint32_t)v17 - 1;
                v75 = *(uint32_u *)(v38 + (v66 << 2));
                *(uint32_u *)&local_d8[24] = (v68 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)), 0) != 0);
                *(uint32_u *)local_d8 = v75;
            }
            v17 = (uint32_t)v66 - 1;
            v50 = *(uint32_u *)(v38 + (v17 << 2));
        }
    L_b43:
        v76 = *(uint32_u *)local_d8;
        v77 = 0;
        for (;;) {
            v78 = *(ptr_u *)&local_138[88];
            v79 = *(ptr_u *)&local_d8[16];
            v80 = *(uint32_u *)&local_138[40];
            v81 = (void *)v78->f0x8_64;
            v82 = ((uint64_t)(v50 == -1 ? *(uint32_u *)local_d8 : v50) << 4) + (uint64_t)v81;
            v83 = ((uint64_t)v76 << 4) + (uint64_t)v81;
            v84 = *(uint8_t *)&local_d8[24];
            v85 = v84 == 0 ? v83 : v82;
            v86 = *(uint8_t *)((v84 != 0 ? v83 : v82) + 15);
            v87 = *(uint8_t *)(v85 + 15);
            *(uint8_t *)(v79->f0x8_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v85 + 12) * 5) << 4) + 64) = 0;
            v88 = *(uint32_u *)v85;
            *(uint32_u *)local_138 = v86;
            *(uint32_u *)&local_138[4] = v87;
            *(uint32_u *)&local_138[8] = v80;
            v89 = *(ptr_u *)&local_138[72];
            v90 = *(uint8_t *)&local_d8[31];
            *(ptr_u *)(v11 - 16) = v78;
            v91 = (struct s_1425a9f30_39 *)sub_1425aa9a0(local_138, v89, v90, v79, __unset(stack_28));
            if (v91 == NULL) {
                return;
            }
            v92 = v91->f0x30_32;
            v93 = *(ptr_u *)&local_138[88];
            *(uint32_u *)(v81 + (v88 << 4)) = v92;
            v94 = *(uint64_u *)&local_138[48];
            *(uint32_u *)(v93->f0x8_64 + ((uint64_t)v92 << 4)) = *(uint32_u *)v85;
            v95 = *(uint32_u *)&local_138[64];
            if (v95 == v94) {
                v96 = v94;
            } else {
                *(uint32_u *)(v7 + ((uint64_t)v95 << 2)) = *(uint32_u *)(*(uint64_u *)&local_d8[16] + 4) - 1;
                v96 = v95 + 1;
            }
            v97 = *(uint64_u *)&local_138[24];
            if ((uint32_t)v77 == v97) {
                v98 = v97;
            } else {
                *(uint32_u *)(*(uint64_u *)&local_138[56] + ((uint64_t)(uint32_t)v77 << 2)) = v91->f0x30_32;
                v98 = (uint32_t)v77 + 1;
            }
            v99 = *(ptr_u *)&local_138[80];
            if ((uint32_t)v17 == 0) {
                v100 = 0xffffffff;
                v17 = 0;
            } else {
                v17 = (uint32_t)v17 - 1;
                v100 = *(uint32_u *)(v99 + (v17 << 2));
            }
            v77 = (uint32_t)v98;
            *(uint32_u *)&local_138[64] = v96;
            if (v50 != -1) {
                v76 = v50;
                v50 = v100;
            } else {
                break;
            }
        }
        v101 = *(ptr_u *)&local_d8[16];
        *(uint64_u *)local_d8 = v96;
        v102 = v101->f0x4_32;
        if (v102 == 0) {
            v15 = __clobbered_r10;
        } else {
            v103 = *(ptr_u *)&local_d8[16];
            *(uint32_u *)&local_138[44] = v96;
            v104 = (struct s_1425a9f30_44 *)v103->f0x8_64;
            v105 = (uint64_t)v102 * 80 + (uint64_t)v104;
            v15 = *(uint64_u *)local_d8 << 2;
            *(uint64_u *)&local_138[64] = v105;
            do {
                v106 = v104->f0x4_32;
                if (v106 == 0 || v104->f0x40_8 != 0) goto continue_b70;
                if (v96 != 0) {
                    v107 = (void *)v104->f0x8_64;
                    v108 = v106 + (uint64_t)v107;
                    do {
                        v109 = *(uint8_t *)v107;
                        v110 = *(ptr_u *)(*(uint64_u *)&local_d8[16] + 8);
                        v111 = *(ptr_u *)(*(uint64_u *)&local_138[88] + 8);
                        v112 = ((uint32_t)v109 << 4) + *(uint64_u *)&local_138[72];
                        v113 = 0;
                        for (;;) {
                            v114 = v110 + (uint64_t)*(uint32_u *)(v7 + v113) * 80;
                            if (*(uint8_t *)(v111 + ((uint64_t)*(uint32_u *)(v114 + 48) << 4) + 15) == v109 || *(uint8_t *)(v111 + ((uint64_t)*(uint32_u *)(v114 + 52) << 4) + 15) == v109 || *(uint8_t *)(v111 + ((uint64_t)*(uint32_u *)(v114 + 56) << 4) + 15) == v109) goto continue_b64;
                            v115 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v112, *(uint128_u *)(v114 + 16)), *(uint128_u *)(v114 + 32)), 0, 0, 1, 2, 7);
                            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                            if (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))) == 0) goto continue_b64;
                            v117 = v114 + 4;
                            v118 = *(uint32_u *)v117;
                            if (v118 == *(uint32_u *)v114) break;
                            v119 = *(ptr_u *)(v114 + 8);
                            *(uint32_u *)v117 = v118 + 1;
                            *(uint8_t *)(v119 + v118) = v109;
                            break;
                        continue_b64:
                            v113 = v113 + 4;
                            if (v15 == v113) break;
                        }
                        v107 = v107 + 1;
                    } while ((uint64_t)v107 != v108);
                }
                v94 = *(uint64_u *)&local_138[48];
                v96 = *(uint32_u *)&local_138[44];
                v105 = *(uint64_u *)&local_138[64];
                v104->f0x4_32 = 0;
            continue_b70:
                v104 = (void *)v104 + 80;
            } while ((uint64_t)v104 != v105);
        }
        v16 = *(uint64_u *)&local_158[24];
        if ((uint32_t)v98 != 0) {
            v120 = *(ptr_u *)&local_138[56];
            v121 = *(ptr_u *)(*(uint64_u *)&local_138[88] + 8);
            v122 = *(uint32_u *)(v121 + ((uint64_t)*(uint32_u *)v120 << 4) + 8);
            v123 = *(uint32_u *)(v121 + ((uint64_t)*(uint32_u *)(v120 + ((uint64_t)(*(uint8_t *)&local_d8[24] != 0 ? (uint32_t)(v98 - 1) : (uint32_t)((uint32_t)v98 != 1)) << 2)) << 4) + 4);
            v15 = (uint64_t)v122 << 4;
            *(uint32_u *)(v121 + v15) = v123;
            *(uint32_u *)(v121 + ((uint64_t)v123 << 4)) = v122;
            if ((uint32_t)v98 != 1) {
                v124 = 1;
                do {
                    if (*(uint8_t *)&local_d8[24] == 0) {
                        v125 = v124 + 1;
                        v126 = v125 != v77 ? v125 : 0;
                    } else {
                        v126 = v124 + 0xffffffff;
                        v125 = v124 + 1;
                    }
                    v127 = *(ptr_u *)&local_138[56];
                    v128 = *(uint32_u *)(v121 + ((uint64_t)*(uint32_u *)(v127 + (v124 << 2)) << 4) + 8);
                    v129 = *(uint32_u *)(v121 + ((uint64_t)*(uint32_u *)(v127 + ((uint64_t)v126 << 2)) << 4) + 4);
                    v15 = (uint64_t)v128 << 4;
                    *(uint32_u *)(v121 + v15) = v129;
                    *(uint32_u *)(v121 + ((uint64_t)v129 << 4)) = v128;
                    v124 = v125;
                } while (v124 != v77);
            }
        }
        if (v96 == 0) {
            v130 = *(uint64_u *)&local_138[32];
        } else {
            v131 = *(ptr_u *)(*(uint64_u *)&local_d8[16] + 8);
            v15 = *(uint64_u *)local_d8 << 2;
            v132 = 0;
            v130 = *(uint64_u *)&local_138[32];
            do {
                v133 = *(uint32_u *)(v7 + v132);
                if (*(uint32_u *)(v131 + (uint64_t)v133 * 80 + 4) == 0) goto continue_b83;
                if ((uint32_t)v130 != v94) {
                    *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v130 << 2)) = v133;
                    v130 = (uint32_t)v130 + 1;
                }
            continue_b83:
                v132 = v132 + 4;
            } while (v15 != v132);
        }
        if ((uint32_t)v130 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)(v130 - 1);
            *(uint32_u *)&local_d8[12] = *(uint32_u *)(v16 + (v6 << 2));
        }
        v134 = *(ptr_u *)&local_d8[16];
        v14 = (void *)v134->f0x8_64;
        v135 = v134->f0x4_32;
        if (v135 == 0) continue;
        v136 = (uint64_t)v135 * 80 - 80;
        v137 = (v136 / 80 + 8) & 0xfffffffffffffff8;
        v138 = zext256_64(mulhi_u64(v136, 0xcccccccccccccccd));
        v139 = v_lshr64x4(v_shuffle64x4(v138, v138, 0, 0, 0, 0), 6);
        v140 = trunc128_256(v139) | u128(0x8000000000000000, 0x8000000000000000);
        v141 = 0;
        v142 = v14 + 620;
        do {
            v143 = v_shuffle64x4(zext256_64(v141), zext256_64(v141), 0, 0, 0, 0);
            v144 = or256(v143, *(v256_u *)&g_145f43780);
            v145 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v144) ^ u128(0x8000000000000000, 0x8000000000000000), v140));
            v146 = v_truncsats32to16x4(v13 ^ (((uint128_t)v145 << 64) | v145));
            if (((uint8_t)v146 & 1) != 0) {
                *(uint32_u *)(v142 - 560) = 0;
            }
            if (((uint8_t)(v146 >> 16) & 1) != 0) {
                *(uint32_u *)(v142 - 480) = 0;
            }
            v147 = or256(v139, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v148 = v_truncsats32to16x8(v139);
            v149 = concat256_128(v148, v_truncsats32to16x8(v_sgt64x4(xor256(v144, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v147)));
            v150 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v149, v149, 0, 2, 1, 3), 128) ^ v13);
            if (((uint8_t)v150 & 1) != 0) {
                *(uint32_u *)(v142 - 400) = 0;
            }
            if (((uint8_t)(v150 >> 16) & 1) != 0) {
                *(uint32_u *)(v142 - 320) = 0;
            }
            v151 = or256(v143, *(v256_u *)&g_145f437a0);
            v152 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v151) ^ u128(0x8000000000000000, 0x8000000000000000), v140));
            v153 = v_truncsats32to16x4(v13 ^ (((uint128_t)v152 << 64) | v152));
            if (((uint8_t)(v153 >> 32) & 1) != 0) {
                *(uint32_u *)(v142 - 240) = 0;
            }
            if (((uint8_t)(v153 >> 48) & 1) != 0) {
                *(uint32_u *)(v142 - 160) = 0;
            }
            v154 = v_sgt64x4(xor256(v151, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v147);
            v155 = concat256_128(v_truncsats32to16x8(v154), v148);
            if (((uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint32_u *)(v142 - 80) = 0;
            }
            v156 = (uint8_t)(v_truncsats32to16x4(v13 ^ extract128_256(v_shuffle16x16(v154, v154, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48);
            if ((v156 & 1) != 0) {
                *(uint32_u *)v142 = 0;
            }
            v141 = v141 + 8;
            v142 = v142 + 640;
        } while (v137 != v141);
        v15 = v156;
    } while ((uint32_t)v130 != 0);
    return;
}

void *sub_1425aa9a0(struct s_1425aa9a0_0 *a1, void *a2, uint8_t a3, struct s_1425aa9a0_3 *a4, uint64_t a5)
{
    struct s_1425aa9a0_32 *v1;
    int32_t v2, v3, v4, v7, v8, v18;
    uint64_t v5;
    void *v6, *v9, *v11, *v14, *v19, *v20;
    uint128_t v10, v15, v16, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38;
    uint8_t v12, v13;

    v1 = (struct s_1425aa9a0_32 *)a5;
    v2 = a4->f0x4_32;
    if (v2 == a4->f0x0_32) {
        return NULL;
    }
    v3 = v1->f0x4_32;
    v4 = v3 + 3;
    if (v4 >= v1->f0x0_32) {
        return NULL;
    }
    v5 = *(uint128_t *)a1;
    v6 = (void *)v1->f0x8_64;
    v8 = v3 + 2;
    v7 = v3 + 1;
    v1->f0x4_32 = v7;
    if (v6 != NULL) {
        v9 = v6 + ((uint64_t)v3 << 4);
        *(uint32_u *)(v9 + 4) = v7;
        *(uint32_u *)(v9 + 8) = v8;
        *(uint16_u *)(v9 + 12) = v2;
        *(uint8_t *)(v9 + 14) = v5;
        *(uint8_t *)(v9 + 15) = (uint8_t)(v5 >> 32);
        v10 = *(uint128_t *)a1;
        v1->f0x4_32 = v8;
        v11 = v6 + ((uint64_t)v7 << 4);
        *(uint32_u *)(v11 + 4) = v8;
        *(uint32_u *)(v11 + 8) = v3;
        *(uint16_u *)(v11 + 12) = v2;
        *(uint8_t *)(v11 + 14) = (uint8_t)(v10 >> 32);
        *(uint8_t *)(v11 + 15) = (uint8_t)(v10 >> 64);
        v12 = a1->f0x0_8;
        v14 = v6 + ((uint64_t)v8 << 4);
        v13 = a1->f0x8_8;
        *(uint32_u *)(v14 + 4) = v3;
        *(uint32_u *)(v14 + 8) = v7;
        *(uint16_u *)(v14 + 12) = v2;
        *(uint8_t *)(v14 + 14) = v13;
        *(uint8_t *)(v14 + 15) = v12;
    }
    v1->f0x4_32 = v4;
    v15 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x0_32 << 4));
    v16 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x4_32 << 4));
    v17 = *(uint128_t *)(a2 + ((int64_t)(int32_t)a1->f0x8_32 << 4));
    v19 = (void *)a4->f0x8_64;
    v18 = a4->f0x4_32;
    v20 = v19 + (uint64_t)v18 * 80;
    a4->f0x4_32 = v18 + 1;
    if (v19 == NULL) {
        return v20;
    }
    v21 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
    v22 = v_fsub32x4(v15, v17);
    v23 = v_fsub32x4(v16, v15);
    *(uint128_u *)v20 = 0;
    *(uint128_t *)(v20 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v_fadd32x4(v_fadd32x4(v16, v15), v17));
    v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = rsqrtps(v28);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v28), u128(0x3f0000003f000000, 0x3f0000003f000000))), v30, v_fneg32x4(v30)), v22);
    v32 = rsqrtps(v29);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v23);
    v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v31, v31, 1, 2, 4, 7)), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7)));
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = rsqrtps(v37);
    *(uint128_t *)(v20 + 32) = v_fmul32x4(v34, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38));
    *(uint32_u *)(v20 + 48) = v3;
    *(uint32_u *)(v20 + 52) = v7;
    *(uint32_u *)(v20 + 56) = v8;
    *(uint32_u *)(v20 + 60) = 0;
    *(uint8_t *)(v20 + 64) = 1;
    if (a3 != 0) {
        sub_145ba7050(v20, a3);
    }
    return v20;
}

void sub_1425aac10(void *a1, uint8_t a2, struct s_1425aac10_2 *a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    void *v1;
    uint128_t v2, v4, v5, v6, v8, v9, v10, v11, v12, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v53, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint64_t v3, v20, v21, v22, v23, v26, v51;
    uint32_t v7, v17, v19, v54;
    float v13, v14, v15;
    bool v16, v18;
    int32_t v25, v52;
    uint8_t local_268[48];
    uint8_t local_238[60];
    uint8_t local_1f8[12];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (a2 != 0) {
        v1 = a1 + 8;
        v2 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v3 = 0;
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v5 = 0x7f7fffff;
        v6 = 0xff7fffff;
        v7 = (uint32_t)(uint64_t)a3;
        do {
            v8 = *(uint64_u *)(v1 - 8);
            v9 = (uint32_t)v3;
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = v_fcmp_olt32x4(v8, v_fadd32x4(v2, u128(0xba83126fba83126f, 0xba83126fba83126f)));
            xmm8 = v_select32x4(v11, v10, xmm8);
            v12 = v_fcmp_olt32x4(v_fadd32x4(v4, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v8);
            v13 = as_f32((uint32_t)v5) + -0.001f;
            r12 = ((uint8_t)v11 & 1) != 0 ? (uint32_t)v3 : (uint32_t)r12;
            xmm9 = v_select32x4(v12, v10, xmm9);
            v14 = as_f32((uint32_t)v6) + 0.001f;
            r15 = ((uint8_t)(v11 >> 32) & 1) != 0 ? (uint32_t)v3 : (uint32_t)r15;
            v15 = *(float_u *)v1;
            rbx = ((uint8_t)v12 & 1) != 0 ? (uint32_t)v3 : (uint32_t)rbx;
            r13 = ((uint8_t)(v12 >> 32) & 1) != 0 ? (uint32_t)v3 : (uint32_t)r13;
            v16 = v13 > v15;
            v17 = v16 ? (uint32_t)v3 : (uint32_t)a4;
            r14 = v16 ? (uint32_t)v3 : (uint32_t)r14;
            v18 = v15 > v14;
            v19 = v18 ? (uint32_t)v3 : v7;
            rbp = v18 ? (uint32_t)v3 : (uint32_t)rbp;
            v3 = v3 + 1;
            v1 = v1 + 16;
            v2 = v_select32x4(v11, v8, v2);
            v4 = v_select32x4(v12, v8, v4);
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < v13), (uint128_t)as_u32(v15), v5);
            v6 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v14 < v15), 0, 32), (uint128_t)as_u32(v15), v6);
            a4 = v17;
            v7 = v19;
        } while (a2 != v3);
        *(uint64_u *)local_1f8 = xmm8;
        *(uint64_u *)&local_238[48] = xmm9;
        *(uint32_u *)&local_1f8[8] = v17;
        *(uint32_u *)&local_238[56] = v19;
    }
    v20 = ((int64_t)(int32_t)r12 << 4) + (uint64_t)a1;
    v21 = ((int64_t)(int32_t)rbp << 4) + (uint64_t)a1;
    *(ptr_u *)&local_238[16] = a1 + ((int64_t)(int32_t)r15 << 4);
    *(ptr_u *)&local_238[24] = a1 + ((int64_t)(int32_t)r14 << 4);
    *(ptr_u *)&local_238[32] = a1 + ((int64_t)(int32_t)rbx << 4);
    *(ptr_u *)&local_238[40] = a1 + ((int64_t)(int32_t)r13 << 4);
    v22 = 0;
    v23 = (uint64_t)local_1f8;
    v24 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        v25 = *(uint32_u *)(v22 < 3 ? v23 : (uint64_t)local_268 + ((uint64_t)(uint32_t)(v22 - 3) << 2) + 96);
        v26 = ((int64_t)v25 << 4) + (uint64_t)a1;
        if ((uint32_t)v25 != (uint32_t)r12) {
            v27 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)v20);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v30) != 0) {
                a3->f0x0_32 = v25;
                a3->f0x4_32 = r12;
                v24 = v30;
            }
        }
        if ((uint32_t)v25 != (uint32_t)r15) {
            v31 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)*(uint64_u *)&local_238[16]);
            v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v34) != 0) {
                a3->f0x0_32 = v25;
                a3->f0x4_32 = r15;
                v24 = v34;
            }
        }
        if ((uint32_t)v25 != (uint32_t)r14) {
            v35 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)*(uint64_u *)&local_238[24]);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v38) != 0) {
                a3->f0x0_32 = v25;
                a3->f0x4_32 = r14;
                v24 = v38;
            }
        }
        if (__builtin_expect(!!((uint32_t)v25 != (uint32_t)rbx), 1)) {
            v39 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)*(uint64_u *)&local_238[32]);
            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v42) != 0), 1)) {
                a3->f0x0_32 = v25;
                a3->f0x4_32 = rbx;
                v24 = v42;
            }
        }
        if ((uint32_t)v25 != (uint32_t)r13) {
            v43 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)*(uint64_u *)&local_238[40]);
            v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
            v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v46) != 0) {
                a3->f0x0_32 = v25;
                a3->f0x4_32 = r13;
                v24 = v46;
            }
        }
        if ((uint32_t)v25 == (uint32_t)rbp) goto continue_b23;
        v47 = v_fsub32x4(*(uint128_t *)v26, *(uint128_u *)v21);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        if (v_fcmp_olt32x4(v_fadd32x4(v24, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v50) != 0) {
            a3->f0x0_32 = v25;
            a3->f0x4_32 = rbp;
            v24 = v50;
        }
    continue_b23:
        v22 = v22 + 1;
        v23 = v23 + 4;
    } while (v22 != 6);
    v51 = *(uint128_t *)a3;
    v52 = a3->f0x0_32;
    *(ptr_u *)&local_268[40] = a1;
    *(uint64_u *)&local_268[32] = v21;
    if ((uint32_t)r12 == (uint32_t)v52) {
        v53 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        if (__builtin_expect(!!((uint32_t)r12 == (uint32_t)(v51 >> 32)), 0)) {
            v54 = v52;
            v53 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v55 = *(uint128_t *)v20;
            v56 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            local_e8 = *(uint128_t *)(a1 + ((int64_t)v52 << 4));
            local_f8 = v56;
            local_d8 = v55;
            sub_1425ab3a0(local_238, &local_d8, &local_e8, &local_f8);
            v53 = *(uint128_t *)local_238;
            if (v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v53) == 0) {
                v54 = v52;
                v53 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            } else {
                a3->f0x8_32 = r12;
                v54 = a3->f0x0_32;
                v51 = *(uint128_t *)a3;
            }
            a1 = *(ptr_u *)&local_268[40];
            v21 = *(uint64_u *)&local_268[32];
        }
        r12 = v54;
    }
    if ((uint32_t)r15 != (uint32_t)r12) {
        if ((uint32_t)r15 != (uint32_t)(v51 >> 32)) {
            v57 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            v58 = *(uint128_t *)*(uint64_u *)&local_238[16];
            local_118 = *(uint128_t *)(a1 + ((int64_t)(int32_t)r12 << 4));
            local_108 = v58;
            local_128 = v57;
            sub_1425ab3a0(local_238, &local_108, &local_118, &local_128);
            v59 = *(uint128_t *)local_238;
            if (v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v59) != 0) {
                a3->f0x8_32 = r15;
                r12 = a3->f0x0_32;
                v51 = *(uint128_t *)a3;
                v53 = v59;
            }
            a1 = *(ptr_u *)&local_268[40];
            v21 = *(uint64_u *)&local_268[32];
        }
        r15 = (uint32_t)r12;
    }
    if ((uint32_t)r14 != (uint32_t)r15) {
        if ((uint32_t)r14 != (uint32_t)(v51 >> 32)) {
            v60 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            v61 = *(uint128_t *)*(uint64_u *)&local_238[24];
            local_148 = *(uint128_t *)(a1 + ((int64_t)(int32_t)r15 << 4));
            local_138 = v61;
            local_158 = v60;
            sub_1425ab3a0(local_238, &local_138, &local_148, &local_158);
            v62 = *(uint128_t *)local_238;
            if (v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v62) != 0) {
                a3->f0x8_32 = r14;
                v51 = *(uint128_t *)a3;
                r15 = a3->f0x0_32;
                v53 = v62;
            }
            a1 = *(ptr_u *)&local_268[40];
            v21 = *(uint64_u *)&local_268[32];
        }
        r14 = (uint32_t)r15;
    }
    if ((uint32_t)rbx != (uint32_t)r14) {
        if ((uint32_t)rbx != (uint32_t)(v51 >> 32)) {
            v63 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            v64 = *(uint128_t *)*(uint64_u *)&local_238[32];
            local_178 = *(uint128_t *)(a1 + ((int64_t)(int32_t)r14 << 4));
            local_168 = v64;
            local_188 = v63;
            sub_1425ab3a0(local_238, &local_168, &local_178, &local_188);
            v65 = *(uint128_t *)local_238;
            if (v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v65) != 0) {
                a3->f0x8_32 = rbx;
                r14 = a3->f0x0_32;
                v51 = *(uint128_t *)a3;
                v53 = v65;
            }
            a1 = *(ptr_u *)&local_268[40];
            v21 = *(uint64_u *)&local_268[32];
        }
        rbx = (uint32_t)r14;
    }
    if ((uint32_t)r13 != (uint32_t)rbx) {
        if ((uint32_t)r13 != (uint32_t)(v51 >> 32)) {
            v66 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            v67 = *(uint128_t *)*(uint64_u *)&local_238[40];
            local_1a8 = *(uint128_t *)(a1 + ((int64_t)(int32_t)rbx << 4));
            local_198 = v67;
            local_1b8 = v66;
            sub_1425ab3a0(local_238, &local_198, &local_1a8, &local_1b8);
            v68 = *(uint128_t *)local_238;
            if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), v68) != 0), 1)) {
                a3->f0x8_32 = r13;
                rbx = a3->f0x0_32;
                v51 = *(uint128_t *)a3;
                v53 = v68;
            }
            v21 = *(uint64_u *)&local_268[32];
            a1 = *(ptr_u *)&local_268[40];
        }
        r13 = (uint32_t)rbx;
    }
    if ((uint32_t)rbp != (uint32_t)r13) {
        if ((uint32_t)rbp != (uint32_t)(v51 >> 32)) {
            v69 = *(uint128_t *)v21;
            v70 = *(uint128_t *)(a1 + ((int64_t)(int32_t)(uint32_t)(v51 >> 32) << 4));
            local_1d8 = *(uint128_t *)(a1 + ((int64_t)(int32_t)r13 << 4));
            local_1c8 = v69;
            local_1e8 = v70;
            sub_1425ab3a0(local_238, &local_1c8, &local_1d8, &local_1e8);
            if (v_fcmp_olt32x4(v_fadd32x4(v53, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)), *(uint128_u *)local_238) != 0) {
                a3->f0x8_32 = rbp;
            }
        }
    }
    return;
}

void sub_1425ab3a0(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(v1, v2);
    v5 = v_fsub32x4(v3, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if ((v_fcmp_une32x4(v8, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        return;
    }
    v11 = rcpps(v8);
    v12 = v_shuffle32x4(v_fmul32x4(v5, v4), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14) != 0) {
        v5 = v_fsub32x4(v3, v1);
    } else if (v_fcmp_olt32x4(0, v14) != 0) {
        v5 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v4), v14, v_fneg32x4(v2)));
    }
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    *(uint128_t *)a1 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    return;
}
