#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443bb710.h"
#include "americas/src/sub_story/game/text/text_1458d15f0.h"
#include "americas/src/sub_story/game/text/text_1458d1660.h"

uint64_t sub_1443bb710(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    local_28 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a1;
    local_18 = v1;
    return sub_1458d15f0(sub_1443bb740(&local_18, a2, &local_28));
}

uint128_t sub_1443bb740(void *a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v3;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v2, v1);
    return sub_1458d1660(a2, atan2f(as_f32((uint32_t)v1) - as_f32((uint32_t)v2), v_shuffle32x4(v3, v3, 1, 1, 3, 3)));
}
