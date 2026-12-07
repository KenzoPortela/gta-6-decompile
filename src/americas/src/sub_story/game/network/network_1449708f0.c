#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1449708f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_144efb860.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_1449708f0(struct s_144efb860_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1402c5990_1 *v4;
    uint64_t local_10;

    v1 = *(uint32_u *)(*(uint64_u *)(sub_144f62e80(a1) + 48) + ((int64_t)a2 << 2) + 192);
    if (v1 == 0) {
        v2 = 0xffff;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
            v2 = 0xffff;
        } else {
            v4 = *(ptr_u *)v3;
            if (v4 == NULL) {
                v2 = 0xffff;
            } else {
                sub_1451986d0(v4, &local_10);
                v2 = local_10;
            }
        }
    }
    return v2;
}

uint64_t sub_144970960(struct s_144970960_0 *a1)
{
    struct s_144970960_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144970960_33 *v3;
    uint64_t local_10;

    v2 = *(uint64_u *)&g_14abce178;
    v1 = (struct s_144970960_32 *)a1->f0x0_64;
    v3 = (struct s_144970960_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144970960_33 *)local_10;
            v1 = (struct s_144970960_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_1449708f0(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_144970a00(struct s_144efb860_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v14, v22;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66;
    struct s_144970a00_33 *v7;
    struct s_144970a00_35 *v8;
    uint16_t v13;

    v1 = sub_1449708f0(a1, a3);
    if (v1 != 0xffff) {
        v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
        if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
            v3 = 0;
            v4 = 0x3f800000;
            v5 = 0x3f80000000000000;
            v6 = u128(0x3f800000, 0x0);
        } else {
            v7 = *(ptr_u *)v2;
            if (v7 == NULL) {
                v3 = 0;
                v4 = 0x3f800000;
                v5 = 0x3f80000000000000;
                v6 = u128(0x3f800000, 0x0);
            } else {
                v8 = *(ptr_u *)(v7->f0x8_64 + 32);
                if (v8 == NULL) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else if ((uint16_t)(v1 >> 32) == 0xfffe) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else if (v8->f0x10_8 != 6) {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                } else {
                    v13 = (uint16_t)sub_1403dc2f0(v7, (uint16_t)(uint32_t)(v1 >> 32));
                    if (__builtin_expect(!!(v13 == 0xffff), 0)) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else if (v13 >= v8->f0x9a_16) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v14 = v8->f0x78_64 + ((uint32_t)v13 << 6);
                        v9 = *(uint128_t *)v14;
                        v10 = *(uint128_t *)(v14 + 16);
                        v11 = *(uint128_t *)(v14 + 32);
                        v12 = *(uint128_t *)(v14 + 48);
                    }
                }
                v15 = *(uint128_t *)((void *)v7 + 128);
                v16 = *(uint128_t *)((void *)v7 + 80);
                v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v15);
                v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
                v21 = v_fround_rtz32x4(v_fmul32x4(v18, v20));
                v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
                v23 = ((uint128_t)v22 << 64) | v22;
                v24 = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), v23, 0, 1, 2, 4);
                v25 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
                v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
                v31 = rcpps(v30);
                v32 = v_select32x4(v_fcmp_oeq32x4(v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31));
                v33 = v_fmul32x4(v9, v32);
                v34 = v_fmul32x4(v10, v32);
                v35 = v_fmul32x4(v11, v32);
                v36 = (uint32_t)v33;
                v37 = (uint32_t)v34;
                v38 = (uint32_t)v35;
                v39 = (uint32_t)v12;
                v40 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
                v41 = v_fmuladd32x4(v40, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v24)));
                v42 = v_shuffle32x4(v41, v23, 0, 1, 2, 4);
                v43 = v_fround_rtz32x4(v_fmul32x4(v42, v20));
                v44 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
                v3 = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v43), u128(0x4200000042000000, 0x4200000042000000), v42), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v24), 0, 1, 2, 7);
                v4 = v_fmuladd32x4(v40, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v16)));
                v5 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
                v6 = v_shuffle32x4(v_fmuladd32x4(v40, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v29, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v16))), 0, 0, 1, 2, 7);
            }
        }
        v45 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v46 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v47 = v_shuffle32x4(v45, v45, 1, 2, 4, 4);
        v48 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 6), v_shuffle32x4(v48, v48, 1, 2, 4, 5));
        v50 = v_fadd32x4(v49, v_shuffle32x4(v48, v48, 0, 1, 6, 4));
        v51 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v48, v49), v50, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v52 = rsqrtps(v51);
        v53 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
        v54 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
        v55 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v56 = (uint32_t)v4;
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = v_fadd32x4(v47, v55);
        v59 = v_fsub32x4(v55, v47);
        v60 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v61 = v_shuffle32x4(v58, v59, 4, 1, 2, 3);
        v62 = v_shuffle32x4(v58, v59, 0, 5, 2, 3);
        v63 = (uint32_t)v60;
        v64 = (uint32_t)v_fcmp_olt32x4(0, v50);
        v65 = v_select32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v59, v51, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v57, v54) & v_fcmp_olt32x4(v53, v54), v_fmul32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v58, v59, 1, 0, 6, 6), v51, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v57, v53), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v62, v62, 1, 2), v51, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v61, v61, 0, 2, 5, 4), v51, 4, 1, 2, 3), v_shuffle32x4(v63, v63, 0, 0, 0, 0)))));
        v66 = v_fmuladd32x4(v_shuffle64x2(v46, v46, 1, 3), 0x4200000042000000, v3);
    } else {
        v65 = u128(0x3f80000000000000, 0x0);
        v66 = 0;
    }
    *(uint128_t *)a2 = v65;
    *(uint128_t *)(a2 + 16) = v66;
    return;
}

void *sub_144970eb0(struct s_144970eb0_0 *a1)
{
    struct s_144970eb0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144970eb0_33 *v3;
    void *v6;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_144970eb0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144970eb0_33 *)v1->f0x0_64;
    local_40 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_40 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_40 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_144970eb0_33 *)local_40;
            v1 = (struct s_144970eb0_32 *)a1->f0x0_64;
        }
    }
    sub_144970a00(*(uint64_u *)(*(uint64_u *)(v3->f0x10_64 + 0x3b30) + 8), local_38, v1->f0x8_32);
    *(uint128_u *)a1->f0x8_64 = *(uint128_t *)local_38;
    v6 = (void *)a1->f0x8_64;
    *(uint128_u *)(v6 + 16) = *(uint128_t *)&local_38[16];
    return v6;
}
