#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1418f11d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/physics/physics_144896e60.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/network/network_145537e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1418f11d0(struct s_145023c90_0 *a1, struct s_1418f11d0_1 *a2, uint32_t a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    struct class_14651ccc0 *v1, *v6;
    bool v2;
    uint128_t v3, v5, v7, v11, v12, v13, v15, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63;
    void *v4, *v8, *v14, *v21, *v22, *v38;
    struct s_1418f11d0_32 *v9, *v39;
    v256_t v10, v40;
    struct s_1418f11d0_33 *v16;
    float v33, v34;
    uint32_t v35, v36;
    uint64_t v37;
    uint64_t local_1e0;
    uint8_t local_1d8[48];
    uint8_t local_1a8[16];
    uint8_t local_198[64];
    uint8_t local_158[48];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;

    v1 = (struct class_14651ccc0 *)a5;
    v2 = a3 == 0;
    v3 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v2 << 2));
    v4 = ((char *)((void *)a1)) + 64;
    v5 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)v4);
    v6 = v2 ? a4 : v1;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + ((uint32_t)(a3 != 0) << 4));
    sub_144e43930(((struct s_14002cd70_0 *)(v6)), ((struct s_14016a100_0 *)(local_1a8)));
    v8 = (void *)v6->f0x20_64;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        if (v6->f0x156_8 == 2) {
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)&local_198[8] = 0xffffffff00000000;
            *(uint16_u *)&local_198[16] = 1;
            if ((v6->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf97)(v6, local_198)   != 0) {
                    v9 = (struct s_1418f11d0_32 *)v6->f0x8_64;
                    VCALL(v9, 10)(v9, local_1d8);
                    v10 = *(v256_u *)(((char *)((void *)v6)) + 80);
                    *(v256_u *)&local_198[16] = *(v256_u *)(((char *)((void *)v6)) + 96);
                    *(v256_u *)local_198 = v10;
                    v11 = *(uint128_t *)(((char *)((void *)v6)) + 128);
                    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v13 = *(uint128_t *)local_1d8;
                    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
                    local_f8 = v13;
                    sub_145315a90(((struct s_140103c40_33 *)(local_198)), ((struct s_140005a50_0 *)(&local_f8)), local_158);
                    goto L_b2;
                }
            }
        }
        *(v256_u *)&local_158[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_158 = v256(0, 0, 0, 0);
    } else {
        VCALL(v8, 3)(v8, local_158, *(uint64_u *)local_1a8, 1);
    }
L_b2:
    v14 = ((char *)((void *)v6)) + 128;
    v15 = *(uint128_t *)v14;
    v16 = ((struct s_14004d3c0_1 *)(*(ptr_u *)(v6->f0x8_64 + 32)));
    v17 = v16->f0x54_32;
    v18 = v16->f0x58_32;
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v16->f0x50_32;
    v21 = ((char *)((void *)v6)) + 80;
    v22 = ((char *)((void *)v6)) + 96;
    v23 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)v6)) + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)v22, v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)v21, v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v15))))));
    v24 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7)), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v25 = (uint32_t)v24;
    v26 = *(uint128_t *)a2;
    v27 = v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), *(uint128_u *)&local_158[32], v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), *(uint128_u *)&local_158[16], v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)local_158)));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v26), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fmuladd32x4(v_fneg32x4(v26), v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v27);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
    v34 = as_f32(rsqrtss(as_u32(v33)));
    if (__builtin_expect(!!(1e-6f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v33), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v34 * v34 * v33, -0.5f, 0.5f), v34, v34) * v33), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), 0)) {
        return (uint64_t)v16;
    }
    v35 = a8;
    v36 = a7;
    v37 = a6;
    sub_144e43930(((struct s_14002cd70_0 *)(v6)), ((struct s_14016a100_0 *)(&local_1e0)));
    v38 = (void *)v6->f0x20_64;
    if (__builtin_expect(!!(v38 == NULL), 0)) {
        if (v6->f0x156_8 == 2) {
            *(uint64_u *)local_198 = 0;
            *(uint64_u *)&local_198[8] = 0xffffffff00000000;
            *(uint16_u *)&local_198[16] = 1;
            if ((v6->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))v6->vt->vf97)(v6, local_198)   != 0) {
                    v39 = (struct s_1418f11d0_32 *)v6->f0x8_64;
                    VCALL(v39, 9)(v39, local_1a8);
                    v40 = *(v256_u *)v21;
                    *(v256_u *)&local_198[16] = *(v256_u *)v22;
                    *(v256_u *)local_198 = v40;
                    v41 = *(uint128_t *)v14;
                    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v43 = *(uint128_t *)local_1a8;
                    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
                    local_108 = v43;
                    sub_144896e60(local_198, &local_108, local_1d8);
                    goto L_1418f13f6;
                }
            }
        }
        *(uint64_u *)&local_1d8[32] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[40] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[16] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[24] = 0x7f7fffff7f7fffff;
        *(uint64_u *)local_1d8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_1d8[8] = 0x7f7fffff7f7fffff;
    } else {
        VCALL(v38, 2)(v38, local_1d8, local_1e0, 1);
    }
