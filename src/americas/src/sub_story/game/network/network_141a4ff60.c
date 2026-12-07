#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ff60.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void sub_141a4ff60(struct s_141a4ff60_0 *a1, void *a2)
{
    void *v1;
    uint32_t v2, v7;
    struct s_141a4ff60_32 *v3;
    uint128_t v4, v8, v10, v11, v12, v13, v14;
    uint64_t v5, v9;
    struct s_141a4ff60_33 *v6;
    uint8_t local_88[32];
    uint8_t local_68[12];
    uint8_t local_58[12];

    v1 = (void *)a1->f0x8_64;
    sub_14505efe0(a1, local_58, (uint32_t)(VCALL(v1, 50)(v1, a1->f0x10_8)   - 1));
    v2 = *(uint32_u *)&local_58[8];
    v3 = *(ptr_u *)local_58;
    if (v2 == (uint32_t)sub_144e05fa0(v3->f0x8_64)) {
        v4 = 0;
    } else {
        v5 = VCALL(v3, 30)(v3, v2);
        VCALL(v3, 33)(v3, (uint32_t)v5, local_88);
        v4 = *(uint128_t *)&local_88[16];
    }
    sub_14505efe0(a1, local_68, 0);
    v6 = *(ptr_u *)local_68;
    v7 = *(uint32_u *)&local_68[8];
    if (v7 == (uint32_t)sub_144e05fa0(v6->f0x8_64)) {
        v8 = 0;
    } else {
        v9 = VCALL(v6, 30)(v6, v7);
        VCALL(v6, 33)(v6, (uint32_t)v9, local_88);
        v8 = *(uint128_t *)&local_88[16];
    }
    v10 = v_fsub32x4(v8, v4);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10);
    return;
}
