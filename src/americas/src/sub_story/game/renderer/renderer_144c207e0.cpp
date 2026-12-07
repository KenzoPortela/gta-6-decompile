#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c207e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/scene/scene_141fde2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14333fed0.h"
#include "americas/src/sub_story/game/renderer/renderer_143340310.h"
#include "americas/src/sub_story/game/renderer/renderer_143344dc0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_144c207e0(struct s_144c207e0_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t rbp;
    struct s_144c207e0_32 *v1;
    uint64_t v2, v6, v7, v13, v14, v21, v62, v73, v74;
    uint32_t v3, v8, v15, v16, v17, v20, v61, v70, v72;
    void *v4, *v5, *v11, *v12, *v59, *v60, *v68, *v69;
    struct s_144c207e0_33 *v9;
    int32_t v10, v64, v71;
    uint128_t v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v63;
    uint8_t v19;
    struct s_14546b690_1 *v65;
    struct s_143341ca0_0 *v66;
    struct s_144c207e0_35 *v67;
    struct s_1450cb0e0_0 *v75;
    uint32_t local_114;
    uint8_t local_110[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[18];
    uint8_t local_c0[9];

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14aae38b8));
    *(uint128_u *)a1 = 0;
    v2 = a2;
    if (((a2 == 0) | (v1 == NULL)) == 0) {
        if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_b19;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = (uint64_t)v3 << 2;
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)(((char *)(v4)) + v7);
                v9 = ((struct s_144c207e0_33 *)(((char *)(v5)) + v8));
                if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == a2) goto L_b16;
                v7 = v7 + 4;
                if (v6 == v7) break;
            }
        } else {
            v10 = v1->f0x14_32 - 1;
            if (v10 < 0) goto L_b19;
            v11 = (void *)v1->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v10;
            do {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
                v9 = ((struct s_144c207e0_33 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
                if (v17 == a2) goto L_b16;
                if (v17 > a2) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
            } while ((int32_t)v13 <= (int32_t)v14);
        }
        goto L_b19;
    L_b16:
        if (v9 != NULL && v9->f0x19_8 == 1) {
            sub_1404bed70(*(uint32_u *)(v9->f0x10_64 + 16), ((struct s_140019090_34 *)(v9->f0x28_64)), &local_114);
            v2 = local_114;
        }
    }
L_b19:
    if (sub_1417896e0(v2) == 0) {
        return;
    }
    v18 = *(uint128_t *)a4;
    v19 = a8;
    v20 = (rbp & 0xffffffffffffff00) | v19;
    v21 = (int64_t)(int32_t)a7 << 5;
    v22 = v_fmul32x4(v18, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v24 & u128(0x100000001, 0x100000001);
    v27 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v18, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v28 = v_fmul32x4(v27, v27);
    v29 = v_fmuladd32x4(v28, v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_fmuladd32x4(v_fmul32x4(v27, v28), v_fmuladd32x4(v28, v_fmuladd32x4(v28, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v27);
    v31 = v_select32x4(v_eq32x4(v26, 0), v30, v29);
    v32 = v_select32x4(v_sub32x4(0, v26), v30, v29);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = (uint32_t)v33;
    v36 = (uint32_t)v34;
    v37 = v_shuffle32x4(v33, v34, 2, 2, 6, 6);
    v38 = v_shuffle32x4(v34, v33, 2, 2, 6, 6);
    v39 = v_fmul32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 2, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v34, 1, 1, 5, 5), v_shuffle32x4(v36, v36, 0, 0, 0, 0))) ^ *(uint128_u *)(g_1466fddb0 + v21), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v33, 1, 1, 5, 5), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), v_shuffle32x4(v38, v38, 0, 2, 5, 7)) ^ *(uint128_u *)(g_1466fddc0 + v21)), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v40 = v_fmul32x4(v39, v39);
    v41 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v42 = v_fmuladd32x4(v39, v41, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 4, 4), v_shuffle32x4(v39, v39, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v43 = (uint32_t)v39;
    v44 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v42, v42)));
    v45 = rsqrtps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v42, v42, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = v_shuffle32x4(0, v46, 4, 1, 2, 3);
    v48 = v_select32x4(v47, v41, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v40)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v44), 0, 5, 2, 3));
    v49 = v_select32x4(v47, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v42);
    v50 = rcpps(v48);
    v51 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50), v49);
    v53 = rcpps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_select32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v52);
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v54 & ((v52 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v55)));
    *(uint128_t *)a4 = v_fmul32x4(v_select32x4(v46, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v48, v51), v_select32x4(v_fcmp_olt32x4(0, v49), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v51), v_fadd32x4(v58, v_select32x4(v_fcmp_olt32x4(v49, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v58)));
    if (v19 != 0) {
        if (((void * (*)(FD_ANYARGS))sub_140a54d90)(176)   != 0) {
            v59 = (void *)sub_140a54d90();
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v59, 29))(v59)   == 0) {
                return;
            }
        }
    }
    v60 = (void *)a12;
    v61 = a5;
    v62 = a9;
    *(uint16_u *)&local_d8[16] = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint8_t *)&local_c0[8] = 255;
    *(uint128_t *)local_d8 = 0;
    v63 = *(uint128_u *)v60;
    v64 = v61 & 0xfffffffe;
    if (v63 != 0) {
        *(uint64_u *)local_110 = v63;
        *(uint64_u *)&local_110[8] = (uint64_t)(v63 >> 64);
        if ((uint64_t)v63 != 0) {
            v65 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_110)));
            if (v65 != NULL) {
                sub_14546b690(local_c0, v65);
            }
        }
    }
    v66 = ((struct s_143341ca0_0 *)(*(ptr_u *)&g_14aad4508));
    local_e8 = *(uint128_t *)a4;
    local_f8 = *(uint128_t *)a3;
    v67 = (struct s_144c207e0_35 *)sub_143341ca0(v66, a2, &local_f8, &local_e8, (int64_t)v64, v62, ((uint64_t)(local_d8)));
    if (v67 != NULL) {
        v67->f0x110_32 = a11;
        v68 = (void *)sub_140a54d90();
        v69 = ((char *)((void *)v67)) + 64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v68, 16))(v68, v69, v20, 1, 0)   == 0) {
            sub_14333fed0(((struct s_140d668d0_0 *)(*(uint64_u *)&g_14aad4508)), v67);
        } else {
            v70 = a10;
            v71 = a6;
            if (v71 >= 0) {
                sub_143344ae0(v67, (uint16_t)v71);
            }
            v72 = a13;
            if (v70 != 0) {
                v67->f0x108_32 = v70;
            }
            if (v72 != 0) {
                sub_143344dc0(v67, v72);
            }
            if (((struct class_1466fe010 *)((struct class_1466fe010 *)v69))->sub_140cb5fc0() != 0) {
                sub_140cb5fd0(((struct s_1404b3460_1 *)(local_110)), ((struct s_1404b3460_1 *)(((char *)(((struct class_1466fe010 *)((struct class_1466fe010 *)v69))->sub_140cb5fc0())) + 8)));
                v73 = *(uint64_u *)local_110;
                v74 = *(uint64_u *)&local_110[8];
                a1->f0x0_32 = v73;
                a1->f0x4_32 = (uint32_t)(v73 >> 32);
                a1->f0x8_32 = v74;
                a1->f0xc_32 = (uint32_t)(v74 >> 32);
            }
        }
    }
    v75 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_c0));
    if (v75 != NULL) {
        sub_1450cb0e0(v75, local_c0);
    }
    return;
}
