#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"

uint64_t sub_140b9a460(void *a1, uint128_t a2, uint128_t a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    void *v4;

    __unknown("unlifted vcvtps2ph",   a2,   &v1);
    __unknown("unlifted vcvtps2ph",   a3,   &v2);
    v3 = (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v4 = a1 + v3;
    *(uint16_u *)(v4 + 942) = v1;
    *(uint16_u *)(v4 + 944) = v2;
    return v3;
}
