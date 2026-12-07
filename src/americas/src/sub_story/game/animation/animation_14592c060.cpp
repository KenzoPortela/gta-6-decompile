#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c060.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/network/network_1445ff200.h"
#include "americas/src/sub_story/game/network/network_1445ff2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/stats/stats_1457d7100.h"
#include "americas/src/sub_story/game/stats/stats_1457d7320.h"
#include "americas/src/sub_story/game/audio/audio_14597fd80.h"
#include "americas/src/sub_story/game/stats/stats_145a11660.h"

uint64_t sub_14592c060(void)
{
    return sub_14592c070();
}

uint64_t sub_14592c070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6d668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6d668)), ((uint64_t)(sub_140979f70)));
        *(uint64_u *)&g_146d6d5a3 = sub_145a116d0();
        *(uint64_u *)&g_146d6d62b = sub_14592c0d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_14592c0d0(void)
{
    return sub_14592c0e0();
}

uint64_t sub_14592c0e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6d550));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6d550)), ((uint64_t)(sub_1457d7100)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445ff2e0)), ((uint64_t)(sub_14597fd80)), ((uint64_t)(sub_1457980f0)));
    }
    return (uint64_t)v1;
}
