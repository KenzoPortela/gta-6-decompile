#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144387860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/audio/audio_1401a1510.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/physics/physics_144e469e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/physics/physics_144e46ba0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_144387860(struct s_144387860_0 *a1, void *a2, struct s_144e46a30_0 *a3)
{
    uint64_t v1, v10;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    VCALL(a1, 39)(a1, local_58);
    v1 = sub_144e46d50(a3);
    sub_144388370(a1, local_68, &local_78, local_58, *(uint32_u *)v1);
    v2 = *(uint128_t *)local_68;
    v3 = v_fsub32x4(*(uint128_t *)a2, local_78);
    v4 = v_shuffle32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v7 = v_fmuladd32x4(v_fneg32x4(v6), v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_68[12];
    v10 = VCALL(a1, 19)(a1, &local_88, *(uint32_u *)v1, v8);
    v11 = local_88;
    v12 = rcpps(v11);
    local_98 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fneg32x4(v3))), v_fmuladd32x4(v_fmuladd32x4(v12, v11, u128(0xbf800000bf800000, 0xbf800000bf800000)), v12, v_fneg32x4(v12)));
    sub_144e469e0(a3, &local_98);
    return v10;
}

uint64_t sub_144387990(struct s_144387990_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    VCALL(a1, 39)(a1, local_48);
    v1 = sub_144e46d50(a2);
    sub_144388370(a1, local_58, &local_68, local_48, *(uint32_u *)v1);
    local_98 = *(uint128_t *)a2;
    sub_144e46d60(&local_78, &local_98);
    v2 = VCALL(a1, 19)(a1, &local_88, *(uint32_u *)v1);
    v3 = *(uint128_t *)local_58;
    v4 = v_fmul32x4(local_88, local_78);
    v5 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_58[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fadd32x4(v4, local_68)), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return v2;
}

uint64_t sub_144387a90(struct s_144387a90_0 *a1, void *a2, struct s_144387a90_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x10_32;
    VCALL(a1, 39)(a1, local_58);
    sub_14505ef20(local_58, local_48);
    v3 = sub_144387fa0(a1, local_68, local_48, v2);
    v4 = *(uint32_u *)&local_68[12];
    v5 = *(uint32_u *)local_68;
    v6 = *(uint32_u *)&local_68[4];
    v7 = *(uint32_u *)&local_68[8];
    v8 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v1, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v1, 4, 1, 2, 7);
    local_78 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v1, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1))))));
    sub_144e474c0(a3, &local_78);
    return v3;
}

uint64_t sub_144387b60(struct s_144387b60_0 *a1, struct s_144387b60_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_144e474c0(&local_78, a2);
    v1 = a2->f0x10_32;
    VCALL(a1, 39)(a1, local_68);
    sub_14505ef20(local_68, local_58);
    v2 = sub_144387fa0(a1, local_88, local_58, v1);
    v3 = local_78;
    v4 = *(uint32_u *)&local_88[12];
    v5 = *(uint32_u *)local_88;
    v6 = *(uint32_u *)&local_88[4];
    v7 = *(uint32_u *)&local_88[8];
    v8 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_shuffle32x4(v8, v3, 0, 5, 2, 7);
    v10 = v_shuffle32x4(v8, v3, 4, 1, 2, 7);
    *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle64x2(v3, v8, 1, 2), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3))));
    return v2;
}

uint64_t sub_144387c40(struct s_144387c40_0 *a1, void *a2, struct s_144387c40_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint64_t v3;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = a3->f0x10_32;
    VCALL(a1, 39)(a1, local_58);
    sub_14505ef20(local_58, local_48);
    v3 = sub_144387fa0(a1, local_68, local_48, v2);
    v4 = *(uint128_t *)local_68;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_68[12];
    local_78 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6))), v1, 0, 1, 2, 7);
    sub_144e474c0(a3, &local_78);
    return v3;
}

