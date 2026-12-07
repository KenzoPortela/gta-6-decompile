#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001bc70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"

uint64_t sub_14001bc70(struct s_14001bc70_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t local_48;
    uint8_t local_38[16];

    sub_144daa460(a1->f0x20_64 + 16, local_38, *(uint32_u *)((void *)a1 + (uint64_t)(a1->f0x3b74_32 - 1) * 48 + 0x3b80));
    v1 = *(uint128_t *)((void *)a1 + 0x5f60);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(uint32_u *)local_38;
    v4 = *(uint32_u *)&local_38[4];
    v5 = *(uint32_u *)&local_38[8];
    v6 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v6, v1, 0, 5, 2, 7);
    v8 = v_shuffle32x4(v6, v1, 4, 1, 2, 7);
    local_48 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v8, v8, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle64x2(v1, v6, 1, 2), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v1))))));
    return sub_144e1a270(a1->f0x20_64 + 16, (void *)a1 + 0x5f70, &local_48);
}
