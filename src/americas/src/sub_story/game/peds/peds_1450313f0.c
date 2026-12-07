#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/peds/peds_14017b6e0.h"
#include "americas/src/sub_story/game/peds/peds_14017bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/physics/physics_14489c930.h"
#include "americas/src/sub_story/game/physics/physics_14489d100.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_14489f160.h"
#include "americas/src/sub_story/game/physics/physics_1448a0ca0.h"
#include "americas/src/sub_story/game/physics/physics_1448a3600.h"
#include "americas/src/sub_story/game/renderer/renderer_144f464c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46be0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_1451eebf0.h"
#include "americas/src/sub_story/game/physics/physics_145336410.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450313f0(struct s_140178640_0 *a1, uint8_t a2, uint64_t a3)
{
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    if (a2 > 21) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_145031770(a1, (uint8_t)a3); return;
    case 1:
        sub_140179e80(a1, (uint8_t)a3); return;
    case 2:
        sub_1401786a0(a1, (uint8_t)a3); return;
    case 3:
        sub_140179da0(a1, (uint8_t)a3); return;
    case 4:
        sub_140179e80(a1, (uint8_t)a3); return;
    case 5:
        sub_145031520(a1, (uint8_t)a3); return;
    case 6:
        sub_140178620(a1, (uint8_t)a3); return;
    case 7:
        sub_14489da20(a1, (uint8_t)a3); return;
    case 8:
        sub_14489dfb0(a1, (uint8_t)a3); return;
    case 9:
        sub_140178600(a1, (uint8_t)a3); return;
    case 10:
        sub_14489d100(a1, (uint8_t)a3); return;
    case 11:
        sub_1448a0ca0(a1, (uint8_t)a3); return;
    case 12:
        sub_140178660(a1, (uint8_t)a3); return;
    case 13:
        sub_145031540(a1, (uint8_t)a3); return;
    case 14:
        sub_140179e20(a1, (uint8_t)a3); return;
    case 15:
        sub_1450315a0(a1, (uint8_t)a3); return;
    case 16:
        sub_14489f160(a1, (uint8_t)a3); return;
    case 17:
        sub_14489c930(a1, (uint8_t)a3); return;
    case 18:
        sub_145032890(a1, (uint8_t)a3); return;
    case 19:
        sub_145033890(a1);
        break;
    case 20:
        sub_1401787d0(a1, (uint8_t)a3); return;
    case 21:
        sub_140178640(a1, (uint8_t)a3, a3, g_146767fac); return;
    default:
        __unreachable();
    }
    return;
}

void sub_145031520(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + 16;
    if ((*(uint8_t *)a1 & 1) == 0) {
        sub_145032b50(v1, a2); return;
    }
    sub_145033080(v1, a2); return;
}

void sub_145031540(void *a1, uint8_t a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        sub_145033080(a1 + 16, a2);
        v2 = *(uint32_u *)a1;
    }
    if ((v2 & 2) != 0) {
        sub_140178de0(((v2 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a1 + 240) + 16, a2);
    }
    return;
}

void sub_1450315a0(struct s_1450315a0_0 *a1, uint8_t a2)
{
    struct s_1450315a0_32 *v1;
    uint128_t v2, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    void *v3, *v4, *v14, *v15;
    struct s_1450315a0_33 *v13;

    v1 = (struct s_1450315a0_32 *)a1->f0x70_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        if ((v1->f0x26e_8 & 2) == 0) {
            v3 = (void *)v1 + 208;
            v4 = (void *)v1 + 224;
        } else {
            v3 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x1f0_8);
            v4 = v3 + 16;
        }
        v5 = *(uint128_t *)v3;
        v6 = *(uint128_t *)v4;
        v7 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 144)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v5, *(uint128_u *)((void *)a1 + 128)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
        v10 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 176)), 0, 0, 1, 2, 7);
        v11 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)((void *)a1 + 160)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
        v2 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    }
    v13 = (struct s_1450315a0_33 *)a1->f0x78_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if ((v13->f0x26e_8 & 2) != 0) {
            v14 = (void *)sub_145031fd0((void *)v13 + 768, a1->f0x1f1_8);
            v15 = v14 + 16;
        } else {
            v14 = (void *)v13 + 208;
            v15 = (void *)v13 + 224;
        }
        v16 = *(uint128_t *)v14;
        v17 = *(uint128_t *)v15;
        v18 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 272)), 0, 0, 1, 2, 7);
        v19 = v_shuffle32x4(v_fmul32x4(v16, *(uint128_u *)((void *)a1 + 256)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)((void *)a1 + 304)), 0, 0, 1, 2, 7);
        v22 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)((void *)a1 + 288)), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v21, 0, 2, 4, 6), v_shuffle32x4(v22, v21, 1, 3, 5, 7));
        v2 = v_fsub32x4(v2, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))));
    }
    if (__builtin_expect(!!(a1->f0x61_8 != 1), 0)) {
        v24 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)((void *)a1 + 16), v_fmuladd32x4(v_fsub32x4(v2, *(uint128_u *)((void *)a1 + 416)), *(uint128_t *)((void *)a1 + 32), *(uint128_u *)a1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(uint128_u *)((void *)a1 + 64), *(uint128_t *)((void *)a1 + 48));
    } else {
        v24 = *(uint128_t *)((void *)a1 + 48);
    }
    v25 = *(uint128_t *)((void *)a1 + 80);
    *(uint128_t *)((void *)a1 + 464) = v_fmuladd32x4(v_fneg32x4(v25), v24, u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)a1 + 480) = v_fmul32x4(v25, v24);
    sub_145032b50((void *)a1 + 112, a2); return;
}

