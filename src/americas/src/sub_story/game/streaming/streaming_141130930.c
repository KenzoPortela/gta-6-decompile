#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/peds/peds_14017b6e0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/task/ai_1402feac0.h"
#include "americas/src/sub_story/game/streaming/streaming_141133ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_141134320.h"
#include "americas/src/sub_story/game/peds/peds_141434390.h"
#include "americas/src/sub_story/game/physics/physics_1447b6990.h"
#include "americas/src/sub_story/game/physics/physics_1448021c0.h"
#include "americas/src/sub_story/game/physics/physics_1448022a0.h"
#include "americas/src/sub_story/game/physics/physics_1448a3eb0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f463f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/task/ai_145324190.h"
#include "americas/src/sub_story/game/task/ai_1453241d0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/frontend/frontend_145431f90.h"
#include "americas/src/sub_story/game/system/system_1454e4390.h"

void sub_141130930(void *a1)
{
    sub_141131180(a1 + 16); return;
}

void sub_141130940(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    if ((*(uint8_t *)a1 & 1) == 0) {
        sub_1411313e0(v1); return;
    }
    sub_141133ef0(v1); return;
}

void sub_141130960(struct s_141130960_0 *a1, uint8_t a2)
{
    if (a1->f0x0_8 != 1) {
        sub_1411309a0((void *)a1 + 32, a2); return;
    }
    sub_1411327e0(a1); return;
}

void sub_141130980(void *a1)
{
    void *v1;

    v1 = a1 + 16;
    if ((*(uint8_t *)a1 & 1) == 0) {
        sub_141131b50(v1); return;
    }
    sub_141133ef0(v1); return;
}

uint128_t sub_1411309a0(struct s_1411309a0_0 *a1, uint8_t a2)
{
    uint64_t r12;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    void *v1, *v4, *v5, *v9, *v10, *v14, *v21, *v22, *v30, *v31, *v38, *v43;
    struct s_1411309a0_32 *v2, *v17, *v20, *v86;
    uint8_t v3, v8;
    uint128_t v6, v11, v13, v18, v23, v24, v25, v26, v32, v33, v34, v35, v36, v37, v39, v40, v41, v45,
        v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85;
    struct s_1411309a0_33 *v7, *v27, *v29, *v88;
    uint16_t v12, v16;
    uint64_t v15;
    int8_t v19, v28, v87, v89;
    uint32_t v42, v44;
    bool v48, v60;
    uint8_t local_108[32];

    v1 = (void *)a1->f0x18_64;
    if (a2 != 0) {
        if (a1->f0x24_8 != 1) {
            return 0;
        }
    }
    v2 = (struct s_1411309a0_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = *(uint8_t *)(v1 + 136);
        rbx = (rbx & 0xffffffffffffff00) | v3;
        if ((v2->f0x26e_8 & 2) != 0) {
            v4 = (void *)sub_145031fd0((void *)v2 + 768, v3);
            v5 = v4 + 16;
            rbp = (rbp & 0xffffffffffffff00) | ((v2->f0x26e_8 & 2) >> 1);
        } else {
            v5 = (void *)v2 + 256;
            v4 = (void *)v2 + 240;
            rbp = 0;
        }
        xmm7 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v4;
        v6 = *(uint32_u *)sub_1450322f0(v2);
        xmm9 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    v7 = (struct s_1411309a0_33 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = *(uint8_t *)(v1 + 137);
        v2 = (struct s_1411309a0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | v8);
        if ((v7->f0x26e_8 & 2) != 0) {
            v9 = (void *)sub_145031fd0((void *)v7 + 768, v8);
            v10 = v9 + 16;
            r12 = (r12 & 0xffffffffffffff00) | ((v7->f0x26e_8 & 2) >> 1);
        } else {
            v9 = (void *)v7 + 240;
            v10 = (void *)v7 + 256;
            r12 = 0;
        }
        xmm10 = *(uint128_t *)v10;
        xmm11 = *(uint128_t *)v9;
        v11 = *(uint32_u *)sub_1450322f0(v7);
        xmm12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    }
    v12 = a1->f0x20_16;
    if (v12 == 0) {
        v13 = 0;
    } else {
        v14 = v1 + 146;
        v15 = 0;
        v16 = v12;
        v13 = 0;
        do {
            if (*(uint8_t *)v14 != 0) goto continue_b55;
            if (__builtin_expect(!!(*(uint8_t *)&g_146dd528e == 1), 1)) {
                if (as_f32((uint32_t)((uint128_t)*(uint32_u *)(v14 - 26) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 100000.0f) goto continue_b55;
            }
            v17 = (struct s_1411309a0_32 *)a1->f0x8_64;
            if (v17 == NULL) {
                v18 = 0;
            } else {
                if (v15 != 0 && *(uint8_t *)(v14 - 8) == 0) {
                    v19 = v17->f0x26e_8;
                    if (v19 >= 0) {
                        if ((v19 & 2) != 0) {
                            *(uint128_t *)local_108 = xmm8;
                            *(uint128_t *)&local_108[16] = xmm7;
                            sub_145032800((void *)v17 + 768, (uint8_t)rbx, local_108);
                        } else {
                            *(uint128_t *)((void *)v17 + 240) = xmm8;
                            *(uint128_t *)((void *)v17 + 256) = xmm7;
                        }
                    }
                    v20 = (struct s_1411309a0_32 *)a1->f0x8_64;
                    if ((v20->f0x26e_8 & 2) != 0) {
                        v21 = (void *)sub_145031fd0((void *)v20 + 768, *(uint8_t *)(v14 - 10));
                        v22 = v21 + 16;
                    } else {
                        v21 = (void *)v20 + 240;
                        v22 = (void *)v20 + 256;
                    }
                    xmm7 = *(uint128_t *)v22;
                    xmm8 = *(uint128_t *)v21;
                    rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v14 - 10);
                }
                v23 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(v14 - 130)), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(v14 - 146)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
            }
            v27 = (struct s_1411309a0_33 *)a1->f0x10_64;
            if (__builtin_expect(!!(v27 != NULL), 1)) {
                if (v15 != 0 && *(uint8_t *)(v14 - 7) == 0) {
                    v28 = v27->f0x26e_8;
                    if (v28 >= 0) {
                        if ((v28 & 2) != 0) {
                            *(uint128_t *)local_108 = xmm11;
                            *(uint128_t *)&local_108[16] = xmm10;
                            sub_145032800((void *)v27 + 768, (uint8_t)(uint64_t)v2, local_108);
                        } else {
                            *(uint128_t *)((void *)v27 + 240) = xmm11;
                            *(uint128_t *)((void *)v27 + 256) = xmm10;
                        }
                    }
                    v29 = (struct s_1411309a0_33 *)a1->f0x10_64;
                    if ((v29->f0x26e_8 & 2) != 0) {
                        v30 = (void *)sub_145031fd0((void *)v29 + 768, *(uint8_t *)(v14 - 9));
                        v31 = v30 + 16;
                    } else {
                        v30 = (void *)v29 + 240;
                        v31 = (void *)v29 + 256;
                    }
                    xmm10 = *(uint128_t *)v31;
                    xmm11 = *(uint128_t *)v30;
                    v2 = (struct s_1411309a0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(v14 - 9));
                }
                v32 = v_shuffle32x4(v_fmul32x4(xmm10, *(uint128_u *)(v14 - 82)), 0, 0, 1, 2, 7);
                v33 = v_shuffle32x4(v_fmul32x4(xmm11, *(uint128_u *)(v14 - 146)), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v18 = v_fsub32x4(v_fadd32x4(v18, v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
            }
            v36 = *(uint32_u *)(v14 - 26);
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v14 - 22;
            v39 = *(uint32_u *)v38;
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = *(uint32_u *)(v14 - 34);
            v42 = *(uint32_u *)(v14 - 30);
            v43 = v14 - 18;
            v44 = *(uint32_u *)v43;
            v45 = (uint128_t)as_u32(as_f32((uint32_t)v40) + *(float_u *)(v14 - 14));
            v46 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fsub32x4(v37, v18), v40), 0), v_shuffle32x4(v45, v45, 0, 0, 0, 0));
            v47 = v_fsub32x4(v46, v40);
            v48 = a1->f0x8_64 == 0;
            if (v48) {
                v49 = 0;
            } else {
                v50 = v_fmul32x4(v47, *(uint128_u *)(v14 - 114));
                v51 = v_fmul32x4(v47, *(uint128_u *)(v14 - 98));
                xmm8 = v_fadd32x4(xmm8, v50);
                xmm7 = v_fadd32x4(v51, xmm7);
                v52 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v53 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v55 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v56 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(v14 - 146)), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(v14 - 130)), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v13 = v_fmuladd32x4(xmm9, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))), v13);
                v49 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
            }
            v60 = a1->f0x10_64 == 0;
            if (!v60) {
                v61 = v_fmul32x4(v47, *(uint128_u *)(v14 - 66));
                v62 = v_fmul32x4(v47, *(uint128_u *)(v14 - 50));
                xmm11 = v_fadd32x4(xmm11, v61);
                xmm10 = v_fadd32x4(xmm10, v62);
                v63 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v64 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v67 = v_shuffle32x4(v_fmul32x4(xmm11, *(uint128_u *)(v14 - 146)), 0, 0, 1, 2, 7);
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = v_shuffle32x4(v_fmul32x4(xmm10, *(uint128_u *)(v14 - 82)), 0, 0, 1, 2, 7);
                v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                v49 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), v49), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
                v13 = v_fmuladd32x4(xmm12, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7))), v13);
            }
            v71 = v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0);
            v72 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0), v_fsub32x4(v37, v49), v71), 0);
            v73 = v_fsub32x4(v72, v71);
            if (!v48) {
                v74 = v_fmul32x4(v73, *(uint128_u *)(v14 - 114));
                xmm8 = v_fadd32x4(xmm8, v74);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v13 = v_fmuladd32x4(xmm9, v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v13);
                if (((uint8_t)rbp & 1) != 0) {
                    v77 = v_fmul32x4(v73, *(uint128_u *)(v14 - 98));
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v13 = v_fmuladd32x4(xmm9, v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)), v13);
                    xmm7 = v_fadd32x4(xmm7, v77);
                }
            }
            if (!v60) {
                v80 = v_fmul32x4(v73, *(uint128_u *)(v14 - 66));
                xmm11 = v_fadd32x4(xmm11, v80);
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v13 = v_fmuladd32x4(xmm12, v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)), v13);
                if (((uint8_t)r12 & 1) != 0) {
                    v83 = v_fmul32x4(v73, *(uint128_u *)(v14 - 50));
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    xmm10 = v_fadd32x4(xmm10, v83);
                    v13 = v_fmuladd32x4(xmm12, v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v13);
                }
            }
            *(uint32_u *)v38 = v46;
            *(uint32_u *)v43 = v72;
            v16 = a1->f0x20_16;
        continue_b55:
            v15 = v15 + 1;
            v14 = v14 + 160;
        } while (v15 < v16);
    }
    v86 = (struct s_1411309a0_32 *)a1->f0x8_64;
    if (v86 != NULL) {
        v87 = v86->f0x26e_8;
        if (v87 >= 0) {
            if ((v87 & 2) != 0) {
                *(uint128_t *)local_108 = xmm8;
                *(uint128_t *)&local_108[16] = xmm7;
                sub_145032800((void *)v86 + 768, (uint8_t)rbx, local_108);
            } else {
                *(uint128_t *)((void *)v86 + 240) = xmm8;
                *(uint128_t *)((void *)v86 + 256) = xmm7;
            }
        }
    }
    v88 = (struct s_1411309a0_33 *)a1->f0x10_64;
    if (v88 == NULL) {
        return v13;
    }
    v89 = v88->f0x26e_8;
    if (v89 < 0) {
        return v13;
    }
    if ((v89 & 2) != 0) {
        *(uint128_t *)local_108 = xmm11;
        *(uint128_t *)&local_108[16] = xmm10;
        sub_145032800((void *)v88 + 768, (uint8_t)(uint64_t)v2, local_108);
        return v13;
    }
    *(uint128_t *)((void *)v88 + 240) = xmm11;
    *(uint128_t *)((void *)v88 + 256) = xmm10;
    return v13;
}