L_1418f13f6:
    v44 = a2->f0x0_32;
    v45 = a2->f0x4_32;
    v46 = a2->f0x8_32;
    v47 = v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_1d8[32], v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)&local_1d8[16], v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)local_1d8)));
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = rsqrtps(v50);
    v52 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47), u128(0x3f800000, 0x0));
    v53 = *(uint128_t *)v4;
    v54 = v_shuffle32x4(v_fmul32x4(v52, v53), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    v56 = v_fmuladd32x4(v_fneg32x4(v52), v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)), v53);
    v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = rsqrtps(v59);
    v61 = v_shuffle32x4(v_fmul32x4(v52, v23), 0, 0, 1, 2, 7);
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    v63 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))) * as_f32(v35 ^ 0x80000000));
    local_b8 = v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v52);
    sub_1418f1b60(a1, ((uint64_t)(&local_e8)), &local_b8, a4, ((uint64_t)(v1)), v37, v36);
    local_d8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), u128(0x3f800000, 0x0));
    local_118 = *(uint128_t *)v4;
    sub_1418f1950(&local_118, local_c8, &local_d8);
    v16 = (struct s_1418f11d0_33 *)sub_140874dd0(a1, 0, local_c8);
    local_128 = local_e8;
    sub_145537e00(a1, &local_128);
    return (uint64_t)v16;
}

uint64_t class_146622660::vf2(void *a2)
{
    v256_t v1, v2;
    uint128_t v3, v4;
    uint8_t local_78[48];
    uint8_t local_48[64];

    v1 = *(v256_u *)(((char *)((void *)this)) + 432);
    *(v256_u *)&local_78[16] = *(v256_u *)(((char *)((void *)this)) + 448);
    *(v256_u *)local_78 = v1;
    v2 = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)&local_48[16] = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)local_48 = v2;
    v3 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_48[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1418f1850(((struct s_140103c40_33 *)(local_48)), ((struct s_140103c40_33 *)(local_78)), a2);
    return (uint64_t)local_48;
}

void sub_1418f1850(struct s_1418f1850_0 *a1, struct s_1418f1850_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    v1 = *(uint128_t *)a1;
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)&a1->f0x10_32;
    v4 = a2->f0x4_32;
    v5 = *(uint128_t *)&a1->f0x20_32;
    v6 = a2->f0x8_32;
    v7 = a2->f0x18_32;
    v8 = a2->f0x28_32;
    v9 = a2->f0x10_32;
    v10 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0))));
    v11 = a2->f0x14_32;
    v12 = a2->f0x20_32;
    v13 = v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v9, v9, 0, 0, 0, 0))));
    v14 = a2->f0x24_32;
    v15 = a1->f0x20_32;
    v16 = a1->f0x0_32;
    v17 = a1->f0x24_32;
    v18 = v_fmuladd32x4(v5, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v12, v12, 0, 0, 0, 0))));
    v19 = a1->f0x10_32;
    v20 = a1->f0x28_32;
    v21 = a1->f0x4_32;
    v22 = a1->f0x14_32;
    v23 = a1->f0x8_32;
    v24 = a1->f0x18_32;
    *(uint128_t *)a3 = v_fmuladd32x4(v18, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a3)) + 16) = v_fmuladd32x4(v18, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a3)) + 32) = v_fmuladd32x4(v18, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    return;
}