__regs_t sub_145031770(struct s_145031770_0 *a1, uint8_t a2)
{
    struct s_145031770_32 *rdi;
    uint64_t rbp;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    void *rax;
    struct s_145031770_32 *v1, *v7, *v15, *v19, *v32, *v34, *v90, *v94;
    void *v2, *v4, *v5, *v9, *v10, *v13, *v20, *v21, *v35, *v36, *v47, *v53, *v85, *v92, *v96;
    uint8_t v3, v8;
    uint128_t v6, v11, v12, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v86, v87, v89;
    uint64_t v14, v88, v93, v97;
    uint8_t v18, v33, v91, v95;
    struct s_145033590_0 *v98;
    uint128_t local_128;
    uint8_t local_118[48];

    v1 = (struct s_145031770_32 *)a1->f0x8_64;
    v2 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        v3 = *(uint8_t *)(v2 + 398);
        rbp = (rbp & 0xffffffffffffff00) | v3;
        if ((v1->f0x26e_8 & 2) != 0) {
            v4 = (void *)sub_145031fd0((void *)v1 + 768, v3);
            v5 = v4 + 16;
            rdi = v1;
        } else {
            v5 = (void *)v1 + 224;
            v4 = (void *)v1 + 208;
        }
        xmm8 = *(uint128_t *)v5;
        xmm11 = *(uint128_t *)v4;
        rax = (void *)sub_1450322f0(v1);
        v6 = *(uint32_u *)rax;
        xmm10 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    }
    v7 = (struct s_145031770_32 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = *(uint8_t *)(v2 + 399);
        rdi = (struct s_145031770_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | v8);
        if ((v7->f0x26e_8 & 2) != 0) {
            v9 = (void *)sub_145031fd0((void *)v7 + 768, v8);
            v10 = v9 + 16;
        } else {
            v10 = (void *)v7 + 224;
            v9 = (void *)v7 + 208;
        }
        xmm7 = *(uint128_t *)v10;
        xmm9 = *(uint128_t *)v9;
        rax = (void *)sub_1450322f0(v7);
        v11 = *(uint32_u *)rax;
        *(uint128_t *)&local_118[32] = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    }
    if (__builtin_expect(!!(a1->f0x20_16 == 0), 0)) {
        v12 = 0;
    } else {
        v13 = v2 + 408;
        v14 = 0;
        v12 = 0;
        do {
            if (*(uint8_t *)v13 != 0) goto continue_b24;
            v15 = (struct s_145031770_32 *)a1->f0x8_64;
            if (__builtin_expect(!!(v15 == NULL), 1)) {
                v16 = 0;
                v17 = 0;
            } else {
                if (v14 != 0 && *(uint8_t *)(v13 - 12) == 0) {
                    v18 = v15->f0x26e_8;
                    if (v18 >= 0) {
                        if ((v18 & 2) == 0) {
                            *(uint128_t *)local_118 = xmm11;
                            VCALL(v15, 7)(v15, local_118);
                            local_128 = xmm8;
                            VCALL(v15, 8)(v15, &local_128);
                        } else {
                            *(uint128_t *)local_118 = xmm11;
                            *(uint128_t *)&local_118[16] = xmm8;
                            sub_145032800((void *)v15 + 768, (uint8_t)rbp, local_118);
                        }
                    }
                    v19 = (struct s_145031770_32 *)a1->f0x8_64;
                    if ((v19->f0x26e_8 & 2) == 0) {
                        v21 = (void *)v19 + 208;
                        v20 = (void *)v19 + 224;
                    } else {
                        v21 = (void *)sub_145031fd0((void *)v19 + 768, *(uint8_t *)(v13 - 10));
                        v20 = v21 + 16;
                    }
                    xmm8 = *(uint128_t *)v20;
                    xmm11 = *(uint128_t *)v21;
                    rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v13 - 10);
                }
                v22 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(v13 - 344)), 0, 0, 1, 2, 7);
                v23 = v_shuffle32x4(v_fmul32x4(xmm11, *(uint128_u *)(v13 - 408)), 0, 0, 1, 2, 7);
                v24 = v_shuffle32x4(v_fmul32x4(xmm11, *(uint128_u *)(v13 - 392)), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v27 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(v13 - 312)), 0, 0, 1, 2, 7);
                v28 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)(v13 - 328)), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v27, 0, 2, 4, 6), v_shuffle32x4(v28, v27, 1, 3, 5, 7));
                v30 = v_shuffle32x4(v_fmul32x4(xmm11, *(uint128_u *)(v13 - 376)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v24, v30, 0, 2, 4, 6), v_shuffle32x4(v24, v30, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
                v17 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
            }
            v32 = (struct s_145031770_32 *)a1->f0x10_64;
            if (v32 != NULL) {
                if (__builtin_expect(!!(v14 != 0 && *(uint8_t *)(v13 - 11) == 0), 0)) {
                    v33 = v32->f0x26e_8;
                    if (v33 >= 0) {
                        if ((v33 & 2) == 0) {
                            *(uint128_t *)local_118 = xmm9;
                            VCALL(v32, 7)(v32, local_118);
                            local_128 = xmm7;
                            VCALL(v32, 8)(v32, &local_128);
                            rdi = v32;
                        } else {
                            *(uint128_t *)local_118 = xmm9;
                            *(uint128_t *)&local_118[16] = xmm7;
                            sub_145032800((void *)v32 + 768, (uint8_t)(uint64_t)rdi, local_118);
                        }
                    }
                    v34 = (struct s_145031770_32 *)a1->f0x10_64;
                    if ((v34->f0x26e_8 & 2) == 0) {
                        v36 = (void *)v34 + 208;
                        v35 = (void *)v34 + 224;
                    } else {
                        v36 = (void *)sub_145031fd0((void *)v34 + 768, *(uint8_t *)(v13 - 9));
                        v35 = v36 + 16;
                    }
                    xmm7 = *(uint128_t *)v35;
                    xmm9 = *(uint128_t *)v36;
                    rdi = (struct s_145031770_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | *(uint8_t *)(v13 - 9));
                }
                v37 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(v13 - 200)), 0, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)(v13 - 408)), 0, 0, 1, 2, 7);
                v39 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)(v13 - 392)), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v42 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(v13 - 168)), 0, 0, 1, 2, 7);
                v43 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)(v13 - 184)), 0, 0, 1, 2, 7);
                v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
                v45 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)(v13 - 376)), 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v39, v45, 0, 2, 4, 6), v_shuffle32x4(v39, v45, 1, 3, 5, 7));
                v17 = v_fsub32x4(v_fadd32x4(v17, v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
                v16 = v_fsub32x4(v_fadd32x4(v16, v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
            }
            v47 = v13 - 28;
            v48 = *(uint32_u *)v47;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint32_u *)(v13 - 40);
            v51 = *(uint32_u *)(v13 - 48);
            v52 = *(uint32_u *)(v13 - 16);
            v53 = v13 - 24;
            v54 = *(uint64_u *)v53;
            v55 = (uint64_t)v_fsub32x4((uint128_t)*(uint64_u *)(v13 - 36), v17);
            v56 = v_fmul32x4(v_shuffle64x2(v55, v55, 0, 0), *(uint128_u *)(v13 - 360));
            v57 = v_shuffle32x4(v54, v54, 0, 1, 4, 4);
            v58 = (uint128_t)as_u32(as_f32((uint32_t)v49) * *(float_u *)(v13 - 44));
            v59 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v57);
            v60 = v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fadd32x4(v16, v_shuffle32x4(v58, v58, 0, 0, 0, 0))), v49), 0);
            v61 = v_fmul32x4(v59, v59);
            v62 = v_fsub32x4(v60, v49);
            v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
            v65 = rsqrtps(v64);
            v66 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64);
            v67 = rcpps(v66);
            v68 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v66) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_fmin_x86_32x4(v66, v_fmul32x4(v60, v_shuffle32x4(v52, v52, 0, 0, 0, 0)))), v59);
            v69 = v_fsub32x4(v68, v57);
            v70 = (uint32_t)v69;
            v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
            v72 = v_shuffle32x4(v69, v69, 1, 1, 5, 5);
            if (__builtin_expect(!!(a1->f0x8_64 != 0), 0)) {
                v73 = v_fmuladd32x4(v72, *(uint128_u *)(v13 - 248), v_fmuladd32x4(v71, *(uint128_u *)(v13 - 264), v_fmul32x4(v62, *(uint128_u *)(v13 - 296))));
                v74 = v_fmuladd32x4(v72, *(uint128_u *)(v13 - 216), v_fmuladd32x4(v71, *(uint128_u *)(v13 - 232), v_fmul32x4(v62, *(uint128_u *)(v13 - 280))));
                v75 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
                v76 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v77 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v78 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v12 = v_fmuladd32x4(xmm10, v_fadd32x4(v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))), v12);
                xmm11 = v_fadd32x4(xmm11, v73);
                xmm8 = v_fadd32x4(v74, xmm8);
            }
            if (__builtin_expect(!!(a1->f0x10_64 != 0), 1)) {
                v79 = v_fmuladd32x4(v72, *(uint128_u *)(v13 - 104), v_fmuladd32x4(v71, *(uint128_u *)(v13 - 120), v_fmul32x4(v62, *(uint128_u *)(v13 - 152))));
                v80 = v_fmuladd32x4(v72, *(uint128_u *)(v13 - 72), v_fmuladd32x4(v71, *(uint128_u *)(v13 - 88), v_fmul32x4(v62, *(uint128_u *)(v13 - 136))));
                v81 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                v82 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                xmm9 = v_fadd32x4(xmm9, v79);
                xmm7 = v_fadd32x4(v80, xmm7);
                v12 = v_fmuladd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7))), *(uint128_u *)&local_118[32], v12);
            }
            *(uint32_u *)v47 = v60;
            *(uint64_u *)v53 = v68;
            if (a2 != 0) {
                v85 = v13 - 56;
                v86 = v_shuffle32x4(v68, v60, 0, 1, 4, 4);
                v87 = v_shuffle32x4(v86, v86, 2, 0, 5, 7);
                v88 = *(uint64_u *)v85 + 16;
                *(uint128_t *)*(uint64_u *)v85 = v87;
                v89 = *(uint128_t *)v88;
                *(uint128_t *)v88 = v_shuffle32x4(v_fadd32x4(v89, v87), v89, 0, 1, 2, 7);
            }
        continue_b24:
            rax = (void *)(uint64_t)a1->f0x20_16;
            v14 = v14 + 1;
            v13 = v13 + 416;
        } while (v14 < (uint64_t)rax);
    }
    v90 = (struct s_145031770_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v90 != NULL), 0)) {
        v91 = v90->f0x26e_8;
        if (v91 < 0) {
            rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)v91);
        } else if ((v91 & 2) != 0) {
            *(uint128_t *)local_118 = xmm11;
            *(uint128_t *)&local_118[16] = xmm8;
            ((void (*)(FD_ANYARGS))sub_145032800)((void *)v90 + 768, (uint8_t)rbp, local_118,   &rax);
        } else {
            *(uint128_t *)local_118 = xmm11;
            v92 = (void *)v90->f0x0_64;
            v93 = *(uint64_u *)(v92 + 56);
            if (v93 != (uint64_t)class_146622660__vf7) {
                ((fn_t)v93)(v90, local_118);
                v92 = (void *)v90->f0x0_64;
            } else {
                *(uint128_t *)((void *)v90 + 208) = *(uint128_t *)local_118;
            }
            local_128 = xmm8;
            rax = *(ptr_u *)(v92 + 64);
            if (__builtin_expect(!!((void *)rax != class_146622660__vf8), 1)) {
                rax = (void *)((fn_t)rax)(v90, &local_128);
            } else {
                *(uint128_t *)((void *)v90 + 224) = local_128;
            }
        }
    }
    v94 = (struct s_145031770_32 *)a1->f0x10_64;
    if (v94 != NULL) {
        v95 = v94->f0x26e_8;
        if (v95 < 0) {
            rax = (void *)(((uint64_t)rax & 0xffffffffffffff00) | (uint8_t)v95);
        } else if ((v95 & 2) != 0) {
            *(uint128_t *)local_118 = xmm9;
            *(uint128_t *)&local_118[16] = xmm7;
            ((void (*)(FD_ANYARGS))sub_145032800)((void *)v94 + 768, (uint8_t)(uint64_t)rdi, local_118,   &rax);
        } else {
            *(uint128_t *)local_118 = xmm9;
            v96 = (void *)v94->f0x0_64;
            v97 = *(uint64_u *)(v96 + 56);
            if (__builtin_expect(!!(v97 != (uint64_t)class_146622660__vf7), 0)) {
                ((fn_t)v97)(v94, local_118);
                v96 = (void *)v94->f0x0_64;
            } else {
                *(uint128_t *)((void *)v94 + 208) = *(uint128_t *)local_118;
            }
            local_128 = xmm7;
            rax = *(ptr_u *)(v96 + 64);
            if (__builtin_expect(!!((void *)rax != class_146622660__vf8), 0)) {
                rax = (void *)((fn_t)rax)(v94, &local_128);
            } else {
                *(uint128_t *)((void *)v94 + 224) = local_128;
            }
        }
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v98 = (struct s_145033590_0 *)a1->f0x0_64;
        if (v98 != NULL) {
            ((void (*)(FD_ANYARGS))sub_145033590)(v98,   &rax);
        }
    }
    return __regs(  (uint64_t)rax,   v12);
}

