#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6a5b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a64f0.h"
#include "americas/src/sub_story/game/network/network_14068de80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/control/control_140be1de0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/system/system_1451fbe40.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"

int8_t sub_140f6a5b0(void)
{
    sub_140f6a5c0();
    return 1;
}

void sub_140f6a5c0(void)
{
    uint32_t v1, v7, v12;
    uint64_t v2, v3, v6, v8;
    uint16_t v4, v5;
    void *v9;
    v256_t v10, v11, v13, v14;
    uint8_t local_e8[147];

    v1 = (uint32_t)sub_140f6a6f0();
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 2;
        v4 = *(uint16_u *)(g_148968124 + v3);
        v5 = *(uint16_u *)(g_148968126 + v3);
        sub_14068de80(local_e8, 0x3fffff, 4);
        v6 = sub_140f6a700(v4, v5, local_e8);
        if (v6 != 0) {
            v7 = *(uint32_u *)&g_147c20bc4;
            v8 = (uint64_t)v7 * 176;
            *(uint32_u *)&g_147c20bc4 = v7 + 1;
            v9 = (void *)g_147c20bd0 + v8;
            sub_14068de80(v9, 0x3fffff, 4);
            v10 = *(v256_u *)local_e8;
            v11 = *(v256_u *)&local_e8[60];
            v12 = *(uint32_u *)&local_e8[92];
            *(v256_u *)(g_147c20bf0 + v8) = *(v256_u *)&local_e8[32];
            *(v256_u *)v9 = v10;
            v13 = *(v256_u *)&local_e8[96];
            v14 = *(v256_u *)&local_e8[115];
            *(v256_u *)(g_147c20c0c + v8) = v11;
            *(uint32_u *)(g_147c20c2c + v8) = v12;
            *(v256_u *)(g_147c20c30 + v8) = v13;
            *(v256_u *)(g_147c20c43 + v8) = v14;
            *(uint64_u *)(g_147c20c70 + v8) = v6;
            *(uint16_u *)(g_147c20c78 + v8) = v4;
            *(uint16_u *)(g_147c20c7a + v8) = v5;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}

int16_t sub_140f6a6f0(void)
{
    return *(uint16_u *)&g_148968120;
}

uint64_t sub_140f6a700(uint16_t a1, uint16_t a2, struct s_140f6a700_2 *a3)
{
    struct s_140f6a700_32 *v1;
    struct s_140f6a700_33 *v2;
    void *v3, *v5, *v7;
    v256_t v4, v37;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39;
    struct s_140f6a700_35 *v36;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_140f6a700_32 *)sub_1451fc050(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140f6a700_33 *)v1->f0x100_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x37_8 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145044930(v2->f0x30_8, v2->f0x9c_32) != 0) {
        return 0;
    }
    if (v1->f0xf4_32 <= a2) {
        return 0;
    }
    v3 = (void *)(((uint32_t)((uint64_t)a2 * 5) << 4) + v1->f0xf8_64);
    if (a3 != NULL) {
        sub_14068de80(a3, *(uint32_u *)(v1->f0x20_64 + 92), 27);
    }
    a3->f0x8c_16 = 15;
    sub_144f81250(v3, local_b8);
    v4 = *(v256_u *)local_b8;
    v5 = (void *)a3 + 32;
    *(v256_u *)v5 = *(v256_u *)&local_b8[32];
    *(v256_u *)a3 = v4;
    v6 = *(uint128_t *)v5;
    v7 = (void *)a3 + 16;
    v8 = *(uint128_t *)v7;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
    v14 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v6), u128(0x3f800000, 0x0));
    v15 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
    v16 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    *(uint128_t *)v5 = v14;
    v18 = v_fmuladd32x4(v_fneg32x4(v17), v15, v_fmul32x4(v16, v13));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v22 = v_fmuladd32x4(u128(0x3f800000, 0x0), v17 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v16));
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v_fmul32x4(v26, v26), v25);
            v28 = v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v27, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26));
        } else {
            v29 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v15, v_fmul32x4(v13, 0x3f800000));
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), 0x3f800000);
        }
    } else {
        v34 = rsqrtps(v21);
        v35 = v_fmul32x4(v21, v_fmul32x4(v34, v34));
        v28 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(v35, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34));
    }
    *(uint128_t *)a3 = v28;
    *(uint128_t *)v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v28, v28, 1, 2, 4, 7)), v16, v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v17));
    a3->f0x40_8 = 2;
    sub_140be1de0((void *)a3 + 64);
    v36 = (struct s_140f6a700_35 *)sub_140be1df0(a3, 0);
    if (v36 != NULL) {
        v37 = *(v256_u *)((void *)v36 + 64);
        *(v256_u *)&local_b8[32] = *(v256_u *)((void *)v36 + 96);
        *(v256_u *)local_b8 = v37;
        sub_144e9a520(v3, &local_c8);
        v38 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), local_c8);
        v39 = v_shuffle32x4(*(uint128_t *)&local_b8[32], v38, 0, 1, 2, 6);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(*(uint128_t *)&local_b8[16], v38, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[32] = v39;
        class_14633e180__vf46_off1((struct class_1462e6510 *)v36, local_b8, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
        if ((int8_t)v1->f0x10c_8 < 0) {
            v36->f0x37_8 = v36->f0x37_8 | 0x10;
        }
        return (uint64_t)v36;
    }
    return 0;
}