void sub_1418f1950(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v_fmul32x4(v2, v1), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v17, v15));
    if (1e-6f > as_f32((uint32_t)v18 & 0x7fffffff)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        local_68 = v1;
        local_78 = v2;
        v19 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < -0.3926991f), 0, 32), u128(0xbec90fdbbec90fdb, 0xbec90fdbbec90fdb), insert128(0x3ec90fdb, as_u32(f32_min_x86(0.3926991f, as_f32((uint32_t)v18))), 0, 32))) / as_f32((uint32_t)v18));
        local_58 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        sub_145180510(a2, &local_58, &local_68, &local_78);
    }
    return;
}

void sub_1418f1b60(void *a1, uint64_t a2, void *a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v8, v10, v16, v17, v21, v22, v24;
    float v4, v5, v18, v19, v23;
    void *v6, *v12, *v15;
    struct class_14651ccc0 *v7;
    uint64_t v9, v13;
    uint32_t v11;
    struct s_14026e850_1 *v14;
    struct s_14026e850_1 *v20;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a3;
    local_110 = a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32))))), 1)) {
        v6 = (void *)a6;
        v7 = (struct class_14651ccc0 *)a5;
        sub_144f20ec0(v6, ((struct s_14031bc70_0 *)(&local_100)), 0, a4);
        sub_144f20ec0(v6, ((struct s_14031bc70_0 *)(&local_108)), 1, v7);
        v8 = *(uint128_t *)a1;
        v9 = local_100;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
        local_98 = v8;
        v11 = (uint32_t)(uint16_t)v10 | 0x10000;
        sub_14026e850(&local_88, ((struct s_14002cd70_0 *)(a4)), v9, ((uint64_t)(&local_98)), v11);
        v12 = ((char *)(a1)) + 16;
        v13 = local_108;
        v14 = (struct s_14026e850_1 *)a5;
        local_b8 = *(uint128_t *)v12;
        sub_14026e850(&local_a8, v14, v13, ((uint64_t)(&local_b8)), v11);
        v15 = ((char *)(a1)) + 64;
        v16 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_a8, local_88), *(uint128_u *)v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
        if (!(1e-6f > v18)) {
            v19 = as_f32(a7);
            local_d8 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)a1);
            sub_14026e850(&local_c8, ((struct s_14002cd70_0 *)(a4)), v9, ((uint64_t)(&local_d8)), v11);
            v20 = (struct s_14026e850_1 *)a5;
            local_f8 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)v12);
            sub_14026e850(&local_e8, v20, v13, ((uint64_t)(&local_f8)), v11);
            v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_e8, local_c8), *(uint128_u *)v15), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32(as_u32((v18 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)))) / v18) & 0x7fffffff);
            if (v23 > v19) {
                v24 = (uint128_t)as_u32(v19 / v23);
                *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)a3);
            }
        }
    }
    *(uint128_t *)local_110 = *(uint128_t *)a3;
    return;
}