void *sub_145031fd0(struct s_145032000_0 *a1, uint8_t a2)
{
    sub_145032000(a1, a2);
    return (void *)(*(uint64_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16) + 208);
}

void sub_145032000(struct s_145032000_0 *a1, uint8_t a2)
{
    struct s_145032000_32 *v1, *v5;
    uint32_t v2, v3, v9, v11, v13, v14, v15, v17, v18, v20;
    bool v4;
    uint64_t v6;
    uint8_t v7, v8, v12, v16, v19;
    struct s_145032000_34 *v10;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16);
    v2 = v1->f0x1d4_32;
    v3 = a1->f0x4_32 & v2;
    v4 = v3 == 0;
    if (v4) {
        v5 = v1;
    } else {
        v6 = *(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint8_t)(31 - clz32(-v3 & v3)) << 3) + 16) + 473);
        v5 = *(ptr_u *)((void *)a1 + (v6 << 3) + 16);
    }
    v7 = v1->f0x1d8_8;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = v7;
        v9 = v5->f0x1d0_32;
        do {
            v10 = *(ptr_u *)((void *)a1 + ((uint64_t)v8 << 3) + 16);
            v11 = v9 | v10->f0x1d0_32;
            v12 = *(uint8_t *)(*(uint64_u *)((void *)a1 + ((uint64_t)v10->f0x1d9_8 << 3) + 16) + 472);
            v8 = v12;
            v9 = v11;
        } while (v8 != 0);
        v13 = v11 & a1->f0x0_32;
        if (v13 == 0) goto L_b5;
        v14 = v13;
    } else {
        v15 = ~v2 & a1->f0x0_32 & v5->f0x1d0_32;
        if (v15 == 0) goto L_b5;
        v14 = v15;
    }
    do {
        v16 = (uint8_t)clz32(v14) ^ 0x1f;
        sub_1450324c0(a1, v16);
        v17 = v14 & rol32(0xfffffffe, v16 & 0x1f);
        v14 = v17;
    } while (v14 != 0);
L_b5:
    if (!v4) {
        v18 = v3;
        do {
            v19 = 31 - (uint8_t)clz32(-v18 & v18);
            sub_145032100(a1, v19);
            v20 = ~(uint32_t)((uint64_t)1 << (v19 & 0x3f)) & v18;
            v18 = v20;
        } while (v18 != 0);
    }
    return;
}

