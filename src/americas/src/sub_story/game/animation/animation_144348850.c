#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144348850.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/peds/peds_1416569d0.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

void sub_144348850(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_149fee550 == 1) {
        v1 = *(uint64_u *)&g_149fee540;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_144348870(void)
{
    struct s_144348870_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149aae590;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x20_32, 0xffffffff);
        if (v2 == 1) {
            sub_14521d280(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72); return;
        }
    }
    return;
}

void sub_1443488b0(void)
{
    struct s_1443488b0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149aae598;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64); return;
        }
    }
    return;
}

void sub_1443488f0(void)
{
    sub_1447a8ec0(&g_149aae5a0); return;
}

void sub_144348900(void)
{
    *(uint64_u *)&g_149aae608 = 2;
    return;
}
