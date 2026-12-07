#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14106e550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_14025c880.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7040.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/stats/stats_1404f18e0.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/network/network_140a00000.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/weapons/weapons_140c9b490.h"
#include "americas/src/sub_story/game/vfx/vfx_140efbab0.h"
#include "americas/src/sub_story/game/peds/peds_140fcc6a0.h"
#include "americas/src/sub_story/game/peds/peds_14109bd30.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_141faeab0.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/peds/peds_142d6dd60.h"
#include "americas/src/sub_story/game/peds/peds_142d6e090.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

int32_t class_146411980::vf28()
{
    struct s_14106e550_32 *v1;
    uint32_t v2, v4;
    struct s_14106e550_33 *v3;
    struct s_14106e550_34 *v5;
    struct s_14106e550_35 *v6;
    uint8_t v7;
    struct s_14106e550_36 *v8;
    bool v9;
    void *v10;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->f0x568_8 = 0;
    v1 = (struct s_14106e550_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_14106e550_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        v5 = (struct s_14106e550_34 *)v3->f0x10b8_64;
        if (v5 == NULL) {
            v4 = v2;
        } else {
            this->f0x737_8 = 1;
            v5->f0xe54_8 = v5->f0xe54_8 | 2;
            v4 = v1->f0x9c_32;
        }
    }
    v6 = (struct s_14106e550_35 *)sub_144da6540(v4);
    if (v6 == NULL) {
        v7 = 1;
        v8 = NULL;
    } else {
        v8 = (struct s_14106e550_36 *)v6->f0x10c0_64;
        v9 = v8 == NULL;
        v7 = v9;
        if (!v9 && this->f0x737_8 == 0) {
            if (v8->f0x738_8 == 1) {
                this->f0x49c_32 = (uint32_t)sub_14348cfd0(v1);
                v4 = v1->f0x9c_32;
            }
            v7 = 0;
        }
    }
    if ((*(uint8_t *)(sub_144fa1860(v4) + 3648) & 4) != 0) {
        this->f0x6e4_32 = *(uint32_u *)&g_14abbef40;
    }
    if (v7 == 0) {
        v10 = ((char *)((void *)v8)) + 32;
        sub_14106e720(((struct s_14106e720_0 *)(v10)), ((struct s_1400016d0_33 *)(this->f0x10_64)));
    }
    sub_14106e860(this);
    sub_14106e650(v1);
    sub_144ecf9b0();
    return 0;
}

void sub_14106e650(struct s_14106e650_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7;

    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        return;
    }
    v1 = sub_144ead8e0(a1, 0);
    v2 = sub_144f874e0(a1->f0x9c_32);
    v3 = sub_1415c39d0(a1);
    v4 = sub_144ead890(a1);
    v5 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v5 == 0) {
        return;
    }
    v6 = (void *)(v5 + 7536);
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)v4 == 0) {
                if ((uint8_t)v3 == 0) {
                    sub_1409c7640(((struct s_14002fb50_0 *)(v6))); return;
                }
                v7 = (void *)&g_146411e20;
            } else {
                v7 = (void *)&g_146411e2c;
            }
        } else {
            v7 = (void *)&g_146411e24;
        }
    } else {
        v7 = (void *)&g_146411e28;
    }
    sub_1409c76b0(((struct s_14002fb50_0 *)(v6)), v7, 0); return;
}

