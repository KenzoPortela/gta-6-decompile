#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4590.h"
#include "americas/src/sub_story/game/animation/animation_142b7d3b0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"

void sub_1421134b0(struct s_1412cc0e0_1 *a1)
{
    uint128_t v1, v4;
    struct s_1421134b0_35 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint64_u *)(sub_145105480(a1) + 8) == 0), 1)) {
        sub_1412cc0e0(*(uint64_u *)&g_149e488b0, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e488b8, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e488d0, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e48918, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e48920, a1);
        sub_1412cc0e0(*(uint64_u *)&g_149e48950, a1); return;
    }
    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)sub_145105480(a1) + 16) + 8);
    v2 = (struct s_1421134b0_35 *)sub_145105480(a1);
    v3 = v2->f0x8_64;
    if (v3 == 0) {
        v3 = *(uint64_u *)(v2->f0x0_64 + 16) + 8;
    }
    v4 = *(uint32_u *)v3;
    sub_142b7d3b0(&g_149e488b0, a1, v1, v4);
    sub_142b7d3b0(&g_149e488b8, a1, v1, v4);
    sub_142b7d3b0(&g_149e488d0, a1, v1, v4);
    sub_142b7d3b0(&g_149e48918, a1, v1, v4);
    sub_142b7d3b0(&g_149e48920, a1, v1, v4);
    sub_142b7d3b0(&g_149e48950, a1, v1, v4); return;
}
