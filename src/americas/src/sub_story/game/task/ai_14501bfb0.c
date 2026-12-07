#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bfb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ed40.h"
#include "americas/src/sub_story/game/task/ai_14014ed90.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_14501c050.h"
#include "americas/src/sub_story/game/task/ai_14501c070.h"
#include "americas/src/sub_story/game/task/ai_14501c090.h"

void sub_14501bfb0(void)
{
    uint32_t v1;
    struct s_14501bfb0_32 *v2;
    struct s_14014ed40_0 *v3;

    sub_140004b40(&g_147f0a460);
    v1 = 0;
    do {
        v2 = (struct s_14501bfb0_32 *)sub_14501c050(v1);
        if ((uint8_t)sub_14501c040(v2->f0x8_32) != 0) {
            v3 = (struct s_14014ed40_0 *)sub_14501c070(v1);
            sub_14014ed90(sub_14501c090(v1));
            sub_14014ed40(v3);
            *(uint128_u *)v2 = 0;
            v2->f0x10_32 = 3;
        }
        v1 = v1 + 1;
    } while (v1 != 45);
    sub_144d9dab0(&g_147f0a460); return;
}

int8_t sub_14501c040(uint32_t a1)
{
    return a1 + 5000 < *(uint32_u *)&g_14abbef40;
}
