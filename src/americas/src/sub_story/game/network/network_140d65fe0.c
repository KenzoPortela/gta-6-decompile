#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d65fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t sub_140d65fe0(struct s_140d65fe0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v5, v6, v7;
    struct s_140d65fe0_32 *v2;
    struct s_140d65fe0_33 *v3;
    struct s_145234a80_0 *v4;
    uint32_t v8;
    uint64_t v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    if ((uint32_t)sub_140d660f0(a1, 1) != 1) {
        return 0;
    }
    v2 = (struct s_140d65fe0_32 *)sub_144da6540(a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140d65fe0_33 *)v2->f0x1080_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145234a80_0 *)v3->f0xe0_64;
    if (v4 == NULL) {
        return 0;
    }
    if (sub_145234a80(v4, 0, 0) != 0) {
        return 0;
    }
    local_58 = v1;
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)((void *)v4 + 112);
    sub_144dc3790(&local_68, &local_48);
    v5 = v_fsub32x4(local_38, local_48);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > 1600.0f) && (uint8_t)(a1->f0xfa_8 - 9) >= 3) {
        v8 = *(uint32_u *)(a1->f0x20_64 + 92);
        if ((uint8_t)sub_144fc6490(v8) == 0) {
            v9 = sub_144fc64b0(v8);
            return ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        }
    }
    return 0;
}