void sub_14106e720(struct s_14106e720_0 *a1, struct s_14106e720_1 *a2)
{
    uint8_t v1;
    struct s_140efffe0_0 *v2;
    struct s_14106e720_32 *v3;
    uint64_t v4;
    struct s_14017c310_0 *v5;
    uint32_t v6;
    float v7;
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0xc_8;
    if (a1->f0x161_8 == 1) {
        v2 = (struct s_140efffe0_0 *)a1->f0x140_64;
        if (v2 != NULL) {
            a1->f0x6c8_32 = *(uint32_u *)&g_14abbef40;
            sub_142d6f020(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1584)), a2, v2);
            goto L_b4;
        }
    }
    if (v1 != 0) {
        a1->f0x6c8_32 = *(uint32_u *)&g_14abbef40;
        sub_142d6efe0(((struct s_140f1b110_0 *)(((char *)((void *)a1)) + 1584)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a2);
    } else {
        a1->f0x688_8 = 0;
        a1->f0x698_8 = 0;
    }
L_b4:
    v3 = (struct s_14106e720_32 *)sub_144fa1860(a2->f0x9c_32);
    sub_14106ed40(((struct s_14106ed40_0 *)(((char *)((void *)a1)) + 320)), a2);
    if ((v3->f0xe49_8 & 1) != 0) {
        a1->f0x6c8_32 = *(uint32_u *)&g_14abbef40;
    }
    v4 = sub_144e6ea40(a2->f0x9c_32);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v4)));
    v6 = a1->f0x6c8_32;
    if (v6 != 0) {
        v7 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v6) * 0.001f;
    } else {
        v7 = 1000000.0f;
    }
    local_1c = as_u32(v7);
    sub_14017c310(v5, 0x28be421c, &local_1c, 0x8000);
    return;
}

void sub_14106e860(struct class_146411980 *a1)
{
    uint128_t xmm0;
    struct s_14106e860_32 *v1;
    void *v2;
    struct s_1400b25e0_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63;
    struct s_145001f10_0 *v22;
    struct s_14106e860_33 *v23;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_14106e860_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144e6ea40(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    v4 = a1->f0x36c_32;
    v5 = v_shuffle32x4(xmm0, (uint128_t)a1->f0x494_32, -1, 4, -1, -1);
    v6 = (uint128_t)as_u32(a1->f0x36c_f32 * 0.63661975f);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v9 = v_ftosi_rtz32x4(v_fadd32x4(v7, v8));
    v10 = v_sitof32x4(v9);
    v11 = v_fmuladd32x4(v10, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v10, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v4, v4, 0, 0, 0, 0)));
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v14 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
    v15 = v9 & u128(0x100000001, 0x100000001);
    v16 = v_select32x4(v_eq32x4(v15, 0), v14, v13);
    v17 = v_select32x4(v_sub32x4(0, v15), v14, v13);
    v18 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v9, v_eq32x4(v8, v8)) & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v19 = v_fmul32x4(v_select32x4(v_eq32x4(v9 & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v5);
    v20 = v_shuffle32x4(v18, v18, 1, 0, 7, 7);
    v21 = v_fadd32x4(v19, v20);
    local_c8 = v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 0, 6, 5), v_fsub32x4(v20, v19), 5, 1, -1, 3);
    sub_1404b52b0(v3, 0xec4f9283, &local_c8, 2);
    sub_14109bd30(a1, v2);
    local_cc = 0;
    sub_142d6dd60(v1, &local_cc);
    if (local_cc != 0) {
        sub_1404b8950(v3, 0x617188c6, &local_cc, 0x8000);
        return;
    }
    v22 = (struct s_145001f10_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v22 != NULL) {
        v23 = (struct s_14106e860_33 *)sub_145001f10(v22, 0, 1);
        if (v23 != NULL && v23->f0xfa_8 == 1) {
            if ((uint8_t)sub_140c9b490(v23->f0x9c_32) != 0) {
                local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_a8, &local_c8);
                local_b8 = *(uint128_t *)(((char *)((void *)v23)) + 112);
                sub_144dc3790(&local_b8, &local_98);
                v24 = *(uint128_t *)&v23->f0x40_32;
                v25 = *(uint128_t *)(((char *)((void *)v23)) + 80);
                v26 = *(uint128_t *)(((char *)((void *)v23)) + 96);
                v27 = v_fadd32x4(v_fsub32x4(u128(0x8000000040800000, 0x8000000080000000), local_98), local_c8);
                v28 = v_shuffle32x4(v26, v_shuffle32x4(v24, v25, 0, 5, 2, 3), 4, 5, 2, 3);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 6), v_shuffle32x4(v28, v28, 1, 2, 4, 5));
                v30 = v_fadd32x4(v29, v_shuffle32x4(v28, v28, 0, 1, 6, 4));
                v31 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v28, v29), v30, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v32 = rsqrtps(v31);
                v33 = v_shuffle32x4(v_shuffle32x4(v25, v26, 4, 5, 2, 3), v24, 2, 0, 5, 4);
                v34 = v_shuffle32x4(v_shuffle32x4(v24, v25, 4, 5, 2, 3), v26, 0, 5, 2, 3);
                v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
                v36 = v_fadd32x4(v33, v35);
                v37 = v_fsub32x4(v33, v35);
                v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = v23->f0x68_32;
                v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                v41 = v_shuffle32x4(v36, v37, 4, 1, 2, 3);
                v42 = v_shuffle32x4(v36, v37, 0, 5, 2, 3);
                v43 = (uint32_t)v38;
                v44 = v23->f0x40_32;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = v23->f0x54_32;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = (uint32_t)v_fcmp_olt32x4(0, v30);
                v49 = v_select32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v_shuffle32x4(v37, v31, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v45, v40) & v_fcmp_olt32x4(v47, v40), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v36, v37, 1, 0, 6, 6), v31, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v45, v47), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v42, v42, 1, 2), v31, 0, 5, 2, 3), v_shuffle32x4(v38, v38, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v41, v41, 0, 2, 5, 4), v31, 4, 1, 2, 3)))));
                v50 = v_fadd32x4(v49, v49);
                v51 = v_shuffle32x4(v49, v49, 3, 3, 7, 7);
                v52 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                v53 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                v54 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                v55 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                v56 = v_fmuladd32x4(v53, v50, v_fmul32x4(v54, v51));
                v57 = v_fmuladd32x4(v_fneg32x4(v51), v55, v_fmul32x4(v52, v50));
                v58 = v_fmuladd32x4(v_fneg32x4(v55), v53, v_fneg32x4(v_fmuladd32x4(v52, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v59 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v57, v_shuffle32x4(v58, v56, 0, 5, 2, 3), 4, 5, 2, 3), v27), 0, 0, 1, 2, 7);
                v60 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v56, v_shuffle32x4(v57, v58, 0, 5, 2, 3), 4, 5, 2, 3), v27), 0, 0, 1, 2, 7);
                v61 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3), v27), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v60, 0, 2, 4, 6), v_shuffle32x4(v61, v60, 1, 3, 5, 7));
                v63 = v_fadd32x4(v_shuffle32x4(v59, v60, 0, 2, 4, 6), v_shuffle32x4(v59, v60, 1, 3, 5, 7));
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x403e4c5140400000, 0x4202eebf403e4c51))) & 7) == 0) {
                    local_cc = 0x216993ea;
                }
            }
        }
    }
    if (local_cc == 0) {
        sub_1400b25e0(v3, 0x617188c6);
        return;
    }
    sub_1404b8950(v3, 0x617188c6, &local_cc, 0x8000);
    return;
}