uint64_t sub_144387d20(struct s_144387d20_0 *a1, void *a2, struct s_144e46a30_0 *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_t *)a2;
    v2 = *(uint32_u *)sub_144e46d50(a3);
    VCALL(a1, 39)(a1, local_58);
    sub_14505ef20(local_58, local_48);
    v3 = sub_144387fa0(a1, local_78, local_48, v2);
    v4 = *(uint128_t *)local_78;
    v5 = v_shuffle32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v4, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = *(uint32_u *)&local_78[12];
    local_68 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v1), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    sub_144e469e0(a3, &local_68);
    return v3;
}

uint64_t sub_144387e00(struct s_144387e00_0 *a1, struct s_144387e00_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[16];
    uint8_t local_40[16];

    sub_144e474c0(&local_68, a2);
    v1 = a2->f0x10_32;
    VCALL(a1, 39)(a1, local_50);
    sub_14505ef20(local_50, local_40);
    v2 = sub_144387fa0(a1, local_78, local_40, v1);
    v3 = local_68;
    v4 = *(uint128_t *)local_78;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v5, v_shuffle32x4(v3, v3, 2, 0, 5, 7)));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_78[12];
    *(uint128_t *)a3 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5))), v3, 0, 1, 2, 7);
    return v2;
}

uint64_t sub_144387ed0(struct s_144387ed0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_50[16];
    uint8_t local_40[16];

    local_88 = *(uint128_t *)a2;
    sub_144e46d60(&local_68, &local_88);
    v1 = *(uint32_u *)sub_144e46d50(a2);
    VCALL(a1, 39)(a1, local_50);
    sub_14505ef20(local_50, local_40);
    v2 = sub_144387fa0(a1, local_78, local_40, v1);
    v3 = local_68;
    v4 = *(uint128_t *)local_78;
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_fneg32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 7));
    v7 = v_fmuladd32x4(v6, v_shuffle32x4(v3, v3, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7), v5));
    v8 = v_fadd32x4(v7, v7);
    v9 = *(uint32_u *)&local_78[12];
    *(uint128_t *)a3 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v3), v_fmuladd32x4(v6, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v5)));
    return v2;
}