void sub_145032100(struct s_145032100_0 *a1, uint64_t a2)
{
    struct s_145032100_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v10, *v11, *v12;
    uint128_t v7, v8, v13;
    uint64_t v9;
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)((uint32_t)a2 - 1) << 3) + 280);
    v2 = (void *)v1 + 448;
    v3 = (void *)v1 + 464;
    v4 = *(ptr_u *)((void *)a1 + ((uint64_t)v1->f0x38c_8 << 3) + 16);
    v5 = v4 + 208;
    *(uint128_t *)&local_68[32] = *(uint128_t *)v5;
    v6 = v4 + 224;
    *(uint128_t *)&local_68[48] = *(uint128_t *)v6;
    v7 = *(uint128_t *)v2;
    v8 = *(uint128_t *)v3;
    *(uint128_t *)local_88 = *(uint128_t *)v5;
    *(uint128_t *)&local_88[16] = *(uint128_t *)v6;
    *(uint128_t *)&local_88[16] = v_fsub32x4(*(uint128_t *)&local_88[16], v8);
    *(uint128_t *)local_88 = v_fsub32x4(*(uint128_t *)local_88, v7);
    v9 = *(uint64_u *)(v1->f0x0_64 + 96);
    if (__builtin_expect(!!(v9 != (uint64_t)class_14667ae50__vf12), 0)) {
        if (v9 != (uint64_t)class_14667cf40__vf12) {
            ((fn_t)v9)(v1, local_88, local_68);
        } else {
            class_14667cf40__vf12((struct class_14667cf40 *)v1, local_88, local_68);
        }
    } else {
        class_14667ae50__vf12((struct class_14667ae50 *)v1, local_88, local_68);
    }
    v10 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint8_t)a2 << 3) + 16);
    v11 = v10 + 224;
    v12 = v10 + 208;
    v13 = *(uint128_t *)v12;
    *(uint128_t *)v11 = v_fadd32x4(*(uint128_t *)v11, *(uint128_u *)&local_68[16]);
    *(uint128_t *)v12 = v_fadd32x4(v13, *(uint128_u *)local_68);
    *(uint128_t *)v3 = *(uint128_t *)&local_68[48];
    *(uint128_t *)v2 = *(uint128_t *)&local_68[32];
    a1->f0x4_32 = a1->f0x4_32 & ~(uint32_t)((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    return;
}

uint128_t class_14667cf40__vf12(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 960)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 944)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f0_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 912), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 928), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}

void *sub_1450322f0(void *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return a1 + ((uint64_t)(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4829) == 1) << 2) + 728;
}

uint128_t class_14667ae50__vf12(struct class_14667ae50 *self, struct s_145032350_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)&a2->f0x10_32;
    v2 = *(uint128_t *)((void *)self + 1392);
    v3 = *(uint128_t *)((void *)self + 1072);
    v4 = *(uint128_t *)((void *)self + 1056);
    v5 = *(uint128_t *)((void *)self + 960);
    v6 = *(uint128_t *)((void *)self + 976);
    v7 = *(uint128_t *)((void *)self + 992);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmuladd32x4(v8, v_shuffle32x4(v1, v1, 1, 2, 4, 7), *(uint128_u *)a2));
    v12 = *(uint128_t *)((void *)self + 1088);
    v13 = v_shuffle32x4(v4, v12, 0, 4, 1, 5);
    v14 = a2->f0x10_32;
    v15 = a2->f0x18_32;
    v16 = a2->f0x14_32;
    v17 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v19 = (uint32_t)v11;
    v20 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v4, v12, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v10, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v10, 0, 4, 1, 5))))), v1), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v17, 0, 4, 1, 5))))));
    *(uint128_t *)(a3 + 16) = v20;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 2, 0, 5, 7), v11));
    return v8;
}

void sub_1450324c0(void *a1, uint64_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v7, *v9, *v10, *v11, *v12, *v13;
    struct s_1450324c0_32 *v3;
    uint128_t v6, v8;
    uint8_t local_58[32];

    v1 = (uint64_t)a1 + ((uint64_t)(uint8_t)a2 << 3) + 16;
    v2 = (void *)(*(uint64_u *)v1 + 240);
    v3 = *(ptr_u *)(a1 + ((uint64_t)(uint8_t)((uint32_t)a2 - 1) << 3) + 280);
    v4 = *(ptr_u *)(a1 + ((uint64_t)v3->f0x38c_8 << 3) + 16);
    v5 = *(uint64_u *)(v3->f0x0_64 + 88);
    if (__builtin_expect(!!(v5 != (uint64_t)class_14667ae50__vf11), 0)) {
        if (v5 != (uint64_t)class_14667cf40__vf11) {
            ((fn_t)v5)(v3, v2, local_58);
        } else {
            class_14667cf40__vf11((struct class_14667cf40 *)v3, v2, local_58);
        }
    } else {
        class_14667ae50__vf11((struct class_14667ae50 *)v3, v2, local_58);
    }
    v6 = *(uint128_t *)&local_58[16];
    v7 = (void *)v3 + 464;
    *(uint128_t *)v7 = v_fadd32x4(v6, *(uint128_u *)v7);
    v8 = *(uint128_t *)local_58;
    v9 = (void *)v3 + 448;
    *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
    if (*(uint8_t *)(*(uint64_u *)v1 + 472) != (uint8_t)a2) {
        v10 = v4 + 224;
        *(uint128_t *)v10 = v_fadd32x4(v6, *(uint128_u *)v10);
        v11 = v4 + 208;
        *(uint128_t *)v11 = v_fadd32x4(v8, *(uint128_u *)v11);
        v12 = v4 + 256;
        *(uint128_t *)v12 = v_fadd32x4(v6, *(uint128_u *)v12);
        v13 = v4 + 240;
        *(uint128_t *)v13 = v_fadd32x4(v8, *(uint128_u *)v13);
    }
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint32_u *)a1 = *(uint32_u *)a1 & ~(uint32_t)((uint64_t)1 << ((uint8_t)a2 & 0x3f));
    return;
}

uint128_t class_14667ae50__vf11(struct class_14667ae50 *self, struct s_145032610_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)&a2->f0x10_32;
    v2 = *(uint128_t *)((void *)self + 1392);
    v3 = *(uint128_t *)((void *)self + 1024);
    v4 = *(uint128_t *)((void *)self + 1008);
    v5 = *(uint128_t *)((void *)self + 912);
    v6 = *(uint128_t *)((void *)self + 928);
    v7 = *(uint128_t *)((void *)self + 944);
    v8 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v3, 0, 0, 4, 1, 5);
    v11 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_fmuladd32x4(v8, v_shuffle32x4(v1, v1, 1, 2, 4, 7), *(uint128_u *)a2));
    v12 = *(uint128_t *)((void *)self + 1040);
    v13 = v_shuffle32x4(v4, v12, 0, 4, 1, 5);
    v14 = a2->f0x10_32;
    v15 = a2->f0x18_32;
    v16 = a2->f0x14_32;
    v17 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v5, v7, 0, 4, 1, 5);
    v19 = (uint32_t)v11;
    v20 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v4, v12, 2, 6, 3, 7), v_shuffle32x4(v3, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v13, v10, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_shuffle32x4(v13, v10, 0, 4, 1, 5))))), v1), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v5, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v17, 0, 4, 1, 5))))));
    *(uint128_t *)(a3 + 16) = v20;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmuladd32x4(v9, v_shuffle32x4(v20, v20, 2, 0, 5, 7), v11));
    return v8;
}

uint128_t class_14667cf40__vf11(struct class_14667cf40 *self, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)(a2 + 16);
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)((void *)self + 992)), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)((void *)self + 976)), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = self->f0x3f4_32;
    v8 = v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    v9 = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 912), v1);
    *(uint128_t *)(a3 + 16) = v_fmuladd32x4(v8, *(uint128_u *)((void *)self + 928), v2);
    *(uint128_t *)a3 = v9;
    return v1;
}