void sub_14106ed40(struct s_14106ed40_0 *a1, struct s_14106ed40_1 *a2)
{
    uint64_t r14;
    uint64_t v1, v4, v8, v10, v11, v13, v14, v48, v50, v51, v55, v56, v58, v67, v69, v79, v81, v94;
    struct s_14106ed40_33 *v2;
    struct s_14106ed40_34 *v3;
    uint32_t v5, v6, v7, v9, v12, v16, v17, v18, v21, v22, v26, v27, v29, v33, v35, v37, v49, v53, v59,
        v61, v62, v74, v76, v97;
    struct s_14106ed40_35 *v15, *v77, *v82;
    struct s_14106ed40_39 *v19, *v20, *v78, *v80, *v83;
    uint8_t v23, v24, v25, v28, v34, v41, v46, v47, v52, v60, v63, v64, v65, v66, v70, v72, v73, v75,
        v90, v93, v95, v96;
    void *v30, *v31;
    v256_t v32, v100;
    uint128_t v36, v39, v42, v43, v44, v84, v85, v86, v87, v88, v89, v91, v98;
    struct s_14106ed40_36 *v38;
    struct s_14106ed40_37 *v40;
    float v45, v57;
    bool v54, v68;
    struct s_14106ed40_38 *v71;
    struct s_140c96c20_0 *v92;
    struct s_1450caf90_0 *v99;
    struct s_1450cb0e0_0 *v101;
    struct s_1450cb0e0_0 *v102;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[80];
    uint8_t local_148[77];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[77];

    sub_141faeab0(((struct s_141faeab0_0 *)(a1)), a2);
    v1 = sub_144fa1860(a2->f0x9c_32) + 3648;
    if ((*(uint8_t *)v1 & 4) != 0) {
        v2 = (struct s_14106ed40_33 *)sub_1404f18e0(a2);
        if (v2 != NULL) {
            v3 = (struct s_14106ed40_34 *)v2->f0x28_64;
            r14 = v2->f0x30_64;
            if (r14 == 0) {
                if (v3->f0x40_32 - 1 < 2) goto L_b13;
            } else {
                v4 = r14 + 8;
                v5 = atomic_add32(v4, 1);
                v6 = v3->f0x40_32 - 1;
                v7 = atomic_add32(v4, 0xffffffff);
                if (v7 == 1) {
                    VCALL(r14, 1)(r14);
                    v8 = r14 + 12;
                    v9 = atomic_add32(v8, 0xffffffff);
                    if (v9 == 1) {
                        VCALL(r14, 2)(r14);
                    }
                }
                if (v6 <= 1) goto L_b13;
            }
        }
    }
    v10 = *(uint64_u *)v1;
    if ((v10 & 0x40000000000) != 0) {
        a1->f0x2c_32 = *(uint32_u *)&g_14abbef40;
        local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_c8, local_1a8);
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_1a8;
        v10 = *(uint64_u *)v1;
        r14 = (uint64_t)local_1a8;
    }
    if (((uint8_t)v10 & 0x1c) != 0) {
        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    }