uint64_t sub_144387fa0(struct s_144387fa0_0 *a1, void *a2, struct s_144387fa0_2 *a3, uint32_t a4)
{
    struct s_144387fa0_34 *v1;
    struct s_144387fa0_35 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57;
    struct s_144387fa0_33 *v58;
    uint32_t v59;
    uint64_t v60;
    uint32_t local_bc;
    uint8_t local_b8[48];

    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
        if ((uint8_t)sub_144e479a0(a4) != 0) {
            sub_144e46ba0(a1->f0x20_64, local_b8);
            v1 = (struct s_144387fa0_34 *)sub_140026890(a1->f0x20_64);
            sub_1401a1510(a3->f0x0_64, a3->f0x8_32, &local_bc);
            v2 = (struct s_144387fa0_35 *)sub_1400275d0(v1->f0x0_32, v1->f0x8_64, a4, local_bc);
            v3 = *(uint128_t *)v2;
            v4 = *(uint128_t *)((void *)v2 + 16);
            v5 = *(uint128_t *)((void *)v2 + 32);
            v6 = v2->f0x28_32;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 6), v_shuffle32x4(v8, v8, 1, 2, 4, 5));
            v10 = v_fadd32x4(v9, v_shuffle32x4(v8, v8, 0, 1, 6, 4));
            v11 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v8, v9), v10, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v12 = rsqrtps(v11);
            v13 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
            v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
            v16 = v_fadd32x4(v13, v15);
            v17 = v_fsub32x4(v13, v15);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_shuffle32x4(v16, v17, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v16, v17, 0, 5, 2, 3);
            v21 = (uint32_t)v18;
            v22 = v2->f0x0_32;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = v2->f0x14_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint128_t *)&local_b8[32];
            v27 = *(uint128_t *)&local_b8[16];
            v28 = (uint32_t)v_fcmp_olt32x4(0, v10);
            v29 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v17, v11, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v23, v7) & v_fcmp_olt32x4(v25, v7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v16, v17, 1, 0, 6, 6), v11, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v11, 0, 5, 2, 3), v_shuffle32x4(v18, v18, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v11, 4, 1, 2, 3)))));
            v30 = *(uint128_t *)local_b8;
            v31 = v_shuffle32x4(v26, v_shuffle32x4(v30, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 6), v_shuffle32x4(v31, v31, 1, 2, 4, 5));
            v33 = v_fadd32x4(v32, v_shuffle32x4(v31, v31, 0, 1, 6, 4));
            v34 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v31, v32), v33, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = (uint32_t)v_fcmp_olt32x4(0, v33);
            v36 = rsqrtps(v34);
            v37 = v_shuffle32x4(v_shuffle32x4(v27, v26, 4, 5, 2, 3), v30, 2, 0, 5, 4);
            v38 = v_shuffle32x4(v_shuffle32x4(v30, v27, 4, 5, 2, 3), v26, 0, 5, 2, 3);
            v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 4);
            v40 = v_fadd32x4(v37, v39);
            v41 = v_fsub32x4(v37, v39);
            v42 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v43 = *(uint32_u *)&local_b8[40];
            v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
            v45 = v_shuffle32x4(v40, v41, 4, 1, 2, 3);
            v46 = v_shuffle32x4(v40, v41, 0, 5, 2, 3);
            v47 = (uint32_t)v42;
            v48 = *(uint32_u *)local_b8;
            v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
            v50 = *(uint32_u *)&local_b8[20];
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_shuffle32x4(v41, v34, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v44) & v_fcmp_olt32x4(v49, v44), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v40, v41, 1, 0, 6, 6), v34, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v49, v51), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v46, v46, 1, 2), v34, 0, 5, 2, 3), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 2, 5, 4), v34, 4, 1, 2, 3)))));
            v53 = (uint32_t)v52;
            v54 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v55 = v_shuffle32x4(v54, v29, 0, 5, 2, 7);
            v56 = v_shuffle32x4(v54, v29, 4, 1, 2, 7);
            v57 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6)), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_shuffle64x2(v29, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v29))))));
            *(uint128_t *)a2 = v57;
            return (uint64_t)v2;
        }
    }
    v58 = (struct s_144387fa0_33 *)a3->f0x0_64;
    v59 = a3->f0x8_32;
    v2 = (struct s_144387fa0_35 *)sub_144e05fa0(v58->f0x8_64);
    if (v59 == (uint32_t)(uint64_t)v2) {
        v57 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a2 = v57;
        return (uint64_t)v2;
    }
    v60 = VCALL(v58, 30)(v58, v59);
    v2 = (struct s_144387fa0_35 *)VCALL(v58, 33)(v58, (uint32_t)v60, local_b8);
    v57 = *(uint128_t *)local_b8;
    *(uint128_t *)a2 = v57;
    return (uint64_t)v2;
}

