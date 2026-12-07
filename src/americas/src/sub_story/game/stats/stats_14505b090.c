#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14505b090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd18a0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0b0.h"

uint64_t sub_14505b090(void *a1, void *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_14505b0b0(a1) + 136);
    return ((uint64_t (*)(FD_ANYARGS))sub_144fd18a0)(v1, a2);
}