void sub_141131010(struct s_141131010_0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    struct s_141131010_32 *v4;
    uint64_t v5, v8, v11;
    uint8_t v6, v7;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint128_t local_88;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = v1 + 768;
            v4 = (struct s_141131010_32 *)a1->f0x10_64;
            v5 = (uint64_t)v2 << 6;
            do {
                v6 = v4->f0x34_8 + 1;
                v7 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)v6 << 3) + 784) + 473);
                v8 = sub_145031fd0(v3, v6);
                v9 = *(uint128_t *)v8;
                v10 = *(uint128_t *)(v8 + 16);
                v11 = sub_145031fd0(v3, v7);
                v12 = *(uint128_t *)v4;
                v13 = *(uint128_t *)((void *)v4 + 16);
                v14 = v_shuffle32x4(v_fmul32x4(v9, v13), 0, 0, 1, 2, 7);
                v15 = v_shuffle32x4(v_fmul32x4(v10, v12), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v18 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)v11), 0, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v_fmul32x4(v12, *(uint128_u *)(v11 + 16)), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v22 = v4->f0x30_32;
                v23 = v4->f0x2c_32;
                v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                v25 = (uint128_t)as_u32(-0.001f + v4->f0x28_f32);
                v26 = v_fmin_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_fsub32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))), v_fmax_x86_32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), 0)), v_shuffle32x4(v22, v22, 0, 0, 0, 0), v24), 0);
                v4->f0x2c_32 = v26;
                local_88 = v_fsub32x4(v26, v24);
                sub_144f463f0(v3, v4, &local_88);
                v4 = (void *)v4 + 64;
                v5 = v5 - 64;
            } while (v5 != 0);
        }
    }
    return;
}

void sub_141131180(struct s_141131180_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141131180_32 *v1;
    struct s_141131180_33 *v2;
    bool v3, v11;
    uint128_t v4, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v28, v29;
    void *v5, *v6, *v12, *v13;
    int8_t v23, v27;
    uint8_t v26, v30;
    uint8_t local_88[32];

    v1 = (struct s_141131180_32 *)a1->f0x0_64;
    v2 = (struct s_141131180_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0xc8_8);
            v6 = v5 + 16;
        } else {
            v5 = (void *)v1 + 240;
            v6 = (void *)v1 + 256;
        }
        xmm7 = *(uint128_t *)v5;
        xmm6 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v11 = v2 == NULL;
    if (!v11) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v12 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0xc9_8);
            v13 = v12 + 16;
        } else {
            v12 = (void *)v2 + 240;
            v13 = (void *)v2 + 256;
        }
        xmm9 = *(uint128_t *)v12;
        xmm8 = *(uint128_t *)v13;
        v14 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v15 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    v18 = a1->f0xa0_32;
    v19 = a1->f0xb0_32;
    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
    v21 = v_fmax_x86_32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v4), *(uint128_u *)((void *)a1 + 144), v20), 0);
    v22 = v_fsub32x4(v21, v20);
    *(uint128_t *)&a1->f0xb0_32 = v_shuffle32x4(v21, *(uint128_u *)&a1->f0xb0_32, 0, 5, 6, 7);
    if (!v3) {
        v23 = v1->f0x26e_8;
        if (v23 >= 0) {
            v24 = v_fmuladd32x4(v22, *(uint128_u *)((void *)a1 + 48), xmm7);
            v25 = v_fmuladd32x4(v22, *(uint128_u *)((void *)a1 + 64), xmm6);
            if ((v23 & 2) != 0) {
                v26 = a1->f0xc8_8;
                *(uint128_t *)local_88 = v24;
                *(uint128_t *)&local_88[16] = v25;
                sub_145032800((void *)v1 + 768, v26, local_88);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v24;
                *(uint128_t *)((void *)v1 + 256) = v25;
            }
        }
    }
    if (v11) {
        return;
    }
    v27 = v2->f0x26e_8;
    if (v27 >= 0) {
        v28 = v_fmuladd32x4(v22, *(uint128_u *)((void *)a1 + 112), xmm9);
        v29 = v_fmuladd32x4(v22, *(uint128_u *)((void *)a1 + 128), xmm8);
        if ((v27 & 2) != 0) {
            v30 = a1->f0xc9_8;
            *(uint128_t *)local_88 = v28;
            *(uint128_t *)&local_88[16] = v29;
            sub_145032800((void *)v2 + 768, v30, local_88);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v28;
            *(uint128_t *)((void *)v2 + 256) = v29;
        }
    }
    return;
}

void sub_1411313c0(void *a1)
{
    sub_141131180(((*(uint8_t *)a1 & 1) != 0 ? (uint64_t)a1 + 240 : (uint64_t)a1) + 16); return;
}