void sub_144388370(struct s_144388370_0 *a1, void *a2, void *a3, struct s_144388370_3 *a4, uint32_t a5)
{
    uint32_t v1, v61, v64;
    struct s_144388370_35 *v2;
    uint64_t v3, v63, v66;
    struct s_144388370_36 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62;
    struct s_144388370_33 *v60;
    struct s_144388370_34 *v65;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[48];

    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) == 1) {
        v1 = a5;
        if ((uint8_t)sub_144e479a0(v1) != 0) {
            sub_144e46ba0(a1->f0x20_64, local_d8);
            v2 = (struct s_144388370_35 *)sub_140026890(a1->f0x20_64);
            sub_1401a1510(a4->f0x0_64, a4->f0x8_32, &local_fc);
            v3 = sub_1400275d0(v2->f0x0_32, v2->f0x8_64, v1, local_fc);
            sub_14505ef20(a4, local_f8);
            sub_1401a1510(*(uint64_u *)local_f8, *(uint32_u *)&local_f8[8], &local_100);
            v4 = (struct s_144388370_36 *)sub_1400275d0(v2->f0x0_32, v2->f0x8_64, v1, local_100);
            local_e8 = *(uint128_t *)(v3 + 48);
            sub_144df39a0(local_f8, local_d8, &local_e8);
            *(uint128_t *)a3 = *(uint128_t *)local_f8;
            v5 = *(uint128_t *)v4;
            v6 = *(uint128_t *)((void *)v4 + 16);
            v7 = *(uint128_t *)((void *)v4 + 32);
            v8 = v4->f0x28_32;
            v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
            v10 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
            v12 = v_fadd32x4(v11, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
            v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v11), v12, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v14 = rsqrtps(v13);
            v15 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
            v16 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
            v18 = v_fadd32x4(v15, v17);
            v19 = v_fsub32x4(v15, v17);
            v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
            v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
            v23 = (uint32_t)v20;
            v24 = v4->f0x0_32;
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v4->f0x14_32;
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v28 = *(uint128_t *)&local_d8[32];
            v29 = *(uint128_t *)&local_d8[16];
            v30 = (uint32_t)v_fcmp_olt32x4(0, v12);
            v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v13, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v9) & v_fcmp_olt32x4(v27, v9), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v27), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v13, 0, 5, 2, 3), v_shuffle32x4(v20, v20, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
            v32 = *(uint128_t *)local_d8;
            v33 = v_shuffle32x4(v28, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
            v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
            v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
            v38 = rsqrtps(v36);
            v39 = v_shuffle32x4(v_shuffle32x4(v29, v28, 4, 5, 2, 3), v32, 2, 0, 5, 4);
            v40 = v_shuffle32x4(v_shuffle32x4(v32, v29, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
            v42 = v_fadd32x4(v39, v41);
            v43 = v_fsub32x4(v39, v41);
            v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v45 = *(uint32_u *)&local_d8[40];
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
            v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
            v49 = (uint32_t)v44;
            v50 = *(uint32_u *)local_d8;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v52 = *(uint32_u *)&local_d8[20];
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v46) & v_fcmp_olt32x4(v51, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3), v_shuffle32x4(v44, v44, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
            v55 = (uint32_t)v54;
            v56 = v31 ^ u128(0x8000000080000000, 0x8000000080000000);
            v57 = v_shuffle32x4(v56, v31, 0, 5, 2, 7);
            v58 = v_shuffle32x4(v56, v31, 4, 1, 2, 7);
            v59 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6)), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v31, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v31))))));
            *(uint128_t *)a2 = v59;
            return;
        }
    }
    v60 = (struct s_144388370_33 *)a4->f0x0_64;
    v61 = a4->f0x8_32;
    if (v61 == (uint32_t)sub_144e05fa0(v60->f0x8_64)) {
        v62 = 0;
    } else {
        v63 = VCALL(v60, 30)(v60, v61);
        VCALL(v60, 33)(v60, (uint32_t)v63, local_d8);
        v62 = *(uint128_t *)&local_d8[16];
    }
    *(uint128_t *)a3 = v62;
    sub_14505ef20(a4, local_f8);
    v64 = *(uint32_u *)&local_f8[8];
    v65 = *(ptr_u *)local_f8;
    if (v64 == (uint32_t)sub_144e05fa0(v65->f0x8_64)) {
        v59 = u128(0x3f80000000000000, 0x0);
        *(uint128_t *)a2 = v59;
        return;
    }
    v66 = VCALL(v65, 30)(v65, v64);
    VCALL(v65, 33)(v65, (uint32_t)v66, local_d8);
    v59 = *(uint128_t *)local_d8;
    *(uint128_t *)a2 = v59;
    return;
}
