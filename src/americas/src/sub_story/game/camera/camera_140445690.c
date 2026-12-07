#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/peds/peds_140437210.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/script/script_141fbbac0.h"
#include "americas/src/sub_story/game/animation/animation_142222ea0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_140445690(void *a1, struct s_14512af20_0 *a2)
{
    void *v1;
    struct s_140445690_32 *v2;
    struct s_14512af20_1 *v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_140445690_32 *)sub_144e8f430(v1, *(uint32_u *)&g_147445e14);
    if (v2 == NULL) {
        sub_140d3bb00(a1, 1, a2); return;
    }
    if (v2->f0x8_64 == 0) {
        sub_142222ea0(v2);
    }
    if (a2 == NULL) {
        return;
    }
    v3 = (struct s_14512af20_1 *)v2->f0x8_64;
    sub_14512af20(a2, v3 == NULL ? (uint64_t)v3 : (uint64_t)&v2->f0x8_64); return;
}