float sub_1411313e0(struct s_1411313e0_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1411313e0_32 *v1;
    struct s_1411313e0_33 *v2;
    bool v3, v13;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v23, v25, v26, v28, v29, v30,
        v31, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v48, v49, v51, v52, v53, v54, v55, v57,
        v58, v59, v62, v63, v66, v67;
    void *v5, *v6, *v14, *v15, *v22;
    uint8_t v24, v50, v68;
    uint64_t v27;
    uint32_t v32;
    uint8_t v36, v56;
    float v44, v45, v46, v47, v60, v61, v64, v65;
    uint8_t local_b8[32];

    v1 = (struct s_1411313e0_32 *)a1->f0x0_64;
    v2 = (struct s_1411313e0_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) != 0) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x180_8);
            v6 = v5 + 16;
        } else {
            v5 = (void *)v1 + 240;
            v6 = (void *)v1 + 256;
        }
        xmm9 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 48)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v13 = v2 != NULL;
    if (__builtin_expect(!!(v13), 0)) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v14 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x181_8);
            v15 = v14 + 16;
        } else {
            v14 = (void *)v2 + 240;
            v15 = (void *)v2 + 256;
        }
        xmm7 = *(uint128_t *)v14;
        xmm6 = *(uint128_t *)v15;
        v16 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 160)), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 144)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 192)), 0, 0, 1, 2, 7);
        v20 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 176)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
        v4 = v_fadd32x4(v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    }
    v22 = (void *)a1 + 320;
    v23 = *(uint128_t *)v22;
    v24 = a1->f0x182_8;
    if ((v24 & 2) != 0) {
        v25 = (uint64_t)v23;
        v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), *(uint128_u *)((void *)a1 + 288));
        v27 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    } else {
        v27 = v4;
    }
    v28 = a1->f0x130_64;
    v29 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v28, v28, 0, 0), v_shuffle64x2((uint128_t)v27, (uint128_t)v27, 0, 0)), *(uint128_u *)((void *)a1 + 272));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((v24 & 1) != 0) {
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v30, v23), *(uint128_u *)((void *)a1 + 352)), *(uint128_u *)((void *)a1 + 368));
        v30 = v_fsub32x4(v31, v23);
    } else {
        v31 = v_fadd32x4(v30, v23);
    }
    *(uint128_t *)v22 = v31;
    if (__builtin_expect(!!(v3), 0)) {
        v32 = 0;
    } else {
        v33 = (uint32_t)v30;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
        v36 = v1->f0x26e_8;
        v37 = v_fmuladd32x4(v35, *(uint128_u *)((void *)a1 + 96), v_fmul32x4(v34, *(uint128_u *)((void *)a1 + 80)));
        v38 = v_fmuladd32x4(v35, *(uint128_u *)((void *)a1 + 128), v_fmul32x4(v34, *(uint128_u *)((void *)a1 + 112)));
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = as_f32(rsqrtss((uint32_t)v43));
        v47 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(-0.5f, v46 * v46 * as_f32((uint32_t)v43), 0.5f), v46, v46) * as_f32((uint32_t)v43)), 0, 32)));
        v32 = as_u32(v47 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44)));
        if (v36 >= 0) {
            v48 = v_fadd32x4(xmm9, v37);
            v49 = v_fadd32x4(xmm8, v38);
            if (__builtin_expect(!!((v36 & 2) != 0), 0)) {
                v50 = a1->f0x180_8;
                *(uint128_t *)&local_b8[16] = v49;
                *(uint128_t *)local_b8 = v48;
                sub_145032800((void *)v1 + 768, v50, local_b8);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v48;
                *(uint128_t *)((void *)v1 + 256) = v49;
            }
        }
    }
    if (__builtin_expect(!!(!v13), 1)) {
        return as_f32(v32);
    }
    v51 = (uint32_t)v30;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v54 = v_fmuladd32x4(v53, *(uint128_u *)((void *)a1 + 224), v_fmul32x4(v52, *(uint128_u *)((void *)a1 + 208)));
    v55 = v_fmuladd32x4(v53, *(uint128_u *)((void *)a1 + 256), v_fmul32x4(v52, *(uint128_u *)((void *)a1 + 240)));
    v56 = v2->f0x26e_8;
    v57 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32(rsqrtss((uint32_t)v59));
    v61 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v59)), 0, 32) & insert128(v59, as_u32(f32_fma(f32_fma(-0.5f, v60 * v60 * as_f32((uint32_t)v59), 0.5f), v60, v60) * as_f32((uint32_t)v59)), 0, 32)));
    v62 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
    v65 = as_f32(rsqrtss(as_u32(v64)));
    v32 = as_u32(v61 + as_f32(v32) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v64) & as_u32(f32_fma(f32_fma(-0.5f, v65 * v65 * v64, 0.5f), v65, v65) * v64)));
    if (v56 >= 0) {
        v66 = v_fadd32x4(v54, xmm7);
        v67 = v_fadd32x4(v55, xmm6);
        if ((v56 & 2) != 0) {
            v68 = a1->f0x181_8;
            *(uint128_t *)local_b8 = v66;
            *(uint128_t *)&local_b8[16] = v67;
            sub_145032800((void *)v2 + 768, v68, local_b8);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v66;
            *(uint128_t *)((void *)v2 + 256) = v67;
        }
    }
    return as_f32(v32);
}

void sub_141131890(struct s_141131890_0 *a1, uint8_t a2)
{
    uint128_t xmm1;
    struct s_141131890_32 *v1;
    uint32_t v2;
    int32_t v3;
    float v4;
    uint8_t v5, v7, v8;
    uint128_t v6, v9, v10;
    struct s_141131890_33 *v11, *v12;
    v256_t v13, v14;
    void *v15;
    uint8_t local_8c[4];
    uint8_t local_88[96];

    if (__builtin_expect(!!((a1->f0x91_8 & 1) == 0), 1)) {
        return;
    }
    v1 = (struct s_141131890_32 *)a1->f0x70_64;
    if (__builtin_expect(!!((v1->f0x18_8 & 1) != 0), 0)) {
        v2 = v1->f0x54_32;
        v3 = v2 >> 28;
        v4 = (float)v3;
        v5 = (uint8_t)(v2 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v4 / v4), 0, 32),   &v6);
        *(uint16_u *)local_8c = v6;
        *(uint8_t *)&local_8c[2] = v5;
        *(uint8_t *)&local_8c[3] = (v3 << 4) | v3;
        if (v2 <= 0xfffffff) {
            *(uint8_t *)&local_8c[2] = (uint8_t)(v2 >> 16) | 0xc;
        }
    } else {
        *(uint32_u *)local_8c = v1->f0x54_32;
    }
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x3f800000;
    *(uint128_t *)&local_88[48] = 0;
    sub_1411322c0(a1->f0x0_64, a1->f0x90_8, local_88);
    v7 = a1->f0x91_8;
    v8 = v7;
    if ((v7 & 2) == 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_88, *(uint128_u *)((void *)a1 + 16))) & 7) == 0), 0)) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[16], *(uint128_u *)((void *)a1 + 32))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[32], *(uint128_u *)((void *)a1 + 48))) & 7) == 0) {
                    v9 = *(uint128_t *)((void *)a1 + 64);
                    v10 = *(uint128_t *)&local_88[48];
                    if (((uint8_t)(v_eq32x4(v9, v10) >> 96) & 1) != 0) {
                        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, v10)) & 7) == 7) {
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[64], *(uint128_u *)((void *)a1 + 80))) & 7) == 0) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[80], *(uint128_u *)((void *)a1 + 96))) & 7) == 0) goto L_b17;
                            }
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_141131890_33 *)a1->f0x8_64;
    if ((v11->f0x26e_8 & 2) != 0) {
        sub_145336810((void *)v11 + 768);
        v8 = a1->f0x91_8;
    }
    if ((v8 & 2) != 0) {
        sub_1448a3eb0(a1, local_88);
    } else {
        sub_141133100(a1, local_88);
    }
    v12 = (struct s_141131890_33 *)a1->f0x8_64;
    if (__builtin_expect(!!((v12->f0x26e_8 & 2) != 0), 0)) {
        sub_1451eedb0((void *)v12 + 768);
    }
L_b17:
    v13 = *(v256_u *)local_88;
    v14 = *(v256_u *)&local_88[32];
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)&local_88[64];
    *(v256_u *)((void *)a1 + 48) = v14;
    v15 = (void *)a1 + 16;
    *(v256_u *)v15 = v13;
    if (a2 != 0) {
        sub_14017b6e0(a1->f0x8_64, a1->f0x0_64, v15, 1, local_8c);
    }
    return;
}

void sub_141131b10(void *a1)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)a1;
    v2 = a1 + 16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_141134320(v2); return;
    }
    if (v1 != 1) {
        sub_144bb7160(v2, v1 == 2); return;
    }
    sub_141133ef0(v2); return;
}

uint64_t sub_141131b40(struct s_141134320_0 *a1)
{
    return sub_141134320(a1);
}