void sub_145032800(struct s_145032800_0 *a1, uint8_t a2, void *a3)
{
    void *v1, *v2, *v3, *v5, *v7, *v9;
    uint128_t v4, v6, v8;

    if (a1->f0x218_8 <= a2) {
        sub_144f46690(a1, a2);
        v1 = a3 + 16;
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16);
        v3 = v2 + 208;
        v4 = *(uint128_t *)v3;
        v5 = v2 + 224;
        v6 = *(uint128_t *)v5;
        *(uint128_t *)v3 = *(uint128_t *)a3;
        *(uint128_t *)v5 = *(uint128_t *)v1;
        v7 = v2 + 256;
        v8 = v_fsub32x4(*(uint128_t *)a3, v4);
        *(uint128_t *)v7 = v_fadd32x4(v_fsub32x4(*(uint128_t *)v1, v6), *(uint128_u *)v7);
        v9 = v2 + 240;
        *(uint128_t *)v9 = v_fadd32x4(v8, *(uint128_u *)v9);
    }
    return;
}

void sub_145032890(struct s_145032890_0 *a1, uint8_t a2)
{
    uint128_t xmm0;
    uint8_t v1, v6, v9, v10, v14, v20;
    struct s_145032890_32 *v2;
    uint32_t v3, v13;
    int32_t v4;
    float v5;
    uint128_t v7, v11, v12;
    uint64_t v8;
    struct s_145032890_33 *v15, *v16;
    v256_t v17, v18;
    void *v19;
    struct s_145033080_0 *v21;
    uint8_t local_8c[4];
    uint8_t local_88[96];

    v1 = a1->f0x91_8;
    if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
        v2 = (struct s_145032890_32 *)a1->f0x70_64;
        if ((v2->f0x18_8 & 1) == 0) {
            *(uint32_u *)local_8c = v2->f0x54_32;
        } else {
            v3 = v2->f0x54_32;
            v4 = v3 >> 28;
            v5 = (float)v4;
            v6 = (uint8_t)(v3 >> 16) | 8;
            __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v5 / v5), 0, 32),   &v7);
            *(uint16_u *)local_8c = v7;
            *(uint8_t *)&local_8c[2] = v6;
            *(uint8_t *)&local_8c[3] = (v4 << 4) | v4;
            if (v3 < 0x10000000) {
                *(uint8_t *)&local_8c[2] = (uint8_t)(v3 >> 16) | 0xc;
            }
        }
        v8 = *(uint32_u *)local_8c;
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_14017b1a0(a1->f0x0_64, a1->f0x90_8, local_88, v8);
        v9 = a1->f0x91_8;
        v10 = v9;
        if ((v9 & 2) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)local_88, *(uint128_u *)((void *)a1 + 16))) & 7) == 0) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[16], *(uint128_u *)((void *)a1 + 32))) & 7) == 0) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[32], *(uint128_u *)((void *)a1 + 48))) & 7) == 0) {
                        v11 = *(uint128_t *)((void *)a1 + 64);
                        v12 = *(uint128_t *)&local_88[48];
                        if (((uint8_t)(v_eq32x4(v11, v12) >> 96) & 1) != 0) {
                            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, v12)) & 7) == 7) {
                                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[64], *(uint128_u *)((void *)a1 + 80))) & 7) == 0) {
                                    v13 = movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_88[80], *(uint128_u *)((void *)a1 + 96)));
                                    v14 = ~(uint8_t)v13;
                                    if (__builtin_expect(!!((v14 & 7) == 0), 0)) {
                                        v15 = (struct s_145032890_33 *)(((uint64_t)v13 & 0xffffffffffffff00) | v14);
                                        goto L_b14;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v16 = (struct s_145032890_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((v16->f0x26e_8 & 2) != 0), 0)) {
            sub_145336810((void *)v16 + 768);
            v10 = a1->f0x91_8;
        }
        if (__builtin_expect(!!((v10 & 2) != 0), 0)) {
            sub_1448a3600(a1, local_88);
        } else {
            sub_14017bfa0(a1, local_88);
        }
        v15 = (struct s_145032890_33 *)a1->f0x8_64;
        if (__builtin_expect(!!((v15->f0x26e_8 & 2) != 0), 0)) {
            ((void * (*)(FD_ANYARGS))sub_1451eedb0)((void *)v15 + 768,   &v15);
        }
    L_b14:
        v17 = *(v256_u *)local_88;
        v18 = *(v256_u *)&local_88[32];
        *(v256_u *)((void *)a1 + 80) = *(v256_u *)&local_88[64];
        *(v256_u *)((void *)a1 + 48) = v18;
        v19 = (void *)a1 + 16;
        *(v256_u *)v19 = v17;
        if (__builtin_expect(!!(a2 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_14017b6e0)(a1->f0x8_64, a1->f0x0_64, v19, 0, local_8c,   &v15);
        }
        v20 = a1->f0x91_8;
    } else {
        v20 = v1;
    }
    if ((v20 & 4) != 0) {
        v21 = (struct s_145033080_0 *)sub_145032b30(a1);
        sub_145033080(v21, a2);
    }
    return;
}

void *sub_145032b30(struct s_145032b30_0 *a1)
{
    return (void *)((a1->f0x91_8 & 2) == 0 ? (uint64_t)a1 + 160 : (uint64_t)a1 + 1264);
}

