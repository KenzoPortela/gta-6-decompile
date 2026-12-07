#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14025d770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"

int8_t sub_14025d770(void *a1, struct s_14025d7f0_1 *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)(a1 + 112);
    return sub_14025d7a0(a2, &local_18, 1);
}

int8_t sub_14025d7a0(struct s_14025d7f0_1 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v3;
    uint128_t local_28;

    sub_14025d7f0(&local_28, a1, a3);
    v1 = v_fsub32x4(local_28, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) > 25.0f;
}