float sub_141131b50(struct s_141131b50_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141131b50_32 *v1;
    struct s_141131b50_33 *v2;
    bool v3, v9;
    void *v4, *v5, *v10, *v11, *v14;
    uint128_t v6, v7, v8, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v33, v34,
        v36, v37, v39, v40, v41, v44, v45, v48, v49;
    uint8_t v22, v38;
    float v28, v29, v30, v31, v42, v43, v46, v47;
    uint32_t v32;
    uint8_t v35, v50;
    uint8_t local_b8[32];

    v1 = (struct s_141131b50_32 *)a1->f0x0_64;
    v2 = (struct s_141131b50_33 *)a1->f0x8_64;
    v3 = v1 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (__builtin_expect(!!((v1->f0x26e_8 & 2) != 0), 0)) {
            v4 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x198_8);
            v5 = v4 + 16;
        } else {
            v5 = (void *)v1 + 256;
            v4 = (void *)v1 + 240;
        }
        xmm8 = *(uint128_t *)v5;
        v6 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        xmm9 = *(uint128_t *)v4;
    } else {
        v8 = 0;
    }
    v9 = v2 == NULL;
    if (!v9) {
        if (__builtin_expect(!!((v2->f0x26e_8 & 2) != 0), 0)) {
            v10 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x199_8);
            v11 = v10 + 16;
        } else {
            v11 = (void *)v2 + 256;
            v10 = (void *)v2 + 240;
        }
        xmm6 = *(uint128_t *)v11;
        v12 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 64)), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v8 = v_fadd32x4(v8, v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        xmm7 = *(uint128_t *)v10;
    }
    v14 = (void *)a1 + 144;
    v15 = *(uint128_t *)v14;
    v16 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v8 ^ u128(0x8000000080000000, 0x8000000080000000), v8, 0, 4, 1, 5), *(uint128_u *)((void *)a1 + 128)), *(uint128_u *)((void *)a1 + 112), v15), 0);
    v17 = v_fsub32x4(v16, v15);
    *(uint128_t *)v14 = v16;
    v18 = (uint32_t)v_fsub32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
    if (__builtin_expect(!!(v3), 0)) {
        v20 = v_fmul32x4(v19, *(uint128_u *)((void *)a1 + 32));
        v21 = v_fmul32x4(v19, *(uint128_u *)((void *)a1 + 48));
        v22 = v1->f0x26e_8;
        v23 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = as_f32(rsqrtss((uint32_t)v27));
        v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v30 * v30 * as_f32((uint32_t)v27), 0.5f), v30, v30) * as_f32((uint32_t)v27)), 0, 32)));
        v32 = as_u32(v31 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
        if (v22 >= 0) {
            v33 = v_fadd32x4(xmm9, v20);
            v34 = v_fadd32x4(xmm8, v21);
            if (__builtin_expect(!!((v22 & 2) != 0), 0)) {
                v35 = a1->f0x198_8;
                *(uint128_t *)&local_b8[16] = v34;
                *(uint128_t *)local_b8 = v33;
                sub_145032800((void *)v1 + 768, v35, local_b8);
            } else {
                *(uint128_t *)((void *)v1 + 240) = v33;
                *(uint128_t *)((void *)v1 + 256) = v34;
            }
        }
    } else {
        v32 = 0;
    }
    if (v9) {
        return as_f32(v32);
    }
    v36 = v_fmul32x4(v19, *(uint128_u *)((void *)a1 + 80));
    v37 = v_fmul32x4(v19, *(uint128_u *)((void *)a1 + 96));
    v38 = v2->f0x26e_8;
    v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = as_f32(rsqrtss((uint32_t)v41));
    v43 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)), 0, 32) & insert128(v41, as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * as_f32((uint32_t)v41), 0.5f), v42, v42) * as_f32((uint32_t)v41)), 0, 32)));
    v44 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
    v47 = as_f32(rsqrtss(as_u32(v46)));
    v32 = as_u32(v43 + as_f32(v32) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(-0.5f, v47 * v47 * v46, 0.5f), v47, v47) * v46)));
    if (v38 >= 0) {
        v48 = v_fadd32x4(v36, xmm7);
        v49 = v_fadd32x4(v37, xmm6);
        if (__builtin_expect(!!((v38 & 2) != 0), 0)) {
            v50 = a1->f0x199_8;
            *(uint128_t *)&local_b8[16] = v49;
            *(uint128_t *)local_b8 = v48;
            sub_145032800((void *)v2 + 768, v50, local_b8);
        } else {
            *(uint128_t *)((void *)v2 + 240) = v48;
            *(uint128_t *)((void *)v2 + 256) = v49;
        }
    }
    return as_f32(v32);
}

void sub_141131f20(struct s_141131f20_0 *a1)
{
    struct s_141131f20_32 *v1, *v38;
    int32_t v2;
    uint64_t v3, v4, v11, v14, v25, v26, v29, v31, v34;
    uint128_t v5, v9, v10, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v32, v33, v35, v36,
        v37, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint16_t v6, v27;
    struct s_141131f20_33 *v7;
    struct s_141131f20_34 *v8;
    void *v13;
    struct s_141131f20_35 *v28;
    struct s_141131f20_36 *v30;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct s_141131f20_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x24_32;
    if (v2 < 2) {
        return;
    }
    v3 = 0;
    v4 = 48;
    v5 = 0;
    do {
        v6 = *(uint16_u *)(v1->f0x28_64 + (v3 << 1));
        v7 = (struct s_141131f20_33 *)sub_145033d30();
        v8 = *(ptr_u *)(a1->f0x20_64 + v4);
        if (v8 == NULL) goto continue_b7;
        v9 = *(uint128_t *)((void *)v8 + 192);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v7->f0x8_64 + v6 * v7->f0x14_32;
        v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)v11);
        if ((v8->f0x26e_8 & 2) != 0) {
            v13 = (void *)v8 + 768;
            v14 = sub_145022fb0(v8, *(uint64_u *)(v11 + 56));
            local_b8 = v12;
            sub_1447b6990(v13, &local_a8, (uint8_t)v14, &local_b8);
            v15 = local_a8;
        } else {
            v16 = *(uint128_t *)((void *)v8 + 256);
            v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7)), v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_shuffle32x4(v12, v12, 2, 0, 5, 7))), *(uint128_u *)((void *)v8 + 240));
        }
        v17 = *(uint32_u *)(v11 + 44);
        v18 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(v11 + 32)), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v5 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5);
    continue_b7:
        v3 = v3 + 1;
        v4 = v4 + 64;
    } while ((uint64_t)v2 != v3);
    v20 = v1->f0x40_32;
    v21 = a1->f0x8_32;
    v22 = a1->f0x18_32;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v_fmax_x86_32x4(v_fmuladd32x4(v_fadd32x4(v_fsub32x4(u128(0xbbe56042bbe56042, 0xbbe56042bbe56042), v5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v23), 0);
    a1->f0x18_32 = v24;
    v25 = 0;
    v26 = 56;
    do {
        v27 = *(uint16_u *)(v1->f0x28_64 + (v25 << 1));
        v28 = (struct s_141131f20_35 *)sub_145033d30();
        v29 = a1->f0x20_64 + v26;
        v30 = *(ptr_u *)(v29 - 8);
        if (v30 == NULL) goto continue_b15;
        v31 = v28->f0x8_64 + v27 * v28->f0x14_32;
        v32 = *(uint32_u *)(v31 + 44);
        v33 = v_fmul32x4(v_fmul32x4(v_fsub32x4(v24, v23), *(uint128_u *)(v31 + 32)), v_shuffle32x4(v32, v32, 0, 0, 0, 0));
        if ((v30->f0x26e_8 & 2) != 0) {
            v34 = sub_145022fb0(v30, *(uint64_u *)(v31 + 56));
            if (v30->f0x518_8 > (uint8_t)v34) goto continue_b15;
            v35 = *(uint32_u *)(v31 + 28);
            v36 = v_fmul32x4(v33, v_shuffle32x4(v35, v35, 0, 0, 0, 0));
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v36, 0)) & 7) != 0) {
                v37 = *(uint128_t *)(*(uint64_u *)((void *)v30 + ((uint64_t)(uint8_t)v34 << 3) + 784) + 48);
                local_c8 = v36;
                local_d8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 7)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v37, v37, 1, 2, 4, 7)));
                sub_144f464c0((void *)v30 + 768, (uint8_t)v34, &local_c8, &local_d8);
            }
        } else {
            v38 = (struct s_141131f20_32 *)a1->f0x0_64;
            if (0.0001f > v38->f0x38_f32) {
                v39 = *(uint32_u *)v29;
                v40 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v33, *(uint128_u *)((void *)v30 + 240));
                v41 = 0;
            } else {
                v42 = *(uint32_u *)v29;
                v40 = v_fmuladd32x4(v33, v_shuffle32x4(v42, v42, 0, 0, 0, 0), *(uint128_u *)((void *)v30 + 240));
                if (0.0001f > v38->f0x3c_f32) {
                    v41 = 0;
                } else {
                    v43 = *(uint128_t *)((void *)v30 + 192);
                    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v45 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v44, v44, 1, 3)), 0x4200000042000000, v_fneg32x4(v43)), *(uint128_u *)v31);
                    v46 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7)), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_shuffle32x4(v33, v33, 2, 0, 5, 7)));
                    v47 = (uint32_t)v46;
                    v41 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), *(uint128_u *)(v29 - 24), v_fmuladd32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), *(uint128_u *)(v29 - 40), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(v29 - 56)))), *(uint128_u *)((void *)v30 + 256));
                }
            }
            *(uint128_t *)((void *)v30 + 240) = v40;
            *(uint128_t *)((void *)v30 + 256) = v41;
        }
    continue_b15:
        v25 = v25 + 1;
        v26 = v26 + 64;
    } while ((uint64_t)v2 != v25);
    return;
}