float sub_145032b50(struct s_145032b50_0 *a1, uint8_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145032b50_32 *v1;
    struct s_145032b50_33 *v2;
    bool v3, v13, v47, v71;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v23, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v49, v51, v52, v58, v59, v60, v61, v62,
        v64, v65, v66, v72, v73;
    void *v5, *v6, *v14, *v15, *v22, *v54, *v56;
    uint8_t v24, v53, v74;
    uint64_t v27, v55;
    uint32_t v35;
    int8_t v36, v57;
    float v44, v45, v46, v48, v50, v63, v67, v68, v69, v70;
    uint128_t local_e8;
    uint8_t local_d8[32];

    v1 = (struct s_145032b50_32 *)a1->f0x0_64;
    v2 = (struct s_145032b50_33 *)a1->f0x8_64;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((v1->f0x26e_8 & 2) != 0), 0)) {
            v5 = (void *)sub_145031fd0((void *)v1 + 768, a1->f0x180_8);
            v6 = v5 + 16;
        } else {
            v5 = (void *)v1 + 208;
            v6 = (void *)v1 + 224;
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
        if (__builtin_expect(!!((v2->f0x26e_8 & 2) != 0), 0)) {
            v14 = (void *)sub_145031fd0((void *)v2 + 768, a1->f0x181_8);
            v15 = v14 + 16;
        } else {
            v14 = (void *)v2 + 208;
            v15 = (void *)v2 + 224;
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
    if (__builtin_expect(!!((v24 & 2) != 0), 0)) {
        v25 = (uint64_t)v23;
        v26 = v_fmul32x4(v_shuffle64x2(v25, v25, 0, 0), *(uint128_u *)((void *)a1 + 288));
        v27 = v_fadd32x4(v4, v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    } else {
        v27 = v4;
    }
    v28 = a1->f0x130_64;
    v29 = v_fmul32x4(v_fsub32x4(v_shuffle64x2(v28, v28, 0, 0), v_shuffle64x2((uint128_t)v27, (uint128_t)v27, 0, 0)), *(uint128_u *)((void *)a1 + 272));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if ((v24 & 1) == 0) {
        v31 = v_fadd32x4(v23, v30);
    } else {
        v31 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v23, v30), *(uint128_u *)((void *)a1 + 352)), *(uint128_u *)((void *)a1 + 368));
        v30 = v_fsub32x4(v31, v23);
    }
    *(uint128_t *)v22 = v31;
    if (a2 != 0) {
        *(uint128_t *)a1->f0x150_64 = *(uint128_t *)v22;
    }
    v32 = (uint32_t)v30;
    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
    v34 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    if (__builtin_expect(!!(v3), 0)) {
        v35 = 0;
    } else {
        v36 = v1->f0x26e_8;
        v37 = v_fmuladd32x4(v34, *(uint128_u *)((void *)a1 + 96), v_fmul32x4(v33, *(uint128_u *)((void *)a1 + 80)));
        v38 = v_fmuladd32x4(v34, *(uint128_u *)((void *)a1 + 128), v_fmul32x4(v33, *(uint128_u *)((void *)a1 + 112)));
        v39 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v41 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
        v45 = as_f32(rsqrtss(as_u32(v44)));
        v46 = f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44;
        v47 = 1.1754944e-38f <= v44;
        v48 = as_f32(rsqrtss((uint32_t)v43));
        v49 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32);
        v50 = as_f32((uint32_t)(v49 & insert128(v43, as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * as_f32((uint32_t)v43), 0.5f), v48, v48) * as_f32((uint32_t)v43)), 0, 32)));
        if (v36 >= 0) {
            v51 = v_fadd32x4(xmm9, v37);
            v52 = v_fadd32x4(xmm8, v38);
            if (__builtin_expect(!!((v36 & 2) != 0), 1)) {
                *(uint128_t *)local_d8 = v51;
                v53 = a1->f0x180_8;
                *(uint128_t *)&local_d8[16] = v52;
                sub_145032800((void *)v1 + 768, v53, local_d8);
            } else {
                *(uint128_t *)local_d8 = v51;
                v54 = (void *)v1->f0x0_64;
                v55 = *(uint64_u *)(v54 + 56);
                if (__builtin_expect(!!(v55 != (uint64_t)class_146622660__vf7), 0)) {
                    ((fn_t)v55)(v1, local_d8, v55, v49);
                    v54 = (void *)v1->f0x0_64;
                } else {
                    *(uint128_t *)((void *)v1 + 208) = *(uint128_t *)local_d8;
                }
                local_e8 = v52;
                v56 = *(ptr_u *)(v54 + 64);
                if (__builtin_expect(!!((void *)v56 != class_146622660__vf8), 0)) {
                    ((fn_t)v56)(v1, &local_e8);
                } else {
                    *(uint128_t *)((void *)v1 + 224) = local_e8;
                }
            }
        }
        v35 = as_u32(v50 + as_f32((uint32_t)-(int32_t)v47 & as_u32(v46)));
    }
    if (!v13) {
        return as_f32(v35);
    }
    v57 = v2->f0x26e_8;
    v58 = v_fmuladd32x4(v34, *(uint128_u *)((void *)a1 + 224), v_fmul32x4(v33, *(uint128_u *)((void *)a1 + 208)));
    v59 = v_fmuladd32x4(v34, *(uint128_u *)((void *)a1 + 256), v_fmul32x4(v33, *(uint128_u *)((void *)a1 + 240)));
    v60 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = as_f32(rsqrtss((uint32_t)v62));
    v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v62)), 0, 32) & insert128(v62, as_u32(f32_fma(f32_fma(-0.5f, v63 * v63 * as_f32((uint32_t)v62), 0.5f), v63, v63) * as_f32((uint32_t)v62)), 0, 32);
    v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
    v68 = as_f32(rsqrtss(as_u32(v67)));
    v69 = as_f32((uint32_t)v64) + as_f32(v35);
    v70 = f32_fma(f32_fma(-0.5f, v68 * v68 * v67, 0.5f), v68, v68) * v67;
    v71 = 1.1754944e-38f <= v67;
    if (v57 >= 0) {
        v72 = v_fadd32x4(v58, xmm7);
        v73 = v_fadd32x4(v59, xmm6);
        if (__builtin_expect(!!((v57 & 2) != 0), 0)) {
            v74 = a1->f0x181_8;
            *(uint128_t *)local_d8 = v72;
            *(uint128_t *)&local_d8[16] = v73;
            sub_145032800((void *)v2 + 768, v74, local_d8);
        } else {
            *(uint128_t *)local_d8 = v72;
            VCALL(v2, 7)(v2, local_d8, v59, v64);
            local_e8 = v73;
            VCALL(v2, 8)(v2, &local_e8);
        }
    }
    return v69 + as_f32((uint32_t)-(int32_t)v71 & as_u32(v70));
}