L_b13:
    *(uint64_u *)local_1a8 = 0;
    *(uint128_t *)local_198 = 0;
    *(uint32_u *)&local_198[40] = 0xffffffff;
    *(uint128_u *)&local_198[44] = 0;
    *(uint64_u *)&local_198[32] = 0x3fc0000000000000;
    *(uint8_t *)&local_198[60] = *(uint8_t *)&local_198[60] & 0xf8;
    v11 = *(uint64_u *)v1;
    if (((uint8_t)v11 & 2) != 0) {
        v12 = 3;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        *(uint32_u *)&local_198[48] = v12;
    } else if ((v11 & 0x40000000004) == 0) {
        if (((uint8_t)v11 & 0x10) != 0) {
            v16 = 4;
            v13 = 0;
            v14 = 0;
            v15 = NULL;
            *(uint32_u *)&local_198[48] = v16;
        } else if (((uint8_t)v11 & 8) != 0) {
            v17 = 5;
            v13 = 0;
            v14 = 0;
            v15 = NULL;
            *(uint32_u *)&local_198[48] = v17;
        } else if (((uint8_t)v11 & 0x20) != 0) {
            v18 = 6;
            v13 = 0;
            v14 = 0;
            v15 = NULL;
            *(uint32_u *)&local_198[48] = v18;
        } else {
            v13 = sub_144e63d10(a2->f0x9c_32);
            if (v13 == 0) {
                v14 = 0;
                v15 = NULL;
            } else if ((*(uint8_t *)(v13 + 2937) & 8) != 0) {
                v15 = (struct s_14106ed40_35 *)sub_1450021b0(*(uint64_u *)(v13 + 1672));
                if (v15 == NULL) {
                    v14 = 0;
                    r14 = v13;
                } else {
                    v19 = (struct s_14106ed40_39 *)v15->f0x20_64;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 16))(v19, &g_14a94f940)   == 0) {
                        v20 = (struct s_14106ed40_39 *)v15->f0x20_64;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 16))(v20, &g_14a94f960)   == 0) {
                            v14 = 0;
                            r14 = v13;
                            goto L_b19;
                        }
                    }
                    v21 = 7;
                    v14 = 0x40000000001;
                    r14 = v13;
                    *(uint32_u *)&local_198[48] = v21;
                }
            } else {
                v14 = 0;
                v15 = NULL;
            }
        }
    } else {
        v22 = 2;
        v13 = 0;
        v14 = 0;
        v15 = NULL;
        *(uint32_u *)&local_198[48] = v22;
    }
