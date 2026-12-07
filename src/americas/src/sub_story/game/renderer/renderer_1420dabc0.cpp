#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dabc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145200560.h"

int32_t class_146521cc0::vf3()
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149ce1dd0)));
    *(uint32_u *)&g_149ce1dc4 = 0;
    v1 = *(uint64_u *)&g_149ce1dc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_149ce1dc8 = 0;
    *(uint32_u *)&g_149ce1dc0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ce1dd0)));
    sub_145200560(this);
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}
