#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14102cfe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/network/network_14102d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14513f9b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void sub_14102cfe0(struct s_14102cfe0_0 *a1, void *a2)
{
    v256_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    void *v10, *v13;
    uint64_t v11;
    struct s_14102d1c0_0 *v12;
    struct s_14102cfe0_35 *v14;
    uint8_t local_b8[64];
    uint8_t local_78[64];

    v1 = *(v256_u *)a2;
    *(v256_u *)&local_b8[32] = *(v256_u *)(((char *)(a2)) + 32);
    *(v256_u *)local_b8 = v1;
    v2 = *(uint128_t *)local_b8;
    v3 = a1->f0x0_32;
    v4 = *(uint128_t *)&local_b8[16];
    v5 = a1->f0x4_32;
    v6 = *(uint128_t *)&local_b8[32];
    v7 = a1->f0x8_32;
    v8 = v_fmul32x4(v2, 0);
    v9 = v_fmuladd32x4(0, v4, v_fmuladd32x4(0, v2, *(uint128_u *)&local_b8[48]));
    *(uint128_t *)local_b8 = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v4, 0, v_fmul32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0))));
    *(uint128_t *)&local_b8[16] = v_fmuladd32x4(v6, 0, v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v8));
    *(uint128_t *)&local_b8[32] = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmuladd32x4(v4, 0, v8));
    *(uint128_t *)&local_b8[48] = v_fmuladd32x4(v6, 0, v9);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    v11 = *(uint64_u *)v10 + 4792;
    sub_14513f9b0(((struct s_140031a00_35 *)(*(uint64_u *)v11)), local_b8);
    v12 = ((struct s_14102d1c0_0 *)(*(ptr_u *)&g_148560440));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = (void *)*(uint64_t __seg_gs *)0x58;
    ((struct class_1461ecf98 *)(v12))->sub_14102d1c0(((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)v13 + 4776))));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = ((struct s_140031a00_35 *)(*(ptr_u *)v11));
    if (v14->f0x715_8 == 0) {
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        sub_144e3d5c0(v14, local_78, 0);
    }
    v14->f0x715_8 = 1;
    return;
}
