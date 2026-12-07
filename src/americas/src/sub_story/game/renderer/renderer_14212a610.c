#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a610.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

int32_t sub_14212a610(void *a1, void *a2)
{
    uint32_t v1, v6, v10, v15;
    struct s_14212a610_32 *v2;
    uint128_t v3, v5, v8, v12, v16, v18, v19, v20, v21;
    uint64_t v4, v9, v13, v17;
    struct s_14212a610_33 *v7;
    struct s_14212a610_34 *v11;
    struct s_14212a610_35 *v14;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[32];
    uint8_t local_a8[12];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[12];

    VCALL(a1, 5)(a1, local_a8);
    VCALL(a1, 9)(a1, local_e8);
    v1 = *(uint32_u *)&local_a8[8];
    v2 = *(ptr_u *)local_a8;
    if (v1 == (uint32_t)sub_144e05fa0(v2->f0x8_64)) {
        v3 = u128(0x3f80000000000000, 0x0);
    } else {
        v4 = VCALL(v2, 30)(v2, v1);
        VCALL(v2, 33)(v2, (uint32_t)v4, local_c8);
        v3 = *(uint128_t *)local_c8;
    }
    v5 = *(uint128_t *)local_e8;
    VCALL(a1, 6)(a1, local_a8);
    v6 = *(uint32_u *)&local_a8[8];
    v7 = *(ptr_u *)local_a8;
    if (v6 == (uint32_t)sub_144e05fa0(v7->f0x8_64)) {
        v8 = 0;
    } else {
        v9 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v9, local_c8);
        v8 = *(uint128_t *)&local_c8[16];
    }
    local_d8 = v8;
    VCALL(a1, 5)(a1, local_e8);
    v10 = *(uint32_u *)&local_e8[8];
    v11 = *(ptr_u *)local_e8;
    if (v10 == (uint32_t)sub_144e05fa0(v11->f0x8_64)) {
        v12 = 0;
    } else {
        v13 = VCALL(v11, 30)(v11, v10);
        VCALL(v11, 33)(v11, (uint32_t)v13, local_c8);
        v12 = *(uint128_t *)&local_c8[16];
    }
    VCALL(a1, 4)(a1, local_68);
    v14 = *(ptr_u *)local_68;
    v15 = *(uint32_u *)&local_68[8];
    if (v15 == (uint32_t)sub_144e05fa0(v14->f0x8_64)) {
        v16 = 0;
    } else {
        v17 = VCALL(v14, 30)(v14, v15);
        VCALL(v14, 33)(v14, (uint32_t)v17, local_c8);
        v16 = *(uint128_t *)&local_c8[16];
    }
    v18 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    local_78 = v16;
    local_88 = v12;
    v19 = v_fneg32x4(v_shuffle32x4(v3, v3, 2, 0, 5, 7));
    v20 = v_fmuladd32x4(v19, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v18, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v21 = v_fadd32x4(v20, v20);
    local_98 = v_fadd32x4(v_fmuladd32x4(v21, v_shuffle32x4(v3, v3, 3, 3, 7, 7), v5), v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v18)));
    return sub_1413417e0(&local_78, &local_88, &local_d8, &local_98, a2);
}
