#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459c2510.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/network/network_141a3ee80.h"
#include "americas/src/sub_story/game/audio/audio_141b93a20.h"
#include "americas/src/sub_story/game/audio/audio_1422d2be0.h"
#include "americas/src/sub_story/game/weapons/weapons_1445fe5e0.h"
#include "americas/src/sub_story/game/network/network_1445fe6d0.h"
#include "americas/src/sub_story/game/network/network_1445fe770.h"
#include "americas/src/sub_story/game/network/network_1445fe780.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_1458e8150.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f24580.h"

uint64_t sub_1459c2510(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d70458));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d70458)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe5e0)), ((uint64_t)(sub_145a9edb0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d701f9 = sub_1458e8150();
        *(uint64_u *)&g_146d702ad = sub_141a3ee80();
        *(uint64_u *)&g_146d70309 = sub_1459c25c0();
        *(uint64_u *)&g_146d70365 = sub_1459c25c0();
        *(uint64_u *)&g_146d703c1 = sub_1459c25d0();
        *(uint64_u *)&g_146d7041d = sub_1459c25d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c25c0(void)
{
    return sub_1459c2640();
}

uint64_t sub_1459c25d0(void)
{
    return sub_1459c25e0();
}

uint64_t sub_1459c25e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d6fff0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d6fff0)), ((uint64_t)(sub_1445fe770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe780)), ((uint64_t)(sub_1445fe7b0)), ((uint64_t)(sub_1422d2be0)));
        *(uint64_u *)&g_146d6ff87 = sub_140435740();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459c2640(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d70190));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d70190)), ((uint64_t)(sub_145f24580)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1445fe6d0)), ((uint64_t)(sub_1445fe700)), ((uint64_t)(sub_1445fe710)));
        *(uint64_u *)&g_146d700cd = sub_141b93a20();
        *(uint64_u *)&g_146d70129 = sub_141139e30();
    }
    return (uint64_t)v1;
}