void sub_1411322c0(struct s_1411322c0_0 *a1, uint8_t a2, void *a3)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint64_t v6, v11;
    void *v10, *v12;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];
    uint128_t local_e8;
    uint128_t local_d8;

    if (__builtin_expect(!!((a1->f0x26e_8 & 2) == 0), 0)) {
        v1 = *(v256_u *)((void *)a1 + 144);
        v2 = *(uint128_t *)((void *)a1 + 208);
        v3 = *(uint128_t *)((void *)a1 + 224);
        *(v256_u *)&local_128[32] = *(v256_u *)((void *)a1 + 176);
        *(v256_u *)local_128 = v1;
        v4 = *(uint128_t *)((void *)a1 + 240);
        v5 = *(uint128_t *)&local_128[48];
        v6 = (uint64_t)local_128;
        v7 = *(uint128_t *)((void *)a1 + 256);
        v8 = *(uint128_t *)&local_128[16];
        v9 = *(uint128_t *)&local_128[32];
    } else {
        v10 = (void *)a1 + 768;
        v11 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 784;
        v12 = *(ptr_u *)v11;
        v2 = *(uint128_t *)(v12 + 288);
        v3 = *(uint128_t *)(v12 + 304);
        sub_1453241d0(v10, local_128, a2);
        v4 = *(uint128_t *)local_128;
        sub_145324190(v10, local_128, a2);
        v13 = *(uint128_t *)((void *)a1 + 192);
        v6 = *(uint64_u *)v11;
        v7 = *(uint128_t *)local_128;
        v14 = v_fadd32x4(v13, *(uint128_u *)(v6 + 48));
        v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v8 = v_shuffle32x4(0, *(uint128_u *)(v6 + 16), 4, 5, 6, 3);
        v9 = v_shuffle32x4(0, *(uint128_u *)(v6 + 32), 4, 5, 6, 3);
        local_138 = v13;
        v16 = v_shuffle32x4(v14, local_138, 0, 1, 2, 7);
        v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v16));
        v18 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
        v5 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    }
    v19 = *(uint128_t *)v6;
    local_148 = v5;
    v20 = v_shuffle32x4(v_fadd32x4(v4, v5), local_148, 0, 1, 2, 7);
    v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20));
    v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
    *(uint128_t *)&local_128[48] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20), 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v27 = v8;
        v28 = v9;
    } else {
        v29 = rsqrtps(v26);
        v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v26);
        v31 = v_fmul32x4(v30, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v32 = v_ftosi_rtz32x4(v_fadd32x4(v31, (v31 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v33 = v_sitof32x4(v32);
        v34 = v_fmuladd32x4(v33, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v33, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v30));
        v35 = v_fmul32x4(v34, v34);
        v36 = v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v37 = v_fmuladd32x4(v_fmul32x4(v35, v34), v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v34);
        v38 = v32 & u128(0x100000001, 0x100000001);
        v39 = v_select32x4(v_eq32x4(v38, 0), v37, v36);
        v40 = v_select32x4(v_sub32x4(0, v38), v37, v36);
        v41 = v_select32x4(v_eq32x4(v32 & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v42 = rcpps(v30);
        v43 = v_select32x4(v_eq32x4(v_sub32x4(v32, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000));
        v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v43);
        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42), v7);
        v46 = v_fmul32x4(v41, v45);
        v47 = v_fmuladd32x4(v_fneg32x4(v45), v41, u128(0x8000000080000000, 0x8000000080000000));
        v48 = v_shuffle32x4(v46, v47, 0, 5, 2, 3);
        v49 = (uint32_t)v45;
        v50 = v_fmuladd32x4(v44, v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v45), v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 2, 5, 4), v43, 4, 1, 2, 3));
        v51 = v_fmuladd32x4(v44, v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v45), v_shuffle32x4(v_shuffle32x4(v47, v46, 2, 2, 4, 4), v43, 0, 5, 2, 3));
        v52 = (uint32_t)v19;
        v53 = v_fmuladd32x4(v44, v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v45), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, v46, 0, 0, 5, 4), v46, 2, 0, 6, 4), v43, 0, 1, 6, 3));
        v54 = (uint32_t)v8;
        v55 = (uint32_t)v9;
        v27 = v_fmuladd32x4(v53, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v28 = v_fmuladd32x4(v53, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
        v19 = v_fmuladd32x4(v53, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v51, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v50, v_shuffle32x4(v52, v52, 0, 0, 0, 0))));
    }
    *(uint128_t *)local_128 = v19;
    *(uint128_t *)&local_128[16] = v_shuffle32x4(v27, v8, 0, 1, 2, 7);
    *(uint128_t *)&local_128[32] = v_shuffle32x4(v28, v9, 0, 1, 2, 7);
    local_d8 = v3;
    local_e8 = v2;
    sub_145431f90(a3, local_128, &local_e8, &local_d8);
    return;
}

