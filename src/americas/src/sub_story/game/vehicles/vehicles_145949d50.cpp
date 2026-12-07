#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145949d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/scene/scene_141585360.h"
#include "americas/src/sub_story/game/weapons/weapons_1422f2d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acfbf0.h"
#include "americas/src/sub_story/game/audio/audio_144617060.h"
#include "americas/src/sub_story/game/audio/audio_144617220.h"
#include "americas/src/sub_story/game/audio/audio_144617250.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_145e69040.h"

uint64_t sub_145949d50(void)
{
    return sub_145949d60();
}

uint64_t sub_145949d60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d46008));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d46008)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617220)), ((uint64_t)(sub_145e69040)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d45db3 = sub_145949e00();
        *(uint64_u *)&g_146d45e0f = sub_145949e00();
        *(uint64_u *)&g_146d45ea2 = sub_141139e30();
        sub_141293be0(&g_146d45f0a, 0x36c1f20f);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141585360());
    }
    return (uint64_t)v1;
}

uint64_t sub_145949e00(void)
{
    return sub_145949e10();
}

uint64_t sub_145949e10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d45d50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d45d50)), ((uint64_t)(sub_144617250)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142acfbc0)), ((uint64_t)(sub_142acfbf0)), ((uint64_t)(sub_1422f2ef0)));
        *(uint64_u *)&g_146d45ce6 = sub_140435740();
    }
    return (uint64_t)v1;
}