L_b19:
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_198[72] = v13;
    local_1b0 = v14;
    *(uint128_t *)&local_148[16] = 0;
    *(uint32_u *)&local_148[56] = 0xffffffff;
    *(uint128_u *)&local_148[60] = 0;
    v23 = *(uint8_t *)&local_148[76];
    *(uint64_u *)&local_148[48] = 0x3fc0000000000000;
    v24 = v23 & 0xf8;
    v25 = v24;
    *(uint8_t *)&local_148[76] = v24;
    v26 = a1->f0x74_32;
    if (v26 == 0) {
        v27 = 0;
        v28 = 0;
    } else {
        v29 = a1->f0x4e0_32;
        if (v29 > v26 - 1) {
            v27 = 0;
            v28 = 0;
        } else {
            v30 = ((char *)((void *)a1)) + (uint64_t)v29 * 80;
            v31 = ((char *)(v30)) + 128;
            if ((void *)local_148 != v31) {
                sub_145302dc0(local_148, ((struct s_1400016d0_33 *)(*(uint64_u *)v31)));
            }
            v32 = *(v256_u *)(((char *)(v30)) + 144);
            *(v256_u *)&local_148[45] = *(v256_u *)(((char *)(v30)) + 173);
            *(v256_u *)&local_148[16] = v32;
            v33 = *(uint32_u *)&local_148[68];
            v34 = *(uint8_t *)&local_148[76];
            v25 = v34;
            if (((v33 == 1) & v34) != 1) {
                v27 = v33;
                v28 = 0;
            } else {
                v35 = *(uint32_u *)&local_198[48];
                if (v35 == 7 && *(uint32_u *)&local_148[64] != 1) goto L_b107;
                if (v35 != 0) {
                    v27 = 1;
                    v28 = 0;
                } else {
                    *(uint32_u *)&local_198[48] = 7;
                    v27 = 1;
                    v28 = 1;
                }
            }
        }
    }
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v36 = sub_144dc3790(&local_d8, &local_f8);
    v37 = a2->f0x9c_32;
    v38 = (struct s_14106ed40_36 *)sub_144e63cf0(((struct class_1463e5de0 *)(a2->f0x20_64)), v37);
    v39 = v_fsub32x4(local_f8, v_shuffle32x4(v36, (uint128_t)v38->f0x28_32, -1, -1, 4, -1));
    v40 = (struct s_14106ed40_37 *)sub_145238d70(v37);
    v41 = (v40->f0x5c_32 != 0xffff) & (v40->f0x58_32 != -1);
    if (v41 == 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 80) = v39;
    }
    v42 = v_fsub32x4(v39, *(uint128_u *)&local_148[32]);
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    if (!(v45 > 0.25f)) {
        v46 = *(uint8_t *)&local_198[60];
        v47 = 0;
        v48 = 0;
    } else {
        v48 = sub_1404b7040(a2->f0x9c_32);
        v46 = *(uint8_t *)&local_198[60];
        v47 = (uint8_t)v48 << 2;
    }
    *(uint8_t *)&local_198[60] = (v46 & 0xfb) | v47;
    v49 = *(uint32_u *)&local_148[64];
    if (v49 == 0) {
        v50 = __clobbered_r9;
        v51 = 0;
    } else {
        v52 = v27 != 0;
        v50 = (__clobbered_r9 & 0xffffffffffffff00) | v52;
        v51 = (__clobbered_r8 & 0xffffffffffffff00) | ((v49 == 7) | (v49 == 1) | v52);
    }
    v53 = *(uint32_u *)&local_198[48];
    if (v53 == 7 || v53 == 0) {
        v54 = v49 == 1;
        v55 = (v50 & 0xffffffffffffff00) | (uint8_t)v54;
        if (((~(uint8_t)v48 & (v27 == 1) & v54) | v28) == 0 && ((uint8_t)v48 | (uint8_t)v51) != 0) {
            v56 = (v51 & 0xffffffffffffff00) | (uint8_t)v54;
            if ((v25 & 1) != 0) {
                v57 = 0.55f;
                v58 = 0;
            } else {
                v57 = *(float_u *)(g_146162680 + ((uint64_t)v54 << 2));
                v58 = v54;
                v55 = (uint64_t)g_146162680;
            }
            if (v49 == 1) {
                *(uint32_u *)&local_198[48] = 1;
                if (!(v45 > v57 * v57)) {
                    v59 = 1;
                    goto L_b57;
                }
                *(uint32_u *)&local_198[52] = 1;
                v59 = 1;
                v60 = v27 == 0;
                goto L_b60;
            }
            if (v45 > v57 * v57) {
                v58 = 1;
                *(uint32_u *)&local_198[48] = v58;
                v59 = v58;
                goto L_b57;
            }
        }
    }
    v61 = v49 ^ 3;
    v62 = (v53 ^ 2) | v61;
    if (v62 != 0) {
        v59 = v53;
        v58 = 3;
        v56 = v61;
        v55 = v62;
    } else {
        v58 = 3;
        v56 = v61;
        v55 = v62;
        *(uint32_u *)&local_198[48] = v58;
        v59 = v58;
    }
