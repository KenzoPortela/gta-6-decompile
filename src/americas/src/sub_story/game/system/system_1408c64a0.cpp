#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408c64a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df1ba0.h"
#include "americas/src/sub_story/game/system/system_144df1bf0.h"
#include "americas/src/sub_story/game/system/system_144df1cf0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144fc23a0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/physics/physics_145077b50.h"

void sub_1408c64a0(struct s_1408c64a0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1;
    uint8_t local_29;

    v1 = ((char *)((void *)a1)) + 16;
    sub_14505c410(((struct s_14505c410_0 *)(v1)), ((struct s_14183b920_2 *)(a1->f0x888_64)), ((struct class_146696f80 *)(a1->f0x880_64)), ((char *)((void *)a1)) + 704, ((uint64_t)(((char *)((void *)a1)) + 720)), ((uint64_t)(((char *)((void *)a1)) + 736)));
    sub_14505d070(((struct s_14505c410_0 *)(v1)));
    local_29 = *(uint8_t *)a4;
    sub_1408c6530(a2, ((struct s_1400247d0_1 *)(a1->f0x880_64)), a3, ((struct s_140040480_32 *)(v1)), ((uint64_t)(&local_29)));
    return;
}

void sub_1408c6530(void *a1, struct s_1408c6530_1 *a2, void *a3, struct s_1408c6530_3 *a4, uint64_t a5)
{
    uint64_t v1, v12, v15;
    v256_t v2;
    void *v3, *v5, *v10, *v14, *v38;
    uint32_t v4, v9, v13, v18, v20, v60;
    uint128_t v6, v7, v16, v17, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59;
    struct s_1408c6530_33 *v8;
    struct class_1463d1380 *v11;
    struct s_1408c6530_34 *v19;
    struct s_144df8ef0_0 *v21;
    struct s_1408c6530_35 *v41;
    uint32_t local_350;
    uint32_t local_34c;
    uint64_t local_348;
    uint64_t local_340;
    uint8_t local_338[32];
    uint32_t local_318;
    uint8_t local_308[32];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint8_t local_2b8[40];
    uint8_t local_290[48];
    uint8_t local_260[72];
    uint8_t local_218;

    v1 = sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)));
    *(ptr_u *)local_338 = a2;
    *(uint32_u *)&local_338[8] = v1;
    local_348 = (uint64_t)a4;
    v2 = *(v256_u *)a3;
    v3 = ((char *)(a1)) + 32;
    *(v256_u *)v3 = *(v256_u *)(((char *)(a3)) + 32);
    *(v256_u *)a1 = v2;
    v4 = a4->f0x24_32;
    local_34c = v4;
    if (v4 == 0) {
        return;
    }
    v5 = ((char *)(a1)) + 16;
    v6 = *(uint128_t *)v5;
    v7 = v_shuffle32x4(v6, *(uint128_u *)v3, 3, 0, 7, 4);
    v8 = (struct s_1408c6530_33 *)sub_144df8430(((void *)(*(uint64_u *)(local_348 + 16))));
    v9 = v8->f0x4_32;
    v10 = (void *)v8->f0x8_64;
    local_340 = (uint64_t)v8;
    sub_1408c6af0(v9, v10);
    v11 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x236_8) == 0) {
        local_350 = 0;
    } else if (v11->f0x237_8 != 1) {
        local_350 = 0;
    } else {
        v12 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v11->f0x238_8);
        if ((uint8_t)v12 == 0) {
            v13 = (v12 & 0xffffffffffffff00) | 1;
        } else {
            v14 = (void *)a5;
            v15 = v11->vt->vf12__purecall(v11, &local_218);
            v13 = (v15 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)v14 <= local_218);
        }
        local_350 = v13;
    }
    if ((int32_t)local_34c < 1) {
        return;
    }
    v16 = v_shuffle32x4(v6, v7, 3, 3, 6, 4);
    v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_338[16] = 0x8000000080000000;
    *(uint64_u *)&local_338[24] = 0x8000000080000000;
    v18 = 0;
    do {
        v19 = (struct s_1408c6530_34 *)local_348;
        v20 = *(uint32_u *)sub_144df8320(((void *)(v19->f0x158_64)), v18);
        v21 = (struct s_144df8ef0_0 *)sub_144df8970(v19->f0x20_32, ((void *)(v19->f0x30_64)), v20);
        sub_144df8ef0(v21, 0xffffffff, (__clobbered_r8 & 0xffffffffffffff00) | 1, 1, (uint8_t)local_350);
        sub_144df1bf0(((struct class_1465e5fc0 *)(local_290)), local_338, local_338);
        sub_144df1ba0(((struct s_14002dec0_2 *)(local_2b8)), local_338, local_338, 1);
        sub_144df1c70(((struct s_1400df830_33 *)(local_260)), local_338, 0.0f);
        v22 = *(uint128_u *)local_338;
        local_2c8 = u128(0x3f80000000000000, 0x0);
        local_2d8 = v22;
        local_2e8 = v22;
        ((struct class_1465e8fd0 *)((struct class_1465e8fd0 *)&local_218))->ctor(v21, ((uint64_t)(local_290)), ((uint64_t)(local_2b8)), ((uint64_t)(local_260)), ((uint64_t)(&local_2e8)), ((uint64_t)(&local_2d8)), ((uint64_t)(&local_2c8)), 1, 1, 0, 0, 0, 0);
        sub_144e08210(&local_318, local_308, ((struct s_14001cf40_0 *)(&local_218)), 0, 1);
        if (as_f32(local_318) > 0.0f) {
            v23 = *(uint128_t *)local_308;
            v24 = *(uint32_u *)&local_308[12];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_fadd32x4(v23, v23);
            v27 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v31 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v25));
            v32 = v_fmuladd32x4(v_fneg32x4(v25), v30, v_fmul32x4(v27, v26));
            v33 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v34 = *(uint128_t *)v5;
            v35 = *(uint128_t *)v3;
            v36 = v_shuffle32x4(v32, v_shuffle32x4(v33, v31, 0, 5, 2, 3), 4, 5, 2, 3);
            v37 = *(uint128_t *)a1;
            v38 = ((char *)(a1)) + 48;
            v39 = *(uint128_t *)v38;
            v40 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v41 = (struct s_1408c6530_35 *)local_340;
            v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
            v46 = rcpps(v45);
            v47 = v_select32x4(v_fcmp_oeq32x4(v45, v45 ^ *(uint128_u *)&local_338[16]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46));
            v48 = v_fmul32x4(v_shuffle32x4(v31, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v47);
            v49 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v35, v34, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_308[16]);
            v50 = v_fmul32x4(v47, v36);
            v51 = v_fmul32x4(v47, v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3));
            v52 = (uint32_t)v50;
            v53 = (uint32_t)v51;
            v54 = (uint32_t)v48;
            v55 = (uint32_t)v49;
            v56 = v_fmuladd32x4(v35, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v37, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v39)));
            *(uint128_t *)a1 = v_fmuladd32x4(v35, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v37)));
            v57 = v_shuffle32x4(v56, v39, 0, 1, 2, 7);
            v58 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v57));
            v59 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
            *(uint128_t *)v38 = v_shuffle32x4(v_shuffle32x4(v56, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v57), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v39), 0, 1, 2, 7);
            *(uint128_t *)v5 = v_shuffle32x4(v_fmuladd32x4(v35, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v37))), v16, 0, 1, 2, 4);
            *(uint128_t *)v3 = v_shuffle32x4(v_fmuladd32x4(v35, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v37))), v16, 0, 1, 2, 6);
            sub_1408c6af0(v41->f0x4_32, ((void *)(v41->f0x8_64)));
        }
        sub_144df1cf0(((struct class_1465e8fd0 *)(&local_218)));
        v60 = v18 + 1;
        v18 = v60;
    } while (local_34c != v18);
    return;
}

void sub_1408c6af0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1408c6b30(((struct s_1408c6b30_0 *)(*(uint64_u *)(((char *)(a2)) + v2))));
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1408c6b30(struct s_1408c6b30_0 *a1)
{
    struct s_1408c6b30_32 *v1;
    struct s_1408c6b30_33 *v2;

    v1 = (struct s_1408c6b30_32 *)a1->f0x40_64;
    if ((uint8_t)sub_144fc2800(((uint64_t)a1 & 0xffffffffffffff00) | v1->f0x50_8) != 0) {
        if ((uint8_t)sub_145077b50(((struct s_14001a900_38 *)(v1)), ((struct s_140092db0_0 *)(*(uint64_u *)(a1->f0x0_64 + 8)))) == 0) {
            return;
        }
    }
    v2 = (struct s_1408c6b30_33 *)a1->f0x28_64;
    VCALL(v2, 3)(v2);
    sub_144e07bf0(((struct s_1400535c0_34 *)(a1->f0x28_64)), a1->f0x38_64); return;
}