uint128_t class_14667ad00::vf3(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v23, v30, v34, v36, v37, v39, v43, v45, v47, v48, v52, v54, v55, v57,
        v61, v63, v65;
    struct s_1418f1dd0_34 *v2;
    int8_t v3, v14, v24, v41, v59;
    struct s_1418f1dd0_35 *v4;
    void *v5, *v11, *v22, *v29, *v31, *v38, *v49, *v56;
    struct s_1418f1dd0_45 *v8;
    struct s_1418f1dd0_36 *v12, *v35, *v46, *v53, *v64;
    struct s_1418f1dd0_46 *v13;
    struct s_1418f1dd0_47 *v15;
    struct s_1418f1dd0_48 *v16;
    uint16_t v17, v19, v21, v32, v42, v50, v60;
    struct s_1418f1dd0_49 *v18;
    struct s_1418f1dd0_51 *v20;
    struct s_145315a90_0 *v25;
    uint128_t v26, v27, v28;
    struct s_1418f1dd0_40 *v33;
    uint32_t v40, v44, v58, v62;
    struct s_1418f1dd0_55 *v51;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)), 0)) {
        return sub_1451987d0(this, a2);
    }
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return sub_1451987d0(this, a2);
    }
    v3 = a4;
    if ((a3 & 0xffff00000000) == 0xfffe00000000 && (uint64_t)v2 == this->f0x8_64) {
        return sub_1451987d0(this, a2);
    }
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_70 = (uint64_t)a2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v6 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_1418f1dd0_45 *)v2->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_60 = v6;
            local_71 = a4;
            local_68 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v3 = local_71;
                    v6 = local_60;
                    goto L_b10;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v3 = local_71;
                v6 = local_60;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v3 = local_71;
                v6 = local_60;
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v22 = *(ptr_u *)(local_68 + 168);
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b10:
    v24 = (uint8_t)sub_140167cf0(this, v2, a3);
    if (v24 != 255) {
        if (v3 == 0 || this->f0x518_8 <= v24) {
            v25 = ((struct s_140103c40_33 *)(*(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v24 << 3) + 784)));
            v26 = *(uint128_t *)(((char *)((void *)v25)) + 272);
            v27 = rcpps(v26);
            local_58 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27);
            v28 = sub_145315a90(v25, ((struct s_140005a50_0 *)(&local_58)), ((void *)(local_70)));
        } else {
            v29 = (void *)local_70;
            *(v256_u *)(((char *)(v29)) + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v29 = v256(0, 0, 0, 0);
            v28 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
        }
        if (*(uint16_u *)v6 != 0) {
            return v28;
        }
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
            v31 = (void *)(v30 + 4856);
            v32 = *(uint16_u *)v31;
            *(uint16_u *)v31 = v32 - 1;
            if (v32 == 1) {
                v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v30 + 4848)));
                v34 = v33->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v35 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v35->f0x1440_8 = 1;
                    v36 = sub_1400063f0();
                    v35->f0x1438_64 = v36;
                    v28 = __clobbered_xmm0;
                } else {
                    v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (__builtin_expect(!!(v36 != v34), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(((char *)((void *)v33)) + 8,   &v28);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
                }
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
            v38 = (void *)*(uint64_t __seg_gs *)0x58;
            v39 = *(uint64_u *)v38 + 4976;
            v40 = (uint32_t)*(uint16_u *)v39 - 1;
            v41 = *(uint8_t *)(*(uint64_u *)(((char *)(v38)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v39 = v40;
            if (v41 != 0) {
                v42 = v40;
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v28);
                v42 = *(uint16_u *)v39;
            }
        } else {
            v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v44 = (uint32_t)*(uint16_u *)v43 - 1;
            *(uint16_u *)v43 = v44;
            v42 = v44;
        }
        if (__builtin_expect(!!(v42 != 0), 0)) {
            return v28;
        }
        v45 = *(uint64_u *)&g_14a95ded0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
            v46 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v46->f0x1440_8 = 1;
            v47 = sub_1400063f0();
            v46->f0x1438_64 = v47;
            v28 = __clobbered_xmm0;
        } else {
            v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v47 != v45) {
            return sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        }
        return v28;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 != 0) {
        a2 = (void *)local_70;
        return sub_1451987d0(this, a2);
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v49 = (void *)(v48 + 4856);
        v50 = *(uint16_u *)v49;
        *(uint16_u *)v49 = v50 - 1;
        if (v50 == 1) {
            v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v48 + 4848)));
            v52 = v51->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v53 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v53->f0x1440_8 = 1;
                v54 = sub_1400063f0();
                v53->f0x1438_64 = v54;
            } else {
                v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v54 != v52) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v51)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v56 = (void *)*(uint64_t __seg_gs *)0x58;
        v57 = *(uint64_u *)v56 + 4976;
        v58 = (uint32_t)*(uint16_u *)v57 - 1;
        v59 = *(uint8_t *)(*(uint64_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v57 = v58;
        if (v59 != 0) {
            v60 = v58;
        } else {
            sub_1455db994();
            v60 = *(uint16_u *)v57;
        }
    } else {
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v62 = (uint32_t)*(uint16_u *)v61 - 1;
        *(uint16_u *)v61 = v62;
        v60 = v62;
    }
    if (v60 != 0) {
        a2 = (void *)local_70;
        return sub_1451987d0(this, a2);
    }
    v63 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v64 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v64->f0x1440_8 = 1;
        v65 = sub_1400063f0();
        v64->f0x1438_64 = v65;
    } else {
        v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v65 == v63) {
        a2 = (void *)local_70;
    } else {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        a2 = (void *)local_70;
    }
    return sub_1451987d0(this, a2);
}

