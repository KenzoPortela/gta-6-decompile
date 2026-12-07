#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140188a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e469d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e46a00.h"

uint64_t sub_140188a60(void *a1, uint64_t a2, uint32_t a3)
{
    uint128_t local_58;
    uint8_t local_48[40];

    sub_144e469d0(local_48);
    local_58 = 0;
    sub_144e46a00(local_48, &local_58);
    sub_140188ad0(local_48, a3);
    VCALL(a1, 37)(a1, a3);
    VCALL(a1, 29)(a1, local_48, a2);
    return a2;
}
