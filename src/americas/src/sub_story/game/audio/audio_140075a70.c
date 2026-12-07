#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/network/network_144db6a30.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/scene/scene_14506e3e0.h"
#include "americas/src/sub_story/game/task/ai_145221f40.h"

void sub_140075a70(struct s_140075a70_0 *a1, struct s_140075a70_1 *a2, struct s_140075a70_2 *a3)
{
    struct s_140075a70_32 *v1, *v12;
    uint8_t v2;
    struct s_140075a70_33 *v3;
    uint32_t v4, v49, v60, v62;
    uint64_t v5, v6, v21, v53, v63, v65;
    uint128_t v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48,
        v55;
    void *v11, *v61;
    struct s_140075a70_36 *v46;
    uint16_t v50, v51, v52, v56, v58;
    struct s_140075a70_37 *v54;
    struct s_144db6a30_0 *v57;
    struct s_140075a70_38 *v59;
    bool v64, v66;
    struct s_144db6a30_0 *v67;
    uint64_t local_120;
    uint128_t local_118;
    uint8_t local_108[12];
    uint8_t local_f8[80];

    v1 = (struct s_140075a70_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1a_8 & 0x20;
    v3 = (struct s_140075a70_33 *)a2->f0x10_64;
    local_120 = (uint64_t)a2;
    if (v2 == 0) {
        if (v1->f0x10_32 == 0) {
            sub_14506e3e0(v1, v3);
            if (a1->f0x18_16 != 0xfffe) {
                a1->f0x55_8 = a1->f0x55_8 | 1;
            }
        } else {
            sub_145221f40(v1, v3, 3, 0.0, 1);
        }
    }
    v4 = *(uint32_u *)(a1->f0x10_64 + 120);
    v5 = v4 >> 16;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        if (a1->f0x18_16 == 0xfffe) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0;
            goto L_b15;
        }
    } else if (a1->f0x18_16 == 0xfffe) {
        v11 = *(ptr_u *)v6;
        if (v11 == NULL) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0;
            goto L_b15;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 22))(v11, v5)   == 0) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0;
            goto L_b15;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 174))(v11)   != 0) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
            v10 = 0;
            goto L_b15;
        }
    }
    v12 = (struct s_140075a70_32 *)a1->f0x0_64;
    v13 = *(uint128_t *)((void *)v12 + 80);
    v14 = *(uint128_t *)((void *)v12 + 128);
    v15 = *(uint128_t *)((void *)v12 + 96);
    v16 = *(uint128_t *)((void *)v12 + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v17, v17, 1, 3), v14);
    v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v20 = v_fround_rtz32x4(v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19)));
    v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
    v22 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v21 << 64) | v21, 0, 1, 2, 4);
    v23 = *(uint128_t *)((void *)v3 + 48);
    *(uint128_t *)&local_f8[64] = v_sub16x8(v23, v22);
    v24 = v_shuffle32x4(v_fsub32x4(v23, v22), *(uint128_u *)&local_f8[64], 0, 1, 2, 7);
    v25 = v3->f0x8_32;
    v26 = v3->f0x18_32;
    v27 = v3->f0x28_32;
    v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v29 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v28, v28, 1, 3), v24);
    v30 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
    v31 = v_shuffle32x4(v_fmul32x4(v29, v16), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v13), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v29, v15), 0, 0, 1, 2, 7);
    v34 = v3->f0x0_32;
    v35 = v_shuffle32x4(v13, v16, 0, 4, 1, 5);
    v36 = v_shuffle32x4(v_shuffle32x4(v13, v16, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v37 = v_shuffle32x4(v35, v30, 0, 4, 1, 5);
    v38 = v_shuffle32x4(v35, v30, 2, 6, 3, 7);
    v39 = v3->f0x4_32;
    v40 = v3->f0x10_32;
    v41 = v3->f0x14_32;
    v42 = v3->f0x20_32;
    v43 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
    v44 = v3->f0x24_32;
    v45 = v_fadd32x4(v_shuffle32x4(v31, v33, 0, 2, 4, 6), v_shuffle32x4(v31, v33, 1, 3, 5, 7));
    v7 = v_fmuladd32x4(v36, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v37)));
    v8 = v_fmuladd32x4(v36, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v37)));
    v9 = v_fmuladd32x4(v36, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v37)));
    v10 = v_fadd32x4(v_shuffle32x4(v43, v45, 0, 2, 4, 6), v_shuffle32x4(v43, v45, 1, 3, 5, 7));