float sub_145033080(struct s_145033080_0 *a1, uint64_t a2)
{
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_145033080_32 *v1;
    struct s_145033080_33 *v2;
    bool v3, v12, v39, v64;
    void *v4, *v5, *v6, *v13, *v14, *v15, *v21, *v46, *v48, *v68;
    uint128_t v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v41, v43, v44, v50, v51, v53, v54, v55, v57, v58, v59, v65, v66;
    uint8_t v23, v45, v67;
    int8_t v30, v52;
    float v36, v37, v38, v40, v42, v56, v60, v61, v62, v63;
    uint64_t v47, v69, v70;
    uint32_t v49;
    uint128_t local_d8;
    uint8_t local_c8[32];

    v1 = (struct s_145033080_32 *)a1->f0x0_64;
    v2 = (struct s_145033080_33 *)a1->f0x8_64;
    v3 = v1 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        if (__builtin_expect(!!((v1->f0x26e_8 & 2) != 0), 0)) {
            v4 = (void *)v1 + 768;
            v5 = (void *)sub_145031fd0(v4, a1->f0xe0_8);
            v6 = v5 + 16;
            a2 = (uint32_t)a2;
        } else {
            v5 = (void *)v1 + 208;
            v6 = (void *)v1 + 224;
        }
        xmm9 = *(uint128_t *)v5;
        xmm8 = *(uint128_t *)v6;
        v7 = v_shuffle32x4(v_fmul32x4(xmm9, *(uint128_u *)((void *)a1 + 16)), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(xmm8, *(uint128_u *)((void *)a1 + 32)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    } else {
        v11 = 0;
    }
    v12 = v2 == NULL;
    if (__builtin_expect(!!(!v12), 1)) {
        if ((v2->f0x26e_8 & 2) != 0) {
            v13 = (void *)v2 + 768;
            v14 = (void *)sub_145031fd0(v13, a1->f0xe1_8);
            v15 = v14 + 16;
            a2 = (uint32_t)a2;
        } else {
            v14 = (void *)v2 + 208;
            v15 = (void *)v2 + 224;
        }
        xmm7 = *(uint128_t *)v14;
        xmm6 = *(uint128_t *)v15;
        v16 = v_shuffle32x4(v_fmul32x4(xmm7, *(uint128_u *)((void *)a1 + 80)), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(xmm6, *(uint128_u *)((void *)a1 + 96)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_fadd32x4(v11, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))), v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
    }
    v20 = *(uint128_t *)((void *)a1 + 176);
    v21 = (void *)a1 + 192;
    v22 = *(uint128_t *)v21;
    v23 = a1->f0xe2_8;
    if ((v23 & 2) != 0) {
        v11 = v_fmuladd32x4(v22, *(uint128_u *)((void *)a1 + 160), v11);
    }
    v24 = v_fmul32x4(v_fsub32x4(v20, v11), *(uint128_u *)((void *)a1 + 144));
    if ((v23 & 1) == 0) {
        v25 = v_fadd32x4(v24, v22);
    } else {
        v26 = a1->f0xd8_32;
        v27 = a1->f0xdc_32;
        v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v24, v22), v_shuffle32x4(v26, v26, 0, 0, 0, 0)), v_shuffle32x4(v27, v27, 0, 0, 0, 0));
        v24 = v_fsub32x4(v25, v22);
    }
    *(uint128_t *)v21 = v25;
    if ((uint8_t)a2 != 0) {
        *(uint32_u *)a1->f0xd0_64 = v25;
    }
    if (__builtin_expect(!!(v3), 0)) {
        v28 = v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 48));
        v29 = v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 64));
        v30 = v1->f0x26e_8;
        v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v32 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        v38 = f32_fma(f32_fma(-0.5f, v37 * v37 * v36, 0.5f), v37, v37) * v36;
        v39 = 1.1754944e-38f <= v36;
        v40 = as_f32(rsqrtss((uint32_t)v35));
        v41 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)), 0, 32);
        v42 = as_f32((uint32_t)(v41 & insert128(v35, as_u32(f32_fma(f32_fma(-0.5f, v40 * v40 * as_f32((uint32_t)v35), 0.5f), v40, v40) * as_f32((uint32_t)v35)), 0, 32)));
        if (v30 >= 0) {
            v43 = v_fadd32x4(xmm9, v28);
            v44 = v_fadd32x4(xmm8, v29);
            if ((v30 & 2) != 0) {
                *(uint128_t *)local_c8 = v43;
                v45 = a1->f0xe0_8;
                *(uint128_t *)&local_c8[16] = v44;
                sub_145032800((void *)v1 + 768, v45, local_c8);
            } else {
                *(uint128_t *)local_c8 = v43;
                v46 = (void *)v1->f0x0_64;
                v47 = *(uint64_u *)(v46 + 56);
                if (v47 != (uint64_t)class_146622660__vf7) {
                    ((fn_t)v47)(v1, local_c8, v47, v41);
                    v46 = (void *)v1->f0x0_64;
                } else {
                    *(uint128_t *)((void *)v1 + 208) = *(uint128_t *)local_c8;
                }
                local_d8 = v44;
                v48 = *(ptr_u *)(v46 + 64);
                if ((void *)v48 == class_146622660__vf8) {
                    *(uint128_t *)((void *)v1 + 224) = local_d8;
                    goto L_b31;
                }
                ((fn_t)v48)(v1, &local_d8);
            }
        }
    L_b31:
        v49 = as_u32(v42 + as_f32((uint32_t)-(int32_t)v39 & as_u32(v38)));
    } else {
        v49 = 0;
    }
    if (v12) {
        return as_f32(v49);
    }
    v50 = v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 112));
    v51 = v_fmul32x4(v24, *(uint128_u *)((void *)a1 + 128));
    v52 = v2->f0x26e_8;
    v53 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = as_f32(rsqrtss((uint32_t)v55));
    v57 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v55)), 0, 32) & insert128(v55, as_u32(f32_fma(f32_fma(-0.5f, v56 * v56 * as_f32((uint32_t)v55), 0.5f), v56, v56) * as_f32((uint32_t)v55)), 0, 32);
    v58 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v61 = as_f32(rsqrtss(as_u32(v60)));
    v62 = as_f32((uint32_t)v57) + as_f32(v49);
    v63 = f32_fma(f32_fma(-0.5f, v61 * v61 * v60, 0.5f), v61, v61) * v60;
    v64 = 1.1754944e-38f <= v60;
    if (v52 < 0) {
        return v62 + as_f32((uint32_t)-(int32_t)v64 & as_u32(v63));
    }
    v65 = v_fadd32x4(v50, xmm7);
    v66 = v_fadd32x4(v51, xmm6);
    if (__builtin_expect(!!((v52 & 2) != 0), 0)) {
        v67 = a1->f0xe1_8;
        *(uint128_t *)local_c8 = v65;
        *(uint128_t *)&local_c8[16] = v66;
        sub_145032800((void *)v2 + 768, v67, local_c8);
    } else {
        *(uint128_t *)local_c8 = v65;
        v68 = (void *)v2->f0x0_64;
        v69 = *(uint64_u *)(v68 + 56);
        if (__builtin_expect(!!(v69 != (uint64_t)class_146622660__vf7), 0)) {
            ((fn_t)v69)(v2, local_c8, v69, v57);
            v68 = (void *)v2->f0x0_64;
        } else {
            *(uint128_t *)((void *)v2 + 208) = *(uint128_t *)local_c8;
        }
        local_d8 = v66;
        v70 = *(uint64_u *)(v68 + 64);
        if (__builtin_expect(!!(v70 != (uint64_t)class_146622660__vf8), 0)) {
            ((fn_t)v70)(v2, &local_d8);
        } else {
            *(uint128_t *)((void *)v2 + 224) = local_d8;
        }
    }
    return v62 + as_f32((uint32_t)-(int32_t)v64 & as_u32(v63));
}

void sub_145033590(struct s_145033590_0 *a1)
{
    struct s_145033590_32 *v1, *v2;
    uint128_t v3, v4, v7, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v33, v34, v35, v36, v37, v38, v39;
    uint8_t v5, v6;
    struct s_145033590_33 *v8;
    void *v9, *v13;
    uint32_t v10;
    uint64_t v11;
    bool v32, v40;

    v1 = (struct s_145033590_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
        v3 = 0;
    } else {
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v2 = v1->f0x42_8 == 0 ? v1 : NULL;
        v3 = 0;
        do {
            if (v1->f0x42_8 != 0 || (v1->f0x8d_8 & 8) != 0) goto continue_b12;
            v5 = v1->f0x8b_8;
            v6 = v5 - 1;
            if (v5 == 0) {
                v7 = 0;
            } else {
                v8 = (struct s_145033590_33 *)sub_145165400();
                v9 = (void *)v8->f0x8_64;
                v10 = v8->f0x14_32;
                v11 = 0;
                v12 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v7 = 0;
                do {
                    v13 = v9 + *(uint16_u *)((void *)v1 + (v11 << 1) + 112) * v10;
                    v14 = *(uint128_t *)(v13 + 64);
                    v15 = v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v16 = (uint32_t)v15;
                    v17 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v_fmul32x4(u128(0xbf800000, 0x3f80000000000000), v_shuffle32x4(v14, v14, 0, 2, 5, 4)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v14, v14, 2, 1, 4, 5)));
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = rsqrtps(v20);
                    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
                    v23 = *(uint32_u *)(v13 + 96);
                    v24 = *(uint32_u *)(v13 + 100);
                    v25 = *(uint32_u *)(v13 + 104);
                    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v22, v22, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7))), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v22, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v14)));
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v30 = rsqrtps(v29);
                    v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29);
                    v32 = v_fcmp_olt32x4(v12, v31) != 0;
                    v6 = v32 ? (uint32_t)v11 : (uint32_t)v6;
                    if (v32) {
                        v12 = v31;
                    }
                    v7 = v_fadd32x4(v26, v7);
                    v11 = v11 + 1;
                } while (v5 != v11);
            }
            v1->f0x85_8 = v6;
            v33 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v35);
            v38 = (uint128_t)as_u32(1.0f / (float)(int32_t)(uint32_t)v5);
            v39 = v_fmul32x4(v37, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
            v40 = v_fcmp_olt32x4(v4, v39) != 0;
            v2 = v40 ? v1 : v2;
            v1->f0x5c_f32 = as_f32((uint32_t)v39) + v1->f0x5c_f32;
            if (!v40) {
                v39 = v4;
            }
            v4 = v39;
            v3 = v_fadd32x4(v37, v3);
        continue_b12:
            v1 = (struct s_145033590_32 *)v1->f0x20_64;
        } while (v1 != NULL);
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x1c_f32 = as_f32((uint32_t)v3) + a1->f0x1c_f32;
    return;
}

