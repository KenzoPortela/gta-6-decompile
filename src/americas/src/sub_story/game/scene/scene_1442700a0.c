#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1442700a0.h"
#include "americas/src/sub_story/game/scene/scene_144a25210.h"

int8_t sub_1442700a0(uint64_t a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5;
    uint8_t local_58[32];

    if (a2 != NULL) {
        if (VCALL(a2, 4)(a2)   != 0) {
            if (*(uint8_t *)(VCALL(a2, 4)(a2)   + 48) == 3) {
                sub_144a25210(local_58, VCALL(a2, 4)(a2));
                v1 = *(uint128_t *)&local_58[16];
                v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
                v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
                v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
                v5 = rsqrtps(v4);
                *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
                return 1;
            }
        }
    }
    return 0;
}