void class_14667ad00::vf2(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6, v8, v9, v22, v25, v29, v31, v32, v34, v38, v40, v42, v43, v47, v49, v50, v52,
        v56, v58, v60;
    struct s_1418f2570_34 *v2;
    int8_t v3, v13, v23, v36, v54;
    void *v4, *v10, *v21, *v24, *v26, *v33, *v44, *v51;
    struct s_1418f2570_45 *v7;
    struct s_1418f2570_36 *v11, *v30, *v41, *v48, *v59;
    struct s_1418f2570_46 *v12;
    struct s_1418f2570_47 *v14;
    struct s_1418f2570_48 *v15;
    uint16_t v16, v18, v20, v27, v37, v45, v55;
    struct s_1418f2570_49 *v17;
    struct s_1418f2570_51 *v19;
    struct s_1418f2570_40 *v28;
    uint32_t v35, v39, v53, v57;
    struct s_1418f2570_55 *v46;
    v256_t v61, v62;
    uint128_t v63, v64;
    uint8_t local_e1;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[64];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)), 1)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v3 = a4;
            if ((a3 & 0xffff00000000) != 0xfffe00000000 || (uint64_t)v2 != this->f0x8_64) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v4 = (void *)*(uint64_t __seg_gs *)0x58;
                    v5 = *(uint64_u *)v4 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v5 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v6 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
                    v7 = (struct s_1418f2570_45 *)v2->f0x38_64;
                    if (v7 == NULL) {
                        v8 = 0xffffffff;
                    } else {
                        local_d8 = v5;
                        local_e1 = a4;
                        local_e0 = (uint64_t)a2;
                        local_d0 = (uint64_t)v7;
                        v9 = v7->f0xa8_64;
                        v10 = (void *)*(uint64_t __seg_gs *)0x58;
                        v11 = ((struct s_140064630_40 *)(*(ptr_u *)v10));
                        v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v13 = v12->f0x8_8;
                        v8 = 0;
                        v14 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 4848));
                        for (;;) {
                            if (v13 == 0) {
                                sub_1455db994();
                                v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v15->f0x8_8;
                            }
                            v16 = v11->f0x12ea_16;
                            if (v8 >= v16) break;
                            if (v13 == 0) {
                                sub_1455db994();
                                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v13 = v17->f0x8_8;
                            }
                            if (v14->f0x0_64 == v9) {
                                v14->f0x8_16 = v14->f0x8_16 + 1;
                                v3 = local_e1;
                                a2 = (void *)local_e0;
                                v5 = local_d8;
                                goto L_b11;
                            }
                            v8 = v8 + 1;
                            v14 = ((struct s_140038110_0 *)(((char *)((void *)v14)) + 16));
                        }
                        if (v13 == 0) {
                            sub_1455db994();
                            v18 = v11->f0x12ea_16;
                            v5 = local_d8;
                            v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v11->f0x12ea_16 = (uint32_t)v18 + 1;
                            if (v19->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                            v20 = v18;
                            a2 = (void *)local_e0;
                        } else {
                            a2 = (void *)local_e0;
                            v5 = local_d8;
                            v11->f0x12ea_16 = v16 + 1;
                            v20 = v16;
                        }
                        v3 = local_e1;
                        v21 = *(ptr_u *)(local_d0 + 168);
                        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v20 << 4);
                        *(ptr_u *)(v22 + 4848) = v21;
                        *(uint16_u *)(v22 + 4856) = 1;
                        sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v21)) + 8)));
                        v8 = v20;
                    }
                } else {
                    v8 = 0xffffffff;
                }
            L_b11:
                v23 = (uint8_t)sub_140167cf0(this, v2, a3);
                if (v23 != 255) {
                    if (v3 == 0 || this->f0x518_8 <= v23) {
                        v24 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v23 << 3) + 784);
                        local_c8 = *(uint128_t *)(((char *)(v24)) + 272);
                        sub_144896e60(v24, &local_c8, a2);
                    } else {
                        *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(a2)) + 16) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(a2)) + 24) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(a2)) + 32) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)(a2)) + 40) = 0x7f7fffff7f7fffff;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v5 != 0) {
                        return;
                    }
                    if (__builtin_expect(!!((int32_t)v8 >= 0), 0)) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v26 = (void *)(v25 + 4856);
                        v27 = *(uint16_u *)v26;
                        *(uint16_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v25 + 4848)));
                            v29 = v28->f0x20_64;
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                                v30 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v30->f0x1440_8 = 1;
                                v31 = sub_1400063f0();
                                v30->f0x1438_64 = v31;
                            } else {
                                v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v31 != v29) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v28)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v33 = (void *)*(uint64_t __seg_gs *)0x58;
                        v34 = *(uint64_u *)v33 + 4976;
                        v35 = (uint32_t)*(uint16_u *)v34 - 1;
                        v36 = *(uint8_t *)(*(uint64_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v34 = v35;
                        if (v36 != 0) {
                            v37 = v35;
                        } else {
                            sub_1455db994();
                            v37 = *(uint16_u *)v34;
                        }
                    } else {
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v39 = (uint32_t)*(uint16_u *)v38 - 1;
                        *(uint16_u *)v38 = v39;
                        v37 = v39;
                    }
                    if (__builtin_expect(!!(v37 != 0), 0)) {
                        return;
                    }
                    v40 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v41 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v41->f0x1440_8 = 1;
                        v42 = sub_1400063f0();
                        v41->f0x1438_64 = v42;
                    } else {
                        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (__builtin_expect(!!(v42 == v40), 1)) {
                        return;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v5 == 0) {
                    if ((int32_t)v8 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
                        v44 = (void *)(v43 + 4856);
                        v45 = *(uint16_u *)v44;
                        *(uint16_u *)v44 = v45 - 1;
                        if (v45 == 1) {
                            v46 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v43 + 4848)));
                            v47 = v46->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v48 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v48->f0x1440_8 = 1;
                                v49 = sub_1400063f0();
                                v48->f0x1438_64 = v49;
                            } else {
                                v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v49 != v47) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v46)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v51 = (void *)*(uint64_t __seg_gs *)0x58;
                        v52 = *(uint64_u *)v51 + 4976;
                        v53 = (uint32_t)*(uint16_u *)v52 - 1;
                        v54 = *(uint8_t *)(*(uint64_u *)(((char *)(v51)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v52 = v53;
                        if (v54 != 0) {
                            v55 = v53;
                        } else {
                            sub_1455db994();
                            v55 = *(uint16_u *)v52;
                        }
                    } else {
                        v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v57 = (uint32_t)*(uint16_u *)v56 - 1;
                        *(uint16_u *)v56 = v57;
                        v55 = v57;
                    }
                    if (v55 == 0) {
                        v58 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v59 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v59->f0x1440_8 = 1;
                            v60 = sub_1400063f0();
                            v59->f0x1438_64 = v60;
                        } else {
                            v60 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v60 != v58) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
        }
    }
    v61 = *(v256_u *)(((char *)((void *)this)) + 432);
    *(v256_u *)&local_b8[16] = *(v256_u *)(((char *)((void *)this)) + 448);
    *(v256_u *)local_b8 = v61;
    v62 = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)local_88 = v62;
    v63 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v64, v64, 1, 3), 0x4200000042000000, v63);
    sub_1418f1850(((struct s_140103c40_33 *)(local_88)), ((struct s_140103c40_33 *)(local_b8)), a2);
    return;
}
