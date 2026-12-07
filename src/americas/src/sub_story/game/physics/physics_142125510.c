#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125510.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

uint64_t sub_142125510(struct s_142125510_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)a1 + 96;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)a2;
    v2 = a1->f0x20_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    return sub_1409bca50(v1, 1, v2, (uint32_t)(uint16_t)v3 | 0x10000);
}
