#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421254d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c2730.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"

uint64_t sub_1421254d0(struct s_1421254d0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3;

    v1 = (void *)a1 + 96;
    *(uint128_t *)v1 = *(uint128_t *)a2;
    v2 = a1->f0x18_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    return sub_1409bca50(v1, 0, v2, (uint32_t)(uint16_t)v3 | 0x10000);
}
