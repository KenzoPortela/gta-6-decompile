#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a534e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140b7a830.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/camera/camera_142137db0.h"
#include "americas/src/sub_story/game/camera/camera_144a50d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_144a534e0(struct class_1466cbc60 *a1)
{
    struct s_144a534e0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v60, v71, v72;
    float v7, v8, v9, v11, v14;
    bool v10;
    uint64_t v12, v53, v57, v64, v65, v70;
    struct s_14529f360_0 *v13;
    uint16_t v17, v62;
    uint8_t v18;
    struct s_145302dc0_1 *v54, *v61;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56, *v69;
    uint32_t v58;
    void *v59, *v63, *v66;
    struct s_1450cb0e0_0 *v67;
    struct s_1450cb0e0_0 *v68;
    uint32_t local_9a0;
    uint32_t local_99c;
    uint128_t local_998;
    uint128_t local_988;
    uint8_t local_978[64];
    uint64_t local_938;
    uint8_t local_8c8[384];
    uint8_t local_748[20];
    uint8_t local_728[237];
    uint64_t local_628;
    uint8_t local_620[24];
    uint8_t local_5d8[144];
    uint8_t local_548[32];
    uint8_t local_4d8[653];
    uint64_t local_198;
    uint8_t local_190[20];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_144a534e0_32 *)a1->f0x10_64;
    sub_1416d9b70(a1, local_978);
    sub_142137db0(((void *)(a1->f0x10_64)), a1->f0x1d0_32, ((struct s_14007c4d0_32 *)(local_548)));
    v2 = *(uint128_t *)&local_548[16];
    a1->f0x409_8 = a1->f0x409_8 & 0xf7;
    v3 = *(uint128_t *)&local_978[48];
    local_9a0 = 0;
    local_99c = 0;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2), v3);
    v6 = v_fmul32x4(v5, v5);
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7;
    v10 = 1.1754944e-38f <= v7;
    sub_140b7a850(a1->f0x10_64, &local_99c, &local_9a0);
    v11 = as_f32((uint32_t)-(int32_t)v10 & as_u32(v9));
    if ((uint8_t)sub_144a51ef0(a1, as_f32(local_99c) + a1->f0x3e8_f32 >= v11, as_f32(local_9a0) + a1->f0x3ec_f32 >= v11, 0) == 0) {
        v12 = ((uint64_t)(sub_144fde790(a1->f0x1d0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1dc_8)));
        v13 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v13 == NULL) {
            a1->f0x409_8 = a1->f0x409_8 | 0x10;
        } else {
            v14 = f32_min_x86(v11, 0.0f);
            if (v12 == 0) {
                if (((uint32_t)a1->f0x15e_16 & 0x20) == 0) {
                    v15 = *(uint128_t *)&local_978[16];
                    v16 = *(uint128_t *)&local_978[32];
                    local_988 = *(uint128_t *)&local_978[48];
                    ((struct class_1466e5460 *)((struct class_1466e5460 *)&local_938))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 688)), &local_988);
                    *(float_u *)&local_728[228] = v14;
                    v17 = a1->f0x15e_16;
                    if ((v17 >> 13) & 1) {
                        v18 = v17;
                    } else {
                        *(uint32_u *)&local_748[16] = 0x471c4000;
                        v19 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        v22 = rsqrtps(v21);
                        v23 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
                        v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
                        v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
                        v26 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v24, v_shuffle32x4(v15, v15, 1, 2, 4, 7)));
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                        v30 = rsqrtps(v29);
                        v31 = v_fmul32x4(v26, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30));
                        v32 = v_shuffle32x4(v31, v31, 2, 2, 6, 6);
                        v33 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v34 = v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v25));
                        v35 = (uint32_t)v34;
                        v36 = v_fcmp_ugt32x4(v_fadd32x4(v33, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v33));
                        v37 = v_fmuladd32x4(v_fneg32x4(v31), v31, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v38 = rsqrtps(v37);
                        v39 = rcpps(v32);
                        v40 = (uint32_t)v23;
                        v41 = v_fmuladd32x4(v_fmuladd32x4(v39, v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v39, v_fneg32x4(v39));
                        v42 = v_select32x4(v36, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37), v23, 1, 3), v_shuffle64x2(v23, v31, 1, 2), 2, 0, 6, 4), v_fmul32x4(v41, v_shuffle32x4(v40, v40, 0, 0, 0, 0)));
                        v43 = v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v34, v31, 1, 3), v31, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v41));
                        v44 = rcpps(v42);
                        v45 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v44, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v43);
                        v46 = rcpps(v45);
                        v47 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v48 = v_select32x4(v47, v_fmuladd32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), v46, v_fneg32x4(v46)), v45);
                        v49 = v_fmul32x4(v48, v48);
                        v50 = v_fmul32x4(v49, v49);
                        v51 = v_fmuladd32x4(v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v50, v50), v48), v_fmuladd32x4(v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v49, v48), v_fadd32x4(((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v47, v48)));
                        v52 = v36 & v_select32x4(v_fcmp_oeq32x4(v42, 0), v_select32x4(v_fcmp_olt32x4(0, v43), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v42, 0), v_fadd32x4(v51, v_select32x4(v_fcmp_olt32x4(v43, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v51));
                        sub_1411f2c10(((struct class_1464029b0 *)(local_728)));
                        v53 = *(uint64_u *)&g_14a955128;
                        *(uint8_t *)&local_728[112] = 0;
                        *(uint64_u *)&local_728[136] = v53;
                        *(uint64_u *)&local_728[120] = 0;
                        *(uint32_u *)&local_728[160] = 0xbf800000;
                        *(uint32_u *)&local_728[152] = 0;
                        *(uint8_t *)&local_728[176] = 0;
                        *(uint8_t *)&local_728[192] = 0;
                        sub_14087ac80(((struct class_1466e16d8 *)(local_748)), 1);
                        sub_1411f2b40(((struct class_1466e16d8 *)(local_748)), v_shuffle32x4(v52, v52, 2, 3, 4, 5));
                        v18 = a1->f0x15e_16;
                    }
                    *(uint8_t *)&local_620[23] = 1;
                    *(uint8_t *)&local_728[236] = 1;
                    if ((v18 & 2) != 0) {
                        v54 = (struct s_145302dc0_1 *)a1->f0x2a8_64;
                        if (v54 != NULL) {
                            sub_145302dc0(&local_628, v54);
                        }
                    }
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_8c8)), 14, 1);
                    sub_140402630(((struct s_1401bd0b0_0 *)(local_8c8)), 13, 1);
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->ctor_9(((struct s_1411f3b50_1 *)(&local_938)));
                    sub_140f20540(v13, ((struct class_1461bf888 *)(local_5d8)), ((struct class_14641c458 *)(local_548)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 736)), ((struct class_1461bf888 *)(local_5d8)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)local_548))->dtor();
                    local_938 = (uint64_t)&g_1466e5460;
                    v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_620));
                    if (v55 != NULL) {
                        sub_1450cb0e0(v55, local_620);
                    }
                    *(uint64_u *)local_620 = 0;
                    v56 = (struct s_1450cb0e0_0 *)local_628;
                    if (v56 == NULL) {
                        a1->f0x409_8 = a1->f0x409_8 | 0x10;
                        goto L_144a53cb9;
                    }
                    v57 = (uint64_t)&local_628;
                    sub_1450cb0e0(v56, ((void *)(v57)));
                    a1->f0x409_8 = a1->f0x409_8 | 0x10;
                    goto L_144a53cb9;
                }
            }
            if (sub_144fde790(a1->f0x1d0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1dc_8)   != 0) {
                if (((uint32_t)28 >> (*(uint32_u *)(((char *)(sub_144fde790(a1->f0x1d0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1dc_8)))   + 48) & 0x1f)) & 1) {
                    v58 = *(uint32_u *)(((char *)(sub_144fde790(a1->f0x1d0_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1dc_8)))   + 156);
                    v59 = (void *)sub_1450bb780(v58);
                    if (v59 != NULL) {
                        sub_144fbe900(v59, local_548);
                        v60 = *(uint32_u *)&g_14abbef4c;
                        v3 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), *(uint128_u *)local_548, v3);
                    }
                }
            }
            local_998 = v3;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_548))->ctor(((struct s_140007b80_0 *)(((char *)((void *)a1)) + 688)), &local_998);
            *(float_u *)&local_4d8[644] = v14;
            if ((a1->f0x15e_8 & 2) != 0) {
                v61 = (struct s_145302dc0_1 *)a1->f0x2a8_64;
                if (v61 != NULL) {
                    sub_145302dc0(local_190, v61);
                }
            }
            sub_140402630(((struct s_1401bd0b0_0 *)(local_4d8)), 14, 1);
            sub_140402630(((struct s_1401bd0b0_0 *)(local_4d8)), 13, 1);
            *(uint8_t *)&local_4d8[652] = 1;
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_938))->ctor(((struct s_1403f7a80_1 *)(local_548)));
            sub_140f20540(v13, ((struct class_1461bf888 *)(local_5d8)), ((struct class_14641c458 *)(&local_938)));
            sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 736)), ((struct class_1461bf888 *)(local_5d8)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_938))->dtor();
            *(ptr_u *)local_548 = (void *)&g_1466e1680;
            v62 = *(uint16_u *)&local_190[18];
            if (v62 != 0) {
                v63 = *(ptr_u *)&local_190[8];
                v64 = (uint32_t)v62 << 3;
                v65 = 0;
                do {
                    v66 = ((char *)(v63)) + v65;
                    v67 = ((struct s_1400016d0_33 *)(*(ptr_u *)v66));
                    if (v67 != NULL) {
                        sub_1450cb0e0(v67, v66);
                    }
                    v65 = v65 + 8;
                    *(uint64_u *)v66 = 0;
                } while (v64 != v65);
                if (v63 != NULL) {
                    sub_144d9c130(((uint64_t)(v63)));
                }
            }
            v68 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_190));
            if (v68 != NULL) {
                sub_1450cb0e0(v68, local_190);
            }
            *(uint64_u *)local_190 = 0;
            v69 = (struct s_1450cb0e0_0 *)local_198;
            if (v69 == NULL) {
                a1->f0x409_8 = a1->f0x409_8 | 0x10;
            } else {
                v70 = (uint64_t)&local_198;
                sub_1450cb0e0(v69, ((void *)(v70)));
                a1->f0x409_8 = a1->f0x409_8 | 0x10;
            }
        }
    }
L_144a53cb9:
    a1->f0x2c0_32 = *(uint32_u *)&g_14abbef40;
    v71 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    v72 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v71, v71, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 720) = v_fmuladd32x4(v_shuffle64x2(v72, v72, 1, 3), 0x4200000042000000, v71);
    return;
}
