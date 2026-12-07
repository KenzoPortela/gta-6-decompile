#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

uint64_t class_14633f190::vf3(struct s_1417cb500_1 *a2)
{
    struct s_1417cb500_32 *v1;
    struct s_1417cb500_33 *v2;
    uint128_t v3, v4, v5, v6, v8;
    void *v7;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = (struct s_1417cb500_32 *)a2->f0x8_64;
    v2 = (struct s_1417cb500_33 *)sub_1450bb780(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint128_t *)(((char *)((void *)this)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)this)) + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
        v5 = (uint32_t)v3;
        v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64), v4)));
    }
    v6 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint32_t)v6;
        v4 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 1, 1, 5, 5), *(uint128_u *)(((char *)(v7)) + 80), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)(v7)) + 64), v4)));
    }
    local_38 = v4;
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, local_48);
    v2 = (struct s_1417cb500_33 *)sub_1417cb5f0(v2->f0x8_64, local_48, &local_38);
    return (uint64_t)v2;
}
