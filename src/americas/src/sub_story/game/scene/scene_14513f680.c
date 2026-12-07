#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14513f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/network/network_14102d1c0.h"
#include "americas/src/sub_story/game/network/network_1432bc2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14513f680(struct s_14513f680_0 *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v16, *v19;
    uint64_t v11, v15, v17, v18;
    struct s_14513f680_36 *v12;
    struct s_14513f680_38 *v13;
    uint8_t v14;
    struct s_14513f680_35 *v20;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_c8[32] = *(v256_u *)(a2 + 32);
    *(v256_u *)local_c8 = v1;
    v2 = *(uint128_t *)local_c8;
    v3 = a1->f0x0_32;
    v4 = *(uint128_t *)&local_c8[16];
    v5 = a1->f0x4_32;
    v6 = *(uint128_t *)&local_c8[32];
    v7 = a1->f0x8_32;
    v8 = v_fmul32x4(v2, 0);
    v9 = v_fmuladd32x4(0, v4, v_fmuladd32x4(0, v2, *(uint128_u *)&local_c8[48]));
    *(uint128_t *)local_c8 = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v4, 0, v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&local_c8[16] = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v8));
    *(uint128_t *)&local_c8[32] = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, 0, v8));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v6, 0, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(uint64_u *)v10 + 4792;
    sub_14513f9b0(*(uint64_u *)v11, local_c8);
    v12 = *(ptr_u *)&g_148560448;
    if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v14 = v12->f0x8_8;
    if (v13->f0x1237d_8 != v14) {
        v13->f0x1237d_8 = v14;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != v14) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    v15 = *(uint64_u *)&g_1491884f0;
    if (v13->f0x12320_64 != v15) {
        v13->f0x12320_64 = v15;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x80;
    }
    v16 = (void *)v12 + 16;
    v17 = (uint32_t)v12->f0x1c_16 & 0xfff;
    if (v13->f0x12420_64 != (uint64_t)v16 || v13->f0x12538_64 != v17) {
        v13->f0x12420_64 = (uint64_t)v16;
        v13->f0x12538_64 = v17;
        v13->f0x12523_8 = v13->f0x12523_8 | 0x20;
    }
    v13->f0x12530_32 = 1;
    v18 = (uint64_t)v12 + 80;
    if (v13->f0x12638_64 != v18) {
        v13->f0x12638_64 = v18;
        v13->f0x12523_8 = v13->f0x12523_8 | 1;
    }
    sub_140274750(v13, v12->f0xa_16, 0, 0);
    if ((*(uint32_u *)v13->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v13) != 0) {
            v19 = (void *)v13->f0x12198_64;
            while ((*(uint32_u *)v19 & 0xe000000) != 0x2000000) {
                sub_140037a50(v19, 0, 1);
            }
            sub_140056cb0(v13, __noarg, __noarg);
        }
    }
    if (v12->f0x8_8 != 4 && v13->f0x1237d_8 != 4) {
        v13->f0x1237d_8 = 4;
        v13->f0x12520_64 = ((uint32_t)(v13->f0x123fd_8 != 4) << 18) | (v13->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v11;
    if (v20->f0x715_8 == 0) {
        *(uint64_u *)local_88 = 0x3f800000;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x3f80000000000000;
        *(uint64_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[32] = 0;
        *(uint64_u *)&local_88[40] = 0x3f800000;
        *(uint128_t *)&local_88[48] = 0;
        sub_144e3d5c0(v20, local_88, 0);
    }
    v20->f0x715_8 = 1;
    return;
}
