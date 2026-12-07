#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dacd30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"

int8_t sub_144dacd30(struct s_144dacd30_0 *a1, uint32_t a2)
{
    return (*(uint32_u *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + a1->f0x0_64 + ((int64_t)(int32_t)a1->f0x1d4_32 << 2) + ((uint64_t)(a2 >> 5) << 2) + 48) >> (a2 & 0x1f)) & 1;
}
