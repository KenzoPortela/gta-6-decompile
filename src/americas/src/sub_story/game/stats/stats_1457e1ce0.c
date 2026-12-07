#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e1ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"

uint64_t class_146199ec0__vf27(uint64_t a1, struct s_1457e1ce0_1 *a2, struct s_1457e1ce0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x4_32;
    *(uint64_u *)((void *)a3 + ((uint64_t)v1 << 3) + 8) = a2->f0x58_64;
    v2 = a2->f0x60_64;
    a3->f0x4_32 = v1 + 2;
    *(uint64_u *)((void *)a3 + ((uint64_t)(v1 + 1) << 3) + 8) = v2;
    return v2;
}
