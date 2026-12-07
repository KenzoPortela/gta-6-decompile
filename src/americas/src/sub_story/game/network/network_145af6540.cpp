#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af6540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141bfde90.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fd2060.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a2360.h"
#include "americas/src/sub_story/game/network/network_14300e070.h"
#include "americas/src/sub_story/game/physics/physics_14300e830.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1800.h"

uint64_t sub_145af6540(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9bb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9bb18)), ((uint64_t)(sub_145ed1800)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a2fa0)), ((uint64_t)(sub_1424a2fe0)), ((uint64_t)(sub_14300e770)));
        *(uint64_u *)&g_146a9b9cd = sub_145af65b0();
        *(uint64_u *)&g_146a9ba95 = sub_141bfde90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145af65b0(void)
{
    return sub_145af65c0();
}

uint64_t sub_145af65c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a9b958));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a9b958)), ((uint64_t)(sub_14300e830)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fd2060)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_146a9b8e3 = sub_140435740();
    }
    return (uint64_t)v1;
}