uint128_t sub_1411327e0(struct s_1411327e0_0 *a1)
{
    float v1;
    struct s_1411327e0_32 *v2, *v39;
    uint64_t v3, v31, v40, v49;
    bool v4, v14, v55, v67;
    uint128_t v5, v6, v7, v19, v20, v23, v24, v28, v29, v50, v51, v54, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    struct s_1411327e0_33 *v8;
    struct s_1411327e0_34 *v9, *v33, *v102;
    int8_t v10, v11, v15, v17, v27, v32, v38, v41, v47, v107;
    uint32_t v12, v13, v34, v35, v43, v44;
    struct s_1411327e0_35 *v16, *v21, *v25, *v42, *v103;
    struct s_1411327e0_39 *v18;
    void *v22, *v26, *v30, *v81;
    int8_t v36, v45, v105, v106;
    struct s_145032800_0 *v37;
    struct s_145032800_0 *v46;
    struct s_1411327e0_37 *v48;
    uint16_t v52, v53;
    struct s_1411327e0_40 *v104;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x18_f32;
    v2 = (struct s_1411327e0_32 *)a1->f0x28_64;
    v3 = a1->f0x30_64;
    *(uint128_t *)&local_128[16] = 0;
    local_178 = v3;
    v4 = v2 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)sub_1450322f0(v2);
        v3 = a1->f0x30_64;
        v5 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    if (v3 != 0) {
        v7 = *(uint32_u *)sub_1450322f0(v3);
        *(uint128_t *)&local_128[16] = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    }
    v8 = (struct s_1411327e0_33 *)a1->f0x38_64;
    v9 = (struct s_1411327e0_34 *)a1->f0x8_64;
    v10 = v8->f0x88_8;
    v11 = v8->f0x89_8;
    v12 = v10 == 255 ? 0 : (uint32_t)v10;
    v13 = v11 == 255 ? 0 : (uint32_t)v11;
    v14 = v9 == NULL;
    if (v14) {
        v15 = 0;
    } else {
        v15 = ((uint8_t)v12 == 0) & *(uint8_t *)(v9->f0x420_64 + ((uint32_t)((uint64_t)v8->f0x8e_16 * 9) << 4) + 12);
    }
    v16 = (struct s_1411327e0_35 *)a1->f0x10_64;
    local_170 = v13;
    if (__builtin_expect(!!(v16 == NULL), 1)) {
        v17 = 0;
    } else {
        v17 = ((uint8_t)v13 == 0) & *(uint8_t *)(v16->f0x420_64 + ((uint32_t)((uint64_t)v8->f0x90_16 * 9) << 4) + 12);
    }
    if (!v14) {
        sub_1454e4390(v9, *(uint64_u *)(a1->f0x28_64 + 8));
        v16 = (struct s_1411327e0_35 *)a1->f0x10_64;
    }
    if (v16 != NULL) {
        sub_1454e4390(v16, *(uint64_u *)(a1->f0x30_64 + 8));
    }
    v18 = (struct s_1411327e0_39 *)local_178;
    if (__builtin_expect(!!(v4), 0)) {
        v19 = 0;
        v20 = 0;
    } else {
        if ((v2->f0x26e_8 & 2) != 0) {
            v21 = (struct s_1411327e0_35 *)sub_145031fd0((void *)v2 + 768, (uint8_t)v12);
            v22 = (void *)v21 + 16;
            v18 = (struct s_1411327e0_39 *)local_178;
        } else {
            v21 = (void *)v2 + 240;
            v22 = (void *)v2 + 256;
        }
        v19 = *(uint128_t *)v21;
        v20 = *(uint128_t *)v22;
    }
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v23 = 0;
        v24 = 0;
    } else {
        if ((v18->f0x26e_8 & 2) != 0) {
            v25 = (struct s_1411327e0_35 *)sub_145031fd0((void *)v18 + 768, (uint8_t)local_170);
            v26 = (void *)v25 + 16;
            v18 = (struct s_1411327e0_39 *)local_178;
        } else {
            v25 = (void *)v18 + 240;
            v26 = (void *)v18 + 256;
        }
        v23 = *(uint128_t *)v25;
        v24 = *(uint128_t *)v26;
    }
    if (a1->f0x40_16 == 0) {
        v27 = v12;
        v28 = 0;
    } else {
        local_16c = v12;
        *(ptr_u *)&local_158[40] = (void *)v2 + 768;
        *(ptr_u *)&local_158[32] = (void *)v18 + 768;
        v29 = (uint128_t)as_u32(1.0f / (v1 * v1));
        v30 = (void *)v8 + 146;
        v28 = 0;
        v31 = 0;
        do {
            if (__builtin_expect(!!(!v4), 1)) {
                v32 = *(uint8_t *)(v30 - 10);
                v33 = (struct s_1411327e0_34 *)a1->f0x8_64;
                v34 = v32 == 255 ? 0 : (uint32_t)v32;
                if (v33 == NULL) {
                    v35 = 0;
                } else {
                    v35 = ((uint8_t)v34 == 0) & *(uint8_t *)(v33->f0x420_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v30 - 4) * 9) << 4) + 12);
                }
                if (__builtin_expect(!!(*(uint8_t *)(v30 - 8) == 1), 1)) {
                    if ((((uint8_t)v35 ^ v15) & 1) == 0) {
                        v15 = v35;
                        goto L_b46;
                    }
                }
                if ((v15 & 1) == 0) {
                    v36 = v2->f0x26e_8;
                    if (v36 >= 0) {
                        if ((v36 & 2) != 0) {
                            v37 = *(ptr_u *)&local_158[40];
                            v38 = local_16c;
                            *(uint128_t *)local_158 = v19;
                            *(uint128_t *)&local_158[16] = v20;
                            sub_145032800(v37, v38, local_158);
                            v18 = (struct s_1411327e0_39 *)local_178;
                        } else {
                            *(uint128_t *)((void *)v2 + 240) = v19;
                            *(uint128_t *)((void *)v2 + 256) = v20;
                        }
                    }
                    if ((uint8_t)v35 == 0) goto L_b41;
                    v39 = (struct s_1411327e0_32 *)a1->f0x28_64;
                    v33 = (struct s_1411327e0_34 *)a1->f0x8_64;
                } else {
                    v39 = (struct s_1411327e0_32 *)a1->f0x28_64;
                    if ((uint8_t)v35 == 0) {
                        sub_141434390(v33, *(uint64_u *)(v39->f0x8_64 + 32));
                        v18 = (struct s_1411327e0_39 *)local_178;
                        goto L_b41;
                    }
                }
                sub_1454e4390(v33, v39->f0x8_64);
                v18 = (struct s_1411327e0_39 *)local_178;
                v15 = 1;
                goto L_b45;
            L_b41:
                if ((v2->f0x26e_8 & 2) != 0) {
                    v40 = sub_145031fd0(*(uint64_u *)&local_158[40], (uint8_t)v34);
                    v18 = (struct s_1411327e0_39 *)local_178;
                    v20 = *(uint128_t *)(v40 + 16);
                    v19 = *(uint128_t *)v40;
                } else {
                    v20 = *(uint128_t *)((void *)v2 + 256);
                    v19 = *(uint128_t *)((void *)v2 + 240);
                }
                v15 = 0;
            L_b45:
                local_16c = v34;
            }
        L_b46:
            if (v18 != NULL) {
                v41 = *(uint8_t *)(v30 - 9);
                v42 = (struct s_1411327e0_35 *)a1->f0x10_64;
                v43 = v41 == 255 ? 0 : (uint32_t)v41;
                if (v42 == NULL) {
                    v44 = 0;
                } else {
                    v44 = ((uint8_t)v43 == 0) & *(uint8_t *)(v42->f0x420_64 + ((uint32_t)((uint64_t)*(uint16_u *)(v30 - 2) * 9) << 4) + 12);
                }
                if (*(uint8_t *)(v30 - 7) == 1) {
                    if (__builtin_expect(!!((((uint8_t)v44 ^ v17) & 1) == 0), 1)) {
                        v17 = v44;
                        goto L_b67;
                    }
                }
                if ((v17 & 1) == 0) {
                    v45 = v18->f0x26e_8;
                    if (__builtin_expect(!!(v45 >= 0), 1)) {
                        if ((v45 & 2) != 0) {
                            v46 = *(ptr_u *)&local_158[32];
                            v47 = local_170;
                            *(uint128_t *)local_158 = v23;
                            *(uint128_t *)&local_158[16] = v24;
                            sub_145032800(v46, v47, local_158);
                            v18 = (struct s_1411327e0_39 *)local_178;
                        } else {
                            *(uint128_t *)((void *)v18 + 240) = v23;
                            *(uint128_t *)((void *)v18 + 256) = v24;
                        }
                    }
                    if ((uint8_t)v44 == 0) goto L_b62;
                    v48 = (struct s_1411327e0_37 *)a1->f0x30_64;
                    v42 = (struct s_1411327e0_35 *)a1->f0x10_64;
                } else {
                    v48 = (struct s_1411327e0_37 *)a1->f0x30_64;
                    if ((uint8_t)v44 == 0) {
                        sub_141434390(v42, *(uint64_u *)(v48->f0x8_64 + 32));
                        v18 = (struct s_1411327e0_39 *)local_178;
                        goto L_b62;
                    }
                }
                sub_1454e4390(v42, v48->f0x8_64);
                v17 = 1;
                v18 = (struct s_1411327e0_39 *)local_178;
                goto L_b66;
            L_b62:
                if ((v18->f0x26e_8 & 2) != 0) {
                    v49 = sub_145031fd0(*(uint64_u *)&local_158[32], (uint8_t)v43);
                    v18 = (struct s_1411327e0_39 *)local_178;
                    v24 = *(uint128_t *)(v49 + 16);
                    v23 = *(uint128_t *)v49;
                } else {
                    v24 = *(uint128_t *)((void *)v18 + 256);
                    v23 = *(uint128_t *)((void *)v18 + 240);
                }
                v17 = 0;
            L_b66:
                local_170 = v43;
            }
        L_b67:
            if (*(uint8_t *)v30 != 0) goto continue_b85;
            v50 = *(uint32_u *)(v30 - 26);
            v51 = *(uint128_t *)(v30 - 146);
            v52 = *(uint16_u *)(v30 - 4);
            v53 = *(uint16_u *)(v30 - 2);
            *(uint128_t *)local_158 = 0;
            *(uint128_t *)local_128 = 0;
            local_f8 = 0;
            local_108 = 0;
            v54 = v_shuffle32x4(v50, v50, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = (v15 & 1) == 0;
            if (v55) {
                if (!v4) {
                    v56 = *(uint128_t *)(v30 - 130);
                    v57 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(v30 - 114)), 0, 0, 1, 2, 7);
                    v58 = v_shuffle32x4(v_fmul32x4(v56, *(uint128_u *)(v30 - 98)), 0, 0, 1, 2, 7);
                    v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v60 = v_shuffle32x4(v_fmul32x4(v20, v56), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    *(uint128_t *)local_158 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                    v63 = v_shuffle32x4(v_fmul32x4(v51, v19), 0, 0, 1, 2, 7);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7)), v54), v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
                }
            } else {
                sub_1448021c0(a1->f0x8_64, v52, &local_168, local_158, &local_f8);
                v65 = v_shuffle32x4(v_fmul32x4(v51, local_168), 0, 0, 1, 2, 7);
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v54);
                v18 = (struct s_1411327e0_39 *)local_178;
            }
            v67 = (v17 & 1) == 0;
            if (__builtin_expect(!!(v67), 0)) {
                if (v18 == NULL) {
                    v68 = 0;
                    v69 = 0;
                } else {
                    v70 = *(uint128_t *)(v30 - 82);
                    v71 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(v30 - 66)), 0, 0, 1, 2, 7);
                    v72 = v_shuffle32x4(v_fmul32x4(v70, *(uint128_u *)(v30 - 50)), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v74 = v_shuffle32x4(v_fmul32x4(v24, v70), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v68 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7)));
                    v77 = v_shuffle32x4(v_fmul32x4(v51, v23), 0, 0, 1, 2, 7);
                    *(uint128_t *)local_128 = v68;
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v69 = 0;
                    v54 = v_fsub32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)), v54), v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)));
                }
            } else {
                sub_1448021c0(a1->f0x10_64, v53, &local_168, local_128, &local_108);
                v79 = v_shuffle32x4(v_fmul32x4(v51, local_168), 0, 0, 1, 2, 7);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                v68 = *(uint128_t *)local_128;
                v69 = local_108;
                v54 = v_fsub32x4(v54, v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
            }
            v81 = v30 - 22;
            v82 = *(uint32_u *)v81;
            v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
            v84 = v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmax_x86_32x4(local_f8, v69));
            v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v68, u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc)), v84), *(uint128_u *)local_158);
            v86 = rcpps(v85);
            v87 = (uint128_t)as_u32(as_f32((uint32_t)v83) + 3.4028235e38f);
            v88 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fmuladd32x4(v83, v84, v54), v_fmuladd32x4(v_fmuladd32x4(v86, v85, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v83), 0), v_shuffle32x4(v87, v87, 0, 0, 0, 0));
            v89 = v_fsub32x4(v88, v83);
            *(uint32_u *)v81 = v88;
            if (v55) {
                if (!v4) {
                    v90 = v_fmul32x4(v89, *(uint128_u *)(v30 - 114));
                    v91 = v_fmul32x4(v89, *(uint128_u *)(v30 - 98));
                    v92 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
                    v93 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                    v95 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v28 = v_fmuladd32x4(v5, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7))), v28);
                    v19 = v_fadd32x4(v19, v90);
                    v20 = v_fadd32x4(v20, v91);
                }
            } else {
                sub_1448022a0(a1->f0x8_64, &local_168, v52, v89);
                v28 = v_fmuladd32x4(v5, local_168, v28);
            }
            v18 = (struct s_1411327e0_39 *)local_178;
            if (v67) {
                if (v18 != NULL) {
                    v96 = v_fmul32x4(v89, *(uint128_u *)(v30 - 66));
                    v97 = v_fmul32x4(v89, *(uint128_u *)(v30 - 50));
                    v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v23 = v_fadd32x4(v23, v96);
                    v24 = v_fadd32x4(v24, v97);
                    v28 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7))), *(uint128_u *)&local_128[16], v28);
                }
            } else {
                sub_1448022a0(a1->f0x10_64, &local_168, v53, v89);
                v18 = (struct s_1411327e0_39 *)local_178;
            }
        continue_b85:
            v31 = v31 + 1;
            v30 = v30 + 160;
        } while (v31 < a1->f0x40_16);
        v27 = local_16c;
    }
    v102 = (struct s_1411327e0_34 *)a1->f0x8_64;
    if (v102 != NULL) {
        sub_141434390(v102, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 8) + 32));
    }
    v103 = (struct s_1411327e0_35 *)a1->f0x10_64;
    if (v103 != NULL) {
        sub_141434390(v103, *(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 8) + 32));
    }
    v104 = (struct s_1411327e0_40 *)local_178;
    if (((v4 | v15) & 1) == 0) {
        v105 = v2->f0x26e_8;
        if (v105 >= 0) {
            if ((v105 & 2) != 0) {
                *(uint128_t *)local_158 = v19;
                *(uint128_t *)&local_158[16] = v20;
                sub_145032800((void *)v2 + 768, v27, local_158);
                v104 = (struct s_1411327e0_40 *)local_178;
            } else {
                *(uint128_t *)((void *)v2 + 240) = v19;
                *(uint128_t *)((void *)v2 + 256) = v20;
            }
        }
    }
    if ((((v104 == NULL) | v17) & 1) != 0) {
        return v28;
    }
    v106 = v104->f0x26e_8;
    if (v106 >= 0) {
        if ((v106 & 2) != 0) {
            v107 = local_170;
            *(uint128_t *)local_158 = v23;
            *(uint128_t *)&local_158[16] = v24;
            sub_145032800((void *)v104 + 768, v107, local_158);
        } else {
            *(uint128_t *)((void *)v104 + 240) = v23;
            *(uint128_t *)((void *)v104 + 256) = v24;
        }
    }
    return v28;
}

