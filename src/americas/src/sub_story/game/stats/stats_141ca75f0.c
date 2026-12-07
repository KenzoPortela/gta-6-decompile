#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ca75f0.h"

int8_t sub_141ca75f0(void *a1, int32_t a2)
{
    return (*(uint8_t *)(a1 + ((int64_t)a2 << 6) + 60) & 4) >> 2;
}