void sub_145033890(struct s_145033890_0 *a1)
{
    struct s_145033890_32 *v1;
    int32_t v2;
    uint32_t v3, v4, v7;
    uint128_t v5, v6, v10, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v47, v49, v50, v51, v52, v53, v55, v56, v58, v59, v61;
    uint64_t v8, v9, v14, v16, v18, v41, v42, v45, v48, v54;
    uint16_t v11, v43;
    struct s_145033890_33 *v12;
    struct s_145033890_34 *v13;
    void *v15, *v17, *v57, *v60;
    struct s_145033890_35 *v44;
    struct s_145033890_36 *v46;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (struct s_145033890_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x24_32;
    local_f0 = v2;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint128_u *)((void *)a1 + 12);
    v4 = *(uint128_u *)((void *)a1 + 20);
    v5 = a1->f0x10_32;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v6);
    v7 = (uint32_t)(uint16_t)v6 | 0x10000;
    v8 = 0;
    v9 = 48;
    v10 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    do {
        v11 = *(uint16_u *)(v1->f0x28_64 + (v8 << 1));
        v12 = (struct s_145033890_33 *)sub_145033d30();
        v13 = *(ptr_u *)(a1->f0x20_64 + v9);
        if (v13 == NULL) goto continue_b6;
        v14 = v11 * v12->f0x14_32;
        v15 = (void *)v12->f0x8_64;
        if ((v13->f0x26e_8 & 2) != 0) {
            v16 = sub_145022fb0(v13, *(uint64_u *)(v15 + v14 + 56));
            if ((uint8_t)v16 != 255) {
                sub_145032000((void *)v13 + 768, (uint8_t)v16);
            }
        }
        v17 = v15 + v14;
        v18 = *(uint64_u *)(v17 + 56);
        local_c8 = *(uint128_t *)v17;
        sub_1401791d0(&local_c8, v18, &local_b8, v7);
        v19 = *(uint32_u *)(v17 + 44);
        v20 = v_shuffle32x4(v_fmul32x4(local_b8, *(uint128_u *)(v17 + 32)), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v10 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7))), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v10);
    continue_b6:
        v8 = v8 + 1;
        v9 = v9 + 64;
    } while (local_f0 != v8);
    v22 = v4;
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    v24 = v3;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    if ((v1->f0x50_8 & 1) == 0) {
        v26 = v1->f0x40_32;
        v27 = v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v23 ^ u128(0x8000000080000000, 0x8000000080000000));
        if ((v_fcmp_uge32x4(v27, v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v28 = 0;
        } else {
            v28 = v_fsub32x4(v10, v_fmax_x86_32x4(v27, v25));
        }
    } else {
        v29 = rcpps(v23);
        v30 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29);
        v31 = v1->f0x40_32;
        v32 = v_fmax_x86_32x4(v_fmuladd32x4(v30, v25, v_shuffle32x4(v31, v31, 0, 0, 0, 0)), 0);
        v28 = v_fmuladd32x4(v23, v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v32), 0), u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), v_fmin_x86_32x4(v_fadd32x4(u128(0x3b03126f3b03126f, 0x3b03126f3b03126f), v32), 0)), v_fmuladd32x4(v_fmin_x86_32x4(v_fmul32x4(v30, u128(0x4434000044340000, 0x4434000044340000)), v23), v_fadd32x4(u128(0xbb449ba6bb449ba6, 0xbb449ba6bb449ba6), v_fmin_x86_32x4(v_fmax_x86_32x4(v32, u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6)), u128(0x3be560423be56042, 0x3be560423be56042))), v_fsub32x4(v10, v25)));
    }
    v33 = a1->f0x8_32;
    v34 = v1->f0x44_32;
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = v_fmax_x86_32x4(v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v35), 0);
    v1->f0x44_32 = v36;
    v37 = v_fsub32x4(v36, v35);
    v38 = a1->f0x8_32;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = rcpps(v39);
    v1->f0x4c_f32 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f == a1->f0x8_f32) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v40, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v40), as_f32((uint32_t)v40)))) * as_f32((uint32_t)v36);
    v1->f0x48_f32 = as_f32((uint32_t)v36) * as_f32((uint32_t)v23);
    if ((v_fcmp_une32x4(v37, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v41 = 0;
    v42 = 28;
    do {
        v43 = *(uint16_u *)(v1->f0x28_64 + (v41 << 1));
        v44 = (struct s_145033890_35 *)sub_145033d30();
        v45 = a1->f0x20_64 + (v42 << 1);
        v46 = *(ptr_u *)(v45 - 8);
        if (v46 == NULL) goto continue_b14;
        v47 = *(uint128_t *)((void *)v46 + 192);
        v48 = v44->f0x8_64 + v43 * v44->f0x14_32;
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = *(uint32_u *)(v48 + 44);
        v51 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v49, v49, 1, 3)), 0x4200000042000000, v_fneg32x4(v47)), *(uint128_u *)v48);
        v52 = v_fmul32x4(v_fmul32x4(v37, *(uint128_u *)(v48 + 32)), v_shuffle32x4(v50, v50, 0, 0, 0, 0));
        if (__builtin_expect(!!((v46->f0x26e_8 & 2) != 0), 0)) {
            v53 = *(uint32_u *)(v48 + 28);
            v54 = sub_145022fb0(v46, *(uint64_u *)(v48 + 56));
            if (v46->f0x518_8 > (uint8_t)v54) goto continue_b14;
            v55 = v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v52);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v55, 0)) & 7) != 0) {
                local_d8 = v55;
                local_e8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
                sub_144f464c0((void *)v46 + 768, (uint8_t)v54, &local_d8, &local_e8);
            }
        } else {
            v56 = *(uint32_u *)v45;
            v57 = (void *)v46 + 208;
            v58 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7)), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
            v59 = (uint32_t)v58;
            v60 = (void *)v46 + 224;
            v61 = v_fmuladd32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), *(uint128_u *)(v45 - 24), v_fmuladd32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), *(uint128_u *)(v45 - 40), v_fmuladd32x4(*(uint128_t *)(v45 - 56), v_shuffle32x4(v59, v59, 0, 0, 0, 0), *(uint128_u *)v60)));
            *(uint128_t *)v57 = v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)v57);
            *(uint128_t *)v60 = v61;
        }
    continue_b14:
        v41 = v41 + 1;
        v42 = v42 + 32;
    } while (local_f0 != v41);
    return;
}
