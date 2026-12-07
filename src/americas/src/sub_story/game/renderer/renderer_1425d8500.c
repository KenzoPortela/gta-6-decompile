#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d8500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cf630.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6d490.h"
#include "americas/src/sub_story/game/system/system_141f8ed00.h"
#include "americas/src/sub_story/game/system/system_144e39d60.h"
#include "americas/src/sub_story/game/renderer/renderer_14522dd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1425d8500(struct s_1425d8500_0 *a1)
{
    struct s_1425d8500_33 *v1;
    uint64_t v2;
    struct s_144e39d60_1 *v3;
    uint64_t local_10;

    v1 = (struct s_1425d8500_33 *)a1->f0x30_64;
    local_10 = (uint64_t)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = sub_14522dd70();
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if ((uint8_t)v2 == 0) {
        sub_1408cf630(v3, &local_10, sub_141f8ed00);
    } else {
        sub_144e39d60(v1->f0x8_64, v3, &local_10, sub_141f8ed00);
    }
    return;
}
