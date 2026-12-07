#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418a9b50.h"
#include "americas/src/sub_story/game/text/text_1418a9c10.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void *sub_1418a9b50(struct s_1418a9b50_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v5, v6, v7;
    void *v4;
    uint8_t local_88[64];

    v1 = sub_14519d310(a1->f0x24_32, a1->f0x28_64, a3);
    v2 = sub_14519d310(a1->f0x44_32, a1->f0x48_64, a3);
    v3 = sub_14519d310(a1->f0x64_32, a1->f0x68_64, a3);
    v4 = (void *)sub_1418a9c10(a1, local_88);
    v5 = (uint32_t)v1;
    v6 = (uint32_t)v2;
    v7 = (uint32_t)v3;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)local_88, *(uint128_u *)&local_88[48])));
    return v4;
}
