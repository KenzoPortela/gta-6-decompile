#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141c98200.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/system/system_140b02d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7c160.h"
#include "americas/src/sub_story/game/script/script_141f960f0.h"
#include "americas/src/sub_story/game/script/script_141f96120.h"
#include "americas/src/sub_story/game/animation/animation_142002110.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"

void sub_141c98200(struct s_141c98200_0 *a1, uint128_t a2, uint128_t a3, struct s_141c98200_3 *a4, uint64_t a5)
{
    void *v1, *v5;
    struct s_141c98200_33 *v2;
    struct s_1453de340_3 *v3;
    struct s_145296550_3 *v4;
    uint64_t v6;
    uint8_t v7, v10;
    struct s_141c98200_34 *v8;
    struct s_141c98200_35 *v9;
    struct s_141c98200_36 *v11;
    struct s_141c98200_37 *v12;
    uint128_t v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v91, v93, v94, v95;
    uint32_t v17, v90;
    struct s_141c98200_38 *v92;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    v2 = *(ptr_u *)*(uint64_u *)(a1->f0x1d0_64 + 8);
    if (a1->f0x33b_8 == 1) {
        sub_142002110(a1, 0.0);
        a1->f0x33b_8 = 0;
    }
    sub_144ff7ca0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xa9976948);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xaca58f21, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xa5f7f3a2, 0);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x26f41ace, 1);
    sub_144ffb0b0((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x507ba131, 0);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0xf73cc9ee, a2);
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x88d7a146, &g_148009678);
    sub_144e4df00((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x285e57ae, a3);
    v3 = (struct s_1453de340_3 *)sub_1402a23d0(0xcc5832b1, 0x6f0783f5);
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x9b6af6b7, v3);
    sub_145296530((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x198d4352, a1->f0x250_64);
    v4 = (struct s_145296550_3 *)sub_140b02d40(*(uint64_u *)(a1->f0x1d0_64 + 8));
    sub_145296530((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, 0x2d02cec8, v4);
    v5 = *(ptr_u *)(a1->f0x1d0_64 + 8);
    v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v7 = *(uint8_t *)(v5 + v6 + 27);
    if (v7 != 30) {
        v8 = *(ptr_u *)(v5 + ((uint64_t)v7 << 3) + 160);
        if (v8 != NULL) {
            v9 = (struct s_141c98200_35 *)v8->f0x18_64;
            sub_144ff7ca0((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0xa9976948);
            sub_144ffb0b0((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0xaca58f21, 0);
            sub_144ffb0b0((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0xa5f7f3a2, 0);
            sub_144ffb0b0((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0x26f41ace, 1);
            sub_144ffb0b0((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0x507ba131, 0);
            sub_144e4df00((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0xf73cc9ee, a2);
            sub_1453de320((void *)v9 + (uint64_t)v9->f0x10_32 * 48 + 24, 0x88d7a146, &g_148009678);
            v6 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v5 = *(ptr_u *)(a1->f0x1d0_64 + 8);
        }
    }
    v10 = *(uint8_t *)(v5 + v6 + 28);
    if (v10 != 30) {
        v11 = *(ptr_u *)(v5 + ((uint64_t)v10 << 3) + 160);
        if (v11 != NULL) {
            v12 = (struct s_141c98200_37 *)v11->f0x18_64;
            if (v12 != NULL) {
                sub_144ff7ca0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0xa9976948);
                sub_144ff7ca0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0x774b3ed9);
                sub_144ffb0b0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0xaca58f21, 0);
                sub_144ffb0b0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0xa5f7f3a2, 0);
                sub_144ffb0b0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0x26f41ace, 1);
                sub_144ffb0b0((void *)v12 + (uint64_t)v12->f0x10_32 * 48 + 24, 0x507ba131, 0);
            }
        }
    }
    a1->f0x30c_32 = 0;
    v13 = *(uint128_t *)((void *)v2 + 80);
    v14 = *(uint128_t *)&v2->f0x40_32;
    v15 = *(uint128_t *)((void *)v2 + 96);
    v16 = a4->f0x4_32;
    v17 = v2->f0x9c_32;
    v18 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v19 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v20 = a4->f0x0_32;
    v21 = a4->f0x8_32;
    v22 = *(uint128_t *)v1;
    v23 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v18, v19, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v19, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v24 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v22);
    v25 = (v24 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v26 = v_ftosi_rtz32x4(v_fadd32x4(v24, v25));
    v27 = v_sitof32x4(v26);
    v28 = v26 & u128(0x100000001, 0x100000001);
    v29 = v_fmuladd32x4(v27, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v27, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v22, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
    v33 = v_select32x4(v_eq32x4(v28, 0), v32, v31);
    v34 = v_select32x4(v_sub32x4(0, v28), v32, v31);
    v35 = v2->f0x68_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = v_select32x4(v_eq32x4(v26 & u128(0x200000002, 0x200000002), 0), v33, v33 ^ u128(0x8000000080000000, 0x8000000080000000));
    v38 = v_select32x4(v_eq32x4(v_sub32x4(v26, v_eq32x4(v25, v25)) & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
    v39 = (uint32_t)v37;
    v40 = (uint32_t)v38;
    v41 = v_shuffle32x4(v37, v38, 2, 2, 6, 6);
    v42 = v_shuffle32x4(v38, v37, 2, 2, 6, 6);
    v43 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v38, 1, 1, 5, 5), v_shuffle32x4(v40, v40, 0, 0, 0, 0)), v_shuffle32x4(v41, v41, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v38, v37, 1, 1, 5, 5)), v_shuffle32x4(v42, v42, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v44 = v_shuffle32x4(v15, v_shuffle32x4(v14, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 6), v_shuffle32x4(v44, v44, 1, 2, 4, 5));
    v46 = v_fadd32x4(v45, v_shuffle32x4(v44, v44, 0, 1, 6, 4));
    v47 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v44, v45), v46, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = rsqrtps(v47);
    v49 = v_shuffle32x4(v_shuffle32x4(v13, v15, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v50 = v_shuffle32x4(v_shuffle32x4(v14, v13, 4, 5, 2, 3), v15, 0, 5, 2, 3);
    v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 4);
    v52 = v_fadd32x4(v49, v51);
    v53 = v_fsub32x4(v49, v51);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v55 = v_shuffle32x4(v52, v53, 4, 1, 2, 3);
    v56 = v_shuffle32x4(v52, v53, 0, 5, 2, 3);
    v57 = (uint32_t)v54;
    v58 = v2->f0x40_32;
    v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v60 = v2->f0x54_32;
    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
    local_f8 = v23;
    v62 = (uint32_t)v_fcmp_olt32x4(0, v46);
    v63 = v_select32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v_shuffle32x4(v53, v47, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v61, v36) & v_fcmp_olt32x4(v59, v36), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v52, v53, 1, 0, 6, 6), v47, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v59, v61), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v56, v56, 1, 2), v47, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v55, v55, 0, 2, 5, 4), v47, 4, 1, 2, 3), v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
    v64 = v_shuffle32x4(v63 ^ u128(0x8000000080000000, 0x8000000080000000), v63, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
    v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
    v67 = v_fmuladd32x4(v66, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v65));
    v68 = v_fadd32x4(v67, v67);
    v69 = v_fmul32x4(v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 3, 3, 7, 7), v43), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65))), v43, 0, 1, 2, 7), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v70 = v_fmul32x4(v69, v69);
    v71 = v_shuffle32x4(v69, v69, 3, 3, 7, 7);
    v72 = v_fmuladd32x4(v69, v71, v_fmul32x4(v_shuffle32x4(v69, v69, 1, 0, 4, 4), v_shuffle32x4(v69, v69, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v73 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v72, v72)));
    v74 = rsqrtps(v73);
    v75 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v72, v72, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v76 = v_shuffle32x4(0, v75, 4, 1, 2, 3);
    v77 = v_select32x4(v76, v71, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v70)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73), 0, 5, 2, 3));
    v78 = (uint32_t)v69;
    v79 = v_select32x4(v76, v_shuffle32x4(v78, v78, 0, 0, 0, 0), v72);
    v80 = rcpps(v77);
    v81 = v77 ^ u128(0x8000000080000000, 0x8000000080000000);
    v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v80, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80), v79);
    v83 = rcpps(v82);
    v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v85 = v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82);
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmul32x4(v86, v86);
    v88 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v84 & ((v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v85)));
    v89 = v_fmul32x4(v_select32x4(v75, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v77, v81), v_select32x4(v_fcmp_olt32x4(0, v79), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v77, v81), v_fadd32x4(v88, v_select32x4(v_fcmp_olt32x4(v79, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v88)));
    sub_141f960f0(v17, &local_f8);
    v90 = v2->f0x9c_32;
    local_108 = v89;
    sub_141f96120(v90, &local_108);
    v91 = v_fmul32x4(u128(0x3d0888893d088889, 0x3d0888893d088889), v23);
    v92 = (struct s_141c98200_38 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
    if (v92 != NULL) {
        v93 = (uint128_t)as_u32(*(float_u *)(v92->f0x8_64 + 28) + 1.0f);
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = rcpps(v94);
        v91 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v95, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v91);
    }
    local_d8 = v91;
    local_e8 = v_fmul32x4(v89, u128(0x3d0888893d088889, 0x3d0888893d088889));
    sub_1431afb70(a1, &local_e8, &local_d8);
    sub_140b7c160(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x1d0_64 + 8) + 156), 64); return;
}