L_b57:
    v63 = v59 != v49;
    v64 = v49 != 0;
    v56 = (v56 & 0xffffffffffffff00) | v64;
    if ((v64 & v63) == 0) {
        v60 = 0;
    } else {
        v60 = v27 == 0;
    }
L_b60:
    v65 = v27 == 1;
    v66 = v59 != v49;
    v67 = (v55 & 0xffffffffffffff00) | v66;
    v68 = v59 != 0;
    if (v60 != 0) {
        v69 = (v56 & 0xffffffffffffff00) | v65;
    } else {
        v70 = (v65 | v66) & v68;
        if (v70 == 0) goto L_b107;
        v69 = (v56 & 0xffffffffffffff00) | v70;
    }
    v71 = ((struct class_14653e240 *)(*(ptr_u *)&local_198[72]));
    if ((v28 | (v59 == 1)) == 0) {
        v72 = v49 == 1;
        v73 = v59 != 7;
        v67 = (v55 & 0xffffffffffffff00) | v73;
        if (v59 == 0) {
            v69 = (v69 & 0xffffffffffffff00) | v72;
            *(uint32_u *)&local_198[48] = v49;
            v74 = 1;
            *(uint32_u *)&local_198[52] = v74;
        } else {
            v75 = v72 | v73;
            v69 = (v69 & 0xffffffffffffff00) | v75;
            if (v75 != 0) {
                v76 = 0;
            } else {
                *(uint32_u *)&local_198[48] = v49;
                v76 = 1;
            }
            *(uint32_u *)&local_198[52] = v76;
        }
    }
    if (v71 == NULL) {
        v71 = (struct s_14106ed40_38 *)sub_144e63d10(a2->f0x9c_32);
        if (v71 == NULL) {
            v77 = v15;
            v15 = NULL;
            goto L_b84;
        }
    }
    if (v15 == NULL) {
        if ((v71->f0xb79_8 & 8) != 0) {
            v15 = (struct s_14106ed40_35 *)sub_1450021b0(v71->f0x688_64);
            if (v15 != NULL) {
                v69 = __clobbered_r8;
                goto L_b70;
            }
        }
        v15 = NULL;
        goto L_b78;
    }
L_b70:
    v78 = (struct s_14106ed40_39 *)v15->f0x20_64;
    v79 = VCALL(v78, 16)(v78, &g_14a94f940, v69, v67);
    if ((uint8_t)v79 != 0) {
        local_1b0 = (v79 & 0xffffffffffffff00) | 1;
    } else {
        v80 = (struct s_14106ed40_39 *)v15->f0x20_64;
        v81 = VCALL(v80, 16)(v80, &g_14a94f960);
        if ((uint8_t)v81 != 0) {
            local_1b0 = (v81 & 0xffffffffffffff00) | 1;
        }
    }
    if (v15->f0x30_8 == 2) {
        v77 = v15;
        goto L_b80;
    }
