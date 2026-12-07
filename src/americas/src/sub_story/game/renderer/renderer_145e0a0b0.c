#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e0a0b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"

void sub_145e0a0b0(void *a1, struct s_145e0a0b0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    uint128_t v3, v6;

    v1 = a2->f0x4_32;
    v2 = sub_1415f0d20("gi.specular.alpha_depth_cutoff", &g_1467789e4);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v2, v1,   &v3);
    v4 = a2->f0x0_32;
    v5 = sub_1415f0d20("gi.specular.alpha_depth_cutoff", &g_146778eee);
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)((uint32_t)v5, v4,   &v6);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v6, v3, 0, 4, 2, 3), v6, 0, 1, 4, 4);
    return;
}