L_b15:
    v46 = (struct s_140075a70_36 *)a1->f0x8_64;
    v47 = *(uint128_t *)&v3->f0x10_32;
    v48 = v_shuffle32x4(v47, *(uint128_u *)&v3->f0x20_32, 3, 0, 7, 4);
    v46->f0x9c_8 = v46->f0x9c_8 | 4;
    v49 = v46->f0x9a_16;
    *(uint64_u *)local_108 = v46->f0x78_64;
    *(uint32_u *)&local_108[8] = v49;
    v50 = a1->f0x22_16;
    v51 = a1->f0x20_16;
    v52 = v50 - v51;
    if (v50 != v51) {
        v53 = (uint64_t)((uint32_t)v52 << 4) * 5;
        v54 = (struct s_140075a70_37 *)(((uint32_t)((uint64_t)v51 * 5) << 4) + *(uint64_u *)(a1->f0x10_64 + 32));
        v55 = v_fadd32x4(v_shuffle32x4(v47, v48, 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if (a3 == NULL) {
            do {
                v56 = v54->f0x44_16;
                if (v56 != 0xffff) {
                    v57 = (struct s_144db6a30_0 *)local_120;
                    *(uint128_t *)local_f8 = v7;
                    *(uint128_t *)&local_f8[16] = v8;
                    *(uint128_t *)&local_f8[32] = v9;
                    local_118 = v55;
                    *(uint128_t *)&local_f8[48] = v10;
                    sub_144db6a30(v57, v54, v56, local_f8, &local_118, local_108);
                }
                v54 = (void *)v54 + 80;
                v53 = v53 - 80;
            } while (v53 != 0);
        } else {
            do {
                v58 = v54->f0x44_16;
                if (v58 == 0xffff) goto continue_b24;
                v59 = (struct s_140075a70_38 *)a3->f0x8_64;
                if (v59 == NULL) goto continue_b24;
                v60 = v54->f0x1c_32;
                v61 = (void *)v59->f0x0_64;
                v62 = v59->f0x30_32;
                v63 = sub_1401cfe60(v61, v62, 0xf791a95f, v60);
                if (v63 == 0 || (v64 = *(uint32_u *)(a3->f0x0_64 + ((uint64_t)*(uint16_u *)(v61 + (uint64_t)((uint32_t)((v63 - (uint64_t)v61) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) != -1, !v64)) {
                    v65 = sub_1401cfe60(v61, v62, 0x98e1750c, v60);
                    if (v65 == 0 || (v66 = *(uint32_u *)(a3->f0x0_64 + ((uint64_t)*(uint16_u *)(v61 + (uint64_t)((uint32_t)((v65 - (uint64_t)v61) >> 2) * 0xaaaaaaab) * 12 + 10) << 2)) == -1, v66)) goto continue_b24;
                }
                v67 = (struct s_144db6a30_0 *)local_120;
                *(uint128_t *)local_f8 = v7;
                *(uint128_t *)&local_f8[16] = v8;
                *(uint128_t *)&local_f8[32] = v9;
                local_118 = v55;
                *(uint128_t *)&local_f8[48] = v10;
                sub_144db6a30(v67, v54, v58, local_f8, &local_118, local_108);
            continue_b24:
                v54 = (void *)v54 + 80;
                v53 = v53 - 80;
            } while (v53 != 0);
        }
    }
    if ((a1->f0x54_8 & 0x10) != 0) {
        sub_1450228c0(a1->f0x0_64, 0.0f);
        a1->f0x54_8 = a1->f0x54_8 & 0xef;
    }
    sub_1402b3bd0(a1->f0x0_64, 0);
    return;
}
