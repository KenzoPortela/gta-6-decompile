#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eec500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9af80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_144eec500(struct s_144eec500_0 *a1)
{
    int32_t v1, v2, v4, v5, v6, v7, v46, v47;
    struct s_144eec500_32 *v3;
    void *v8, *v9, *v15;
    uint64_t v10, v11, v12, v41, v43;
    uint128_t v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v42;
    uint8_t v44, v48;
    struct s_144eec500_33 *v45;
    uint8_t local_78[32];
    uint8_t local_58[16];

    v1 = a1->f0x48_32;
    v2 = v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    v5 = (v4 >> 17) & 0x3ff;
    if (v5 != v1 >> 22) {
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
        return 0;
    }
    v6 = v3->f0x30_32;
    v7 = v4 & v6;
    if (v7 != v6) {
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
        return 0;
    }
    v8 = (void *)v3->f0x0_64;
    if (v8 == NULL) {
        a1->f0xcb_8 = a1->f0xcb_8 | 1;
        return 0;
    }
    v9 = v8 + v2 * v3->f0x8_32;
    v10 = *(uint64_u *)&g_149e39c50;
    if (v10 == 0) {
        v11 = 0;
    } else if (v10 != (uint64_t)sub_144e9b230) {
        v11 = ((fn_t)v10)(&g_149e39c00, v9, v7, v5);
    } else {
        v12 = *(uint64_u *)&g_149e39c00;
        if (__builtin_expect(!!(v12 != (uint64_t)sub_144e9b250), 0)) {
            v11 = ((fn_t)v12)(v9, sub_144e9b230, v7, v5);
        } else {
            v11 = ((int32_t (*)(FD_ANYARGS))sub_144e9b250)(v9, 48);
        }
    }
    a1->f0xcb_8 = (a1->f0xcb_8 & 0xfe) | (uint8_t)v11;
    if ((uint8_t)v11 != 0) {
        return 0;
    }
    if (a1->f0x40_64 == 0) {
        return 0;
    }
    v13 = *(uint128_t *)(v9 + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    v15 = v9 + 64;
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)(v9 + 80);
    v18 = *(uint128_t *)(v9 + 96);
    v19 = v_shuffle32x4(v18, v_shuffle32x4(v16, v17, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
    v21 = v_fadd32x4(v20, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
    v22 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v20), v21, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v23 = rsqrtps(v22);
    v24 = v_shuffle32x4(v_shuffle32x4(v17, v18, 4, 5, 2, 3), v16, 2, 0, 5, 4);
    v25 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v26 = v_shuffle32x4(v25, v25, 1, 2, 4, 4);
    v27 = v_fadd32x4(v24, v26);
    v28 = v_fsub32x4(v24, v26);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v30 = *(uint32_u *)(v9 + 104);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    v32 = v_shuffle32x4(v27, v28, 4, 1, 2, 3);
    v33 = v_shuffle32x4(v27, v28, 0, 5, 2, 3);
    v34 = (uint32_t)v29;
    v35 = *(uint32_u *)v15;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = *(uint32_u *)(v9 + 84);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_select32x4(v_fcmp_olt32x4(v36, v31) & v_fcmp_olt32x4(v38, v31), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v28, 1, 0, 6, 6), v22, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v36, v38), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v33, v33, 1, 2), v22, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), v22, 4, 1, 2, 3))));
    v40 = (uint32_t)v_fcmp_olt32x4(0, v21);
    *(uint128_t *)((void *)a1 + 32) = v_select32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v_shuffle32x4(v28, v22, 0, 1, 2, 7)), v39);
    v41 = *(uint64_u *)(*(uint64_u *)v9 + 536);
    if (__builtin_expect(!!(v41 != (uint64_t)class_1462e68f0__vf67), 0)) {
        v42 = ((fn_t)v41)(v9, local_58, v39, 0.0);
    } else {
        ((uint64_t (*)(FD_ANYARGS))class_1462e68f0__vf67)((struct class_1462e68f0 *)v9, local_58,   &v42);
    }
    if (!(as_f32((uint32_t)v42) > 1e-6f)) {
        v42 = 0x358637bd;
    }
    a1->f0x98_32 = v42;
    v43 = *(uint64_u *)(*(uint64_u *)v9 + 568);
    if (__builtin_expect(!!(v43 != (uint64_t)class_1462e68f0__vf71), 0)) {
        ((fn_t)v43)(v9, local_78);
    } else {
        class_1462e68f0__vf71((struct class_1462e68f0 *)v9, local_78);
    }
    *(uint128_t *)((void *)a1 + 160) = *(uint128_t *)local_78;
    *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)&local_78[16];
    v44 = *(uint8_t *)(v9 + 48);
    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
    v46 = (uint32_t)(((uint64_t)v9 - v45->f0x0_64) / v45->f0x8_32) << 2;
    v47 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v44 << 4)) + ((uint64_t)(v46 >> 5) << 2));
    v48 = v47 >> ((uint8_t)v46 & 0x1f);
    a1->f0xc8_8 = (v48 & 4) | ((v48 & 2) | ((v47 >> (v46 & 0x1f)) & 1));
    a1->f0xcd_8 = (a1->f0xcd_8 & 0xfb) | ((uint8_t)((uint32_t)a1->f0xc2_16 >> 11) & 4);
    return 1;
}
