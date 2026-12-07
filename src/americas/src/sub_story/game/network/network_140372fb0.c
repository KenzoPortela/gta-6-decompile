#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

int32_t sub_140372fb0(struct s_140372fc0_0 *a1)
{
    return sub_140372fc0(a1);
}

int32_t sub_140372fc0(struct s_140372fc0_0 *a1)
{
    if ((uint8_t)sub_140372ff0(a1->f0x40_64) != 0) {
        return sub_140372ff0(a1->f0x140_64);
    }
    return 0;
}

int8_t sub_140372ff0(struct s_140372ff0_0 *a1)
{
    uint128_t v1;
    uint8_t v2;
    uint64_t v3;
    uint8_t local_14[4];

    ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v1);
    v2 = as_f32((uint32_t)v1) > 0.0f;
    if (__builtin_expect(!!(a1 != NULL && as_f32((uint32_t)v1) > 0.0f && a1->f0x30_8 == 3), 1)) {
        sub_144dece10(local_14, a1);
        v3 = sub_144d9d7a0(*(uint16_u *)local_14, *(uint16_u *)&local_14[2]);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
