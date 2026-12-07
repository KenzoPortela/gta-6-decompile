#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029f90.h"
#include "americas/src/sub_story/game/weapons/weapons_141521d80.h"
#include "americas/src/sub_story/game/network/network_1446021c0.h"
#include "americas/src/sub_story/game/network/network_1446021f0.h"
#include "americas/src/sub_story/game/network/network_144602200.h"
#include "americas/src/sub_story/game/weapons/weapons_144617450.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458dc1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff9a0.h"
#include "americas/src/sub_story/game/peds/peds_145e68a40.h"
#include "americas/src/sub_story/game/weapons/weapons_145e69060.h"

uint64_t sub_1459ed250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5fbb8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5fbb8)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446021c0)), ((uint64_t)(sub_1458dc1a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459ed2b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ed2b0(void)
{
    return sub_1459ed2c0();
}

uint64_t sub_1459ed2c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d5fb58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d5fb58)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144602200)), ((uint64_t)(sub_145e68a40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d5fa91 = sub_1459ed330();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141029f90());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459ed330(void)
{
    return sub_1459ed340();
}

uint64_t sub_1459ed340(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d45910));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d45910)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144617450)), ((uint64_t)(sub_145e69060)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ffa30());
    }
    return (uint64_t)v1;
}
