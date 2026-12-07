#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"
#include "americas/src/sub_story/game/audio/audio_1400f5270.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"

uint128_t sub_144e46a00(struct s_144e46a30_0 *a1, void *a2)
{
    uint128_t v1;

    sub_144e46a30(a1, 0);
    v1 = *(uint128_t *)a2;
    *(uint128_t *)a1 = v1;
    return v1;
}

void sub_144e46a30(struct s_144e46a30_0 *a1, uint8_t a2)
{
    a1->f0x10_8 = a2;
    return;
}