L_b78:
    v82 = (struct s_14106ed40_35 *)sub_145001f10(v71, 0, 0);
    if (v82 == NULL) {
        v77 = v15;
        v15 = NULL;
        goto L_b84;
    }
    v77 = v15;
    v15 = v82;
L_b80:
    v83 = (struct s_14106ed40_39 *)v15->f0x20_64;
    if (v83 != NULL && (v83->f0x41c_8 & 0x40) != 0) goto L_b107;
L_b84:
    if (v41 == 0) {
        v84 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v40)) + 16), v39);
        v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if (!(0.0625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))))) {
            v87 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v39);
            v88 = v_shuffle32x4(v_fmul32x4(v87, v87), 0, 0, 1, 2, 7);
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            if (!(0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7))))) {
                if (v15 != NULL) goto L_b88;
                v90 = local_1b0;
                if (v77 == NULL) goto L_b102;
                *(uint32_u *)&local_198[56] = 2;
                goto L_b102;
            }
        }
    }
    if (v15 == NULL) {
        v90 = local_1b0;
        *(uint32_u *)&local_198[56] = 1;
        goto L_b102;
    }
L_b88:
    *(uint32_u *)&local_198[56] = 2;
    sub_145302dc0(local_1a8, ((struct s_1400016d0_33 *)(v15)));
    local_e8 = *(uint128_t *)(((char *)((void *)v15)) + 112);
    sub_144dc3790(&local_e8, local_198);
    v91 = sub_14025c880(a2);
    v90 = local_1b0;
    if (!(as_f32((uint32_t)v91) > 0.75f)) {
        v92 = (struct s_140c96c20_0 *)sub_1450da530(v15->f0x9c_32);
        if (v92 == NULL) {
            v93 = *(uint8_t *)&local_198[60];
        } else {
            v94 = sub_140c96c20(v92, ((struct s_14002cd70_0 *)(a2->f0x38_64)));
            v95 = *(uint8_t *)&local_198[60];
            if ((uint8_t)v94 == 0) {
                v93 = v95;
            } else {
                v96 = v95 | 2;
                *(uint8_t *)&local_198[60] = v96;
                v93 = v96;
            }
        }
        if ((v93 & 2) == 0) {
            if (as_f32((uint32_t)sub_1400c69e0(&local_f8, 0, 0.6f, 0)) > 0.5f) {
                *(uint8_t *)&local_198[60] = *(uint8_t *)&local_198[60] | 2;
            }
        }
    } else {
        *(uint8_t *)&local_198[60] = *(uint8_t *)&local_198[60] | 2;
    }
L_b102:
    v97 = *(uint32_u *)&g_14abbef40;
    *(uint8_t *)&local_198[60] = (*(uint8_t *)&local_198[60] & 0xfe) | v90;
    *(uint32_u *)&local_198[44] = v97;
    *(uint128_t *)&local_198[16] = v39;
    ((uint64_t (*)(FD_ANYARGS))sub_1410af1d0)(a2, 0,   &v98);
    *(float_u *)&local_198[36] = f32_max_x86(1.5f, as_f32((uint32_t)v98));
    if (*(uint32_u *)&local_198[48] - 2 <= 3) {
        *(uint32_u *)&local_198[32] = (uint32_t)sub_140a00000(a2->f0x9c_32);
    }
    v99 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a8));
    *(ptr_u *)local_b8 = v99;
    if (v99 != NULL) {
        sub_1450caf90(v99, local_b8);
    }
    v100 = *(v256_u *)local_198;
    *(v256_u *)&local_b8[45] = *(v256_u *)&local_198[29];
    *(v256_u *)&local_b8[16] = v100;
    sub_142833e10(a1, ((struct s_142833e10_1 *)(local_b8)));
L_b107:
    v101 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_148));
    if (v101 != NULL) {
        sub_1450cb0e0(v101, local_148);
    }
    v102 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1a8));
    if (v102 != NULL) {
        sub_1450cb0e0(v102, local_1a8);
    }
    return;
}