void sub_141133100(struct s_141133100_0 *a1, struct s_140237bc0_2 *a2)
{
    void *v1, *v48, *v51, *v52, *v53, *v97, *v99, *v100, *v101;
    struct s_141133100_32 *v2, *v38, *v55, *v56, *v89, *v103, *v104;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v49, v50, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v90, v91, v92, v93, v94, v95, v96, v98;
    uint64_t v12, v54, v102;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[320];
    uint8_t local_188[48];
    uint128_t local_148;
    uint8_t local_138[96];

    v1 = (void *)a1 + 16;
    *(uint64_u *)local_2c8 = 0x3f800000;
    *(uint64_u *)&local_2c8[8] = 0;
    *(uint64_u *)&local_2c8[24] = 0;
    *(uint64_u *)&local_2c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_2c8[32] = 0;
    *(uint64_u *)&local_2c8[40] = 0x3f800000;
    *(uint128_t *)&local_2c8[48] = 0;
    local_148 = *(uint128_t *)((void *)a1 + 128);
    sub_141133940(&local_148, a2, v1, local_188, &local_2f8, local_2c8);
    v2 = (struct s_141133100_32 *)a1->f0x8_64;
    if ((v2->f0x26e_8 & 2) != 0) {
        if (v2->f0x30c_8 == 0) {
            return;
        }
        v3 = *(uint128_t *)&local_2c8[32];
        v4 = *(uint128_t *)&local_2c8[80];
        v5 = local_2f8;
        v6 = *(uint128_t *)local_2c8;
        v7 = *(uint128_t *)&local_2c8[48];
        v8 = *(uint128_t *)local_188;
        v9 = *(uint128_t *)&local_188[16];
        v10 = *(uint128_t *)&local_188[32];
        *(uint128_t *)&local_2c8[192] = *(uint128_t *)&local_2c8[16];
        v11 = *(uint128_t *)&local_2c8[64];
        *(uint128_t *)&local_2c8[176] = v3;
        *(uint128_t *)&local_2c8[208] = v6;
        *(uint128_t *)&local_2c8[144] = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        *(uint128_t *)&local_2c8[112] = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        *(uint128_t *)&local_2c8[160] = v11;
        *(uint128_t *)&local_2c8[128] = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        *(uint128_t *)&local_2c8[96] = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v12 = 0;
        do {
            *(uint128_t *)&local_138[48] = 0;
            sub_1411322c0(a1->f0x8_64, (uint8_t)v12, local_138);
            v13 = *(uint128_t *)&local_138[48];
            v14 = *(uint128_t *)((void *)a1 + 64);
            *(uint128_t *)&local_2c8[304] = v_sub16x8(v13, v14);
            v15 = v_shuffle32x4(v_fsub32x4(v13, v14), *(uint128_u *)&local_2c8[304], 0, 1, 2, 7);
            v16 = *(uint128_t *)((void *)a1 + 32);
            v17 = *(uint128_t *)((void *)a1 + 48);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v15);
            v20 = *(uint128_t *)v1;
            v21 = v_shuffle32x4(v20, v17, 0, 4, 1, 5);
            v22 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
            v23 = (uint32_t)v19;
            v24 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v17, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v21, v22, 2, 6, 3, 7), v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v22, 0, 4, 1, 5))));
            v25 = (uint32_t)v24;
            v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_2c8[176], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_2c8[192], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_2c8[208], v7)));
            v28 = v_shuffle32x4(v27, v7, 0, 1, 2, 7);
            v29 = v_fround_rtz32x4(v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)));
            v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
            v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v7, v_shuffle32x4(v30, v30, 0, 0, 0, 0)), 0, 1, 2, 7);
            *(uint128_t *)&local_2c8[288] = v_sub16x8(v31, v13);
            v32 = v_shuffle32x4(v_fsub32x4(v31, v13), *(uint128_u *)&local_2c8[288], 0, 1, 2, 7);
            v33 = *(uint128_t *)((void *)a1 + 96);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v32);
            v36 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7), *(uint128_u *)((void *)a1 + 80)))), *(uint128_u *)&local_138[64]);
            *(uint128_t *)&local_2c8[272] = v_sub16x8(v31, v7);
            v37 = v_shuffle32x4(v_fsub32x4(v31, v7), *(uint128_u *)&local_2c8[272], 0, 1, 2, 7);
            v38 = (struct s_141133100_32 *)a1->f0x8_64;
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v37);
            v41 = (uint32_t)v36;
            v42 = v_fmuladd32x4(v10, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v9, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v8, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7)), *(uint128_u *)&local_2c8[128], v_fmuladd32x4(*(uint128_t *)&local_2c8[144], v_shuffle32x4(v40, v40, 2, 0, 5, 7), *(uint128_u *)&local_2c8[160])))));
            v43 = v_fsub32x4(*(uint128_t *)&local_138[80], v33);
            v44 = (uint32_t)v43;
            v45 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
            v46 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
            v47 = v_fmuladd32x4(v10, v46, v_fmuladd32x4(v9, v45, v_fmuladd32x4(v8, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v4)));
            if ((v38->f0x26e_8 & 2) != 0) {
                v48 = *(ptr_u *)((void *)v38 + (v12 << 3) + 784);
                v49 = *(uint128_t *)(v48 + 48);
                v50 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), *(uint128_u *)&local_2c8[96], v_fneg32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), *(uint128_u *)&local_2c8[112])));
                v51 = v48 + 224;
                *(uint128_t *)v51 = v_fadd32x4(v5, *(uint128_u *)v51);
                v52 = v48 + 208;
                *(uint128_t *)v52 = v_fadd32x4(v_fadd32x4(v35, v50), *(uint128_u *)v52);
                *(uint128_t *)(v48 + 288) = v42;
                *(uint128_t *)(v48 + 304) = v47;
            } else {
                v53 = (void *)v38 + 240;
                *(uint128_t *)v53 = v_fadd32x4(v35, *(uint128_u *)v53);
                v54 = a1->f0x8_64 + 256;
                *(uint128_t *)v54 = v_fadd32x4(v5, *(uint128_u *)v54);
                v55 = (struct s_141133100_32 *)a1->f0x8_64;
                local_2d8 = v42;
                VCALL(v55, 7)(v55, &local_2d8, v46, v45);
                v56 = (struct s_141133100_32 *)a1->f0x8_64;
                local_2e8 = v47;
                VCALL(v56, 8)(v56, &local_2e8);
            }
            v12 = v12 + 1;
        } while (v12 < v2->f0x30c_8);
    } else {
        v57 = local_2f8;
        *(uint128_t *)&local_138[48] = 0;
        sub_1411322c0(v2, 255, local_138);
        v58 = *(uint128_t *)&local_138[48];
        v59 = *(uint128_t *)((void *)a1 + 64);
        *(uint128_t *)&local_2c8[256] = v_sub16x8(v58, v59);
        v60 = v_shuffle32x4(v_fsub32x4(v58, v59), *(uint128_u *)&local_2c8[256], 0, 1, 2, 7);
        v61 = *(uint128_t *)((void *)a1 + 32);
        v62 = *(uint128_t *)((void *)a1 + 48);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_shuffle32x4(v61, 0, 0, 4, 1, 5);
        v65 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v63, v63, 1, 3), v60);
        v66 = *(uint128_t *)v1;
        v67 = (uint32_t)v65;
        v68 = v_shuffle32x4(v66, v62, 0, 4, 1, 5);
        v69 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v66, v62, 2, 6, 3, 7), v_shuffle32x4(v61, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v68, v64, 2, 6, 3, 7), v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v68, v64, 0, 4, 1, 5))));
        v70 = *(uint128_t *)&local_2c8[48];
        v71 = (uint32_t)v69;
        v72 = v_fmuladd32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), *(uint128_u *)&local_2c8[32], v_fmuladd32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), *(uint128_u *)&local_2c8[16], v_fmuladd32x4(v_shuffle32x4(v71, v71, 0, 0, 0, 0), *(uint128_u *)local_2c8, v70)));
        v73 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v74 = v_shuffle32x4(v72, v70, 0, 1, 2, 7);
        v75 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v73, v73), v74));
        v76 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v75));
        v77 = v_shuffle32x4(v_shuffle32x4(v72, v_fmuladd32x4(v_fneg32x4(v75), u128(0x4200000042000000, 0x4200000042000000), v74), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v76, v76, 0, 0, 0, 0), v70), 0, 1, 2, 7);
        *(uint128_t *)&local_2c8[240] = v_sub16x8(v77, v58);
        v78 = v_shuffle32x4(v_fsub32x4(v77, v58), *(uint128_u *)&local_2c8[240], 0, 1, 2, 7);
        v79 = *(uint128_t *)&local_188[32];
        v80 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v81 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v80, v80, 1, 3), v78);
        v82 = *(uint128_t *)((void *)a1 + 96);
        v83 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v_shuffle32x4(v65, v65, 1, 2, 4, 7), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_shuffle32x4(v65, v65, 2, 0, 5, 7), *(uint128_u *)((void *)a1 + 80))));
        v84 = v_fadd32x4(v83, *(uint128_u *)&local_138[64]);
        v85 = *(uint128_t *)local_188;
        v86 = *(uint128_t *)&local_188[16];
        *(uint128_t *)&local_2c8[224] = v_sub16x8(v77, v70);
        v87 = v_shuffle32x4(v_fsub32x4(v77, v70), *(uint128_u *)&local_2c8[224], 0, 1, 2, 7);
        v88 = *(uint128_t *)&local_2c8[80];
        v89 = (struct s_141133100_32 *)a1->f0x8_64;
        v90 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v87, v87, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v91 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v90, v90, 1, 3), v87);
        v92 = (uint32_t)v84;
        v93 = v_fsub32x4(*(uint128_t *)&local_138[80], v82);
        v94 = (uint32_t)v93;
        v95 = v_fmuladd32x4(v79, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmuladd32x4(v85, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v88)));
        v96 = v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v85, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_shuffle32x4(v91, v91, 2, 0, 5, 7), *(uint128_u *)&local_2c8[64])))));
        if ((v89->f0x26e_8 & 2) != 0) {
            v97 = (void *)v89->f0xb08_64;
            v98 = *(uint128_t *)(v97 + 48);
            v99 = v97 + 224;
            *(uint128_t *)v99 = v_fadd32x4(v57, *(uint128_u *)v99);
            v100 = v97 + 208;
            *(uint128_t *)v100 = v_fadd32x4(v_fadd32x4(v81, v_fmuladd32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v_shuffle32x4(v57, v57, 1, 2, 4, 7))))), *(uint128_u *)v100);
            *(uint128_t *)(v97 + 288) = v96;
            *(uint128_t *)(v97 + 304) = v95;
        } else {
            v101 = (void *)v89 + 240;
            *(uint128_t *)v101 = v_fadd32x4(v81, *(uint128_u *)v101);
            v102 = a1->f0x8_64 + 256;
            *(uint128_t *)v102 = v_fadd32x4(v57, *(uint128_u *)v102);
            v103 = (struct s_141133100_32 *)a1->f0x8_64;
            local_2d8 = v96;
            VCALL(v103, 7)(v103, &local_2d8, v83, v87);
            v104 = (struct s_141133100_32 *)a1->f0x8_64;
            local_2e8 = v95;
            VCALL(v104, 8)(v104, &local_2e8);
        }
    }
    return;
}

