#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453163c0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

void sub_1453163c0(void *a1, uint128_t a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    *(uint16_u *)(a1 + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 954) = v1;
    return;
}