void sub_141133940(void *a1, struct s_140237bc0_2 *a2, struct s_140237bc0_1 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81;
    struct s_141133940_32 *v2;
    void *v3;
    uint128_t local_d8;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_141133940_32 *)a6;
    v3 = (void *)a5;
    local_d8 = v1;
    sub_140237bc0(&local_d8, a3, a2, v2);
    v4 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 16), 4, 5, 6, 3);
    v2->f0x1c_32 = 0;
    v5 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 32), 4, 5, 6, 3);
    v2->f0x2c_32 = 0;
    v6 = *(uint128_t *)((void *)a3 + 64);
    *(uint128_t *)((void *)v2 + 64) = v_fmuladd32x4(v1, v_fsub32x4(*(uint128_t *)((void *)a2 + 64), v6), v6);
    v7 = *(uint128_t *)((void *)a3 + 80);
    *(uint128_t *)((void *)v2 + 80) = v_fmuladd32x4(v1, v_fsub32x4(*(uint128_t *)((void *)a2 + 80), v7), v7);
    v8 = *(uint128_t *)a3;
    v9 = *(uint128_t *)((void *)a3 + 48);
    v10 = *(uint128_t *)((void *)a3 + 16);
    v11 = *(uint128_t *)((void *)a3 + 32);
    v12 = *(uint128_t *)v2;
    v13 = v_shuffle32x4(v8, v11, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
    v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v9);
    v19 = v_shuffle32x4(v_shuffle32x4(v8, v11, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v20 = (uint32_t)v18;
    v21 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fmuladd32x4(v_fneg32x4(v19), v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15))));
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = rsqrtps(v24);
    v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
    v27 = rcpps(v26);
    v28 = v_select32x4(v_fcmp_oeq32x4(v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27));
    v29 = v_fmul32x4(v28, v15);
    v30 = v_fmul32x4(v28, v19);
    v31 = v_fmul32x4(v28, v16);
    v32 = *(uint128_t *)((void *)v2 + 48);
    v33 = (uint32_t)v29;
    v34 = v_fmuladd32x4(v5, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
    v35 = (uint32_t)v31;
    *(uint128_t *)a4 = v34;
    v36 = v_fmuladd32x4(v5, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    v37 = (uint32_t)v30;
    v38 = (uint32_t)v23;
    v39 = v_fmuladd32x4(v5, v_shuffle32x4(v30, v30, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v30, v30, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v40 = v_fmuladd32x4(v5, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v4, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmuladd32x4(v12, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v32)));
    v41 = v_fadd32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v42 = v_shuffle32x4(v36, v41, 0, 1, 2, 4);
    v43 = v_shuffle32x4(v39, v41, 0, 1, 2, 6);
    *(uint128_t *)(a4 + 16) = v42;
    *(uint128_t *)(a4 + 32) = v43;
    v44 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v45 = v_shuffle32x4(v40, v32, 0, 1, 2, 7);
    v46 = v_fround_rtz32x4(v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v44, v44)));
    v47 = v_shuffle32x4(v_shuffle32x4(v34, v42, 4, 5, 2, 3), v39, 0, 5, 2, 3);
    v48 = v_shuffle32x4(v47, v47, 1, 2, 4, 4);
    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
    v50 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v46), u128(0x4200000042000000, 0x4200000042000000), v45), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v32), 0, 1, 2, 7);
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_shuffle32x4(v43, v_shuffle32x4(v34, v36, 0, 5, 2, 3), 4, 5, 2, 3);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
    *(uint128_t *)(a4 + 48) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v50);
    v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
    v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v56 = rsqrtps(v55);
    v57 = v_shuffle32x4(v_shuffle32x4(v42, v39, 4, 5, 2, 3), v34, 2, 0, 5, 4);
    v58 = v_fadd32x4(v48, v57);
    v59 = v_fsub32x4(v57, v48);
    v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
    v62 = (uint32_t)v60;
    v63 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
    v64 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    v65 = (uint32_t)v34;
    v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v67 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
    v68 = (uint32_t)v_fcmp_olt32x4(0, v54);
    v69 = v_select32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v67) & v_fcmp_olt32x4(v64, v67), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v64), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v55, 4, 1, 2, 3)))));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v72 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
    v74 = v_fmul32x4(v71, v71);
    v75 = v_fmuladd32x4(v_fmul32x4(v74, v74), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v76 = rsqrtps(v73);
    v77 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v73);
    v78 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
    v80 = rsqrtps(v79);
    v81 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v79) & v_fmul32x4(v69, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
    *(uint128_t *)v3 = v_fmul32x4(v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v75), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v75)), v_fadd32x4(v81, v81));
    return;
}
