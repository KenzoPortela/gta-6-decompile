#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458e3fd0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_144619c20.h"
#include "americas/src/sub_story/game/audio/audio_144619cd0.h"
#include "americas/src/sub_story/game/audio/audio_144619ce0.h"
#include "americas/src/sub_story/game/audio/audio_14461a190.h"
#include "americas/src/sub_story/game/audio/audio_14461a1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458bcf40.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf3e0.h"
#include "americas/src/sub_story/game/animation/animation_145f28410.h"

uint64_t sub_1458e3fd0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3c050));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3c050)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619c20)), ((uint64_t)(sub_145bcf3e0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3b7ab = sub_1458e4080();
        *(uint64_u *)&g_146d3ba33 = sub_141139e30();
        *(uint64_u *)&g_146d3ba8f = sub_1458bcf40();
        *(uint64_u *)&g_146d3bfb7 = sub_1458e4070();
        *(uint64_u *)&g_146d3c013 = sub_1458e4070();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e4070(void)
{
    return sub_1458e4090();
}

uint64_t sub_1458e4080(void)
{
    return sub_1458e40e0();
}

uint64_t sub_1458e4090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d35660));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d35660)), ((uint64_t)(sub_145f28410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a190)), ((uint64_t)(sub_14461a1c0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e40e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3b3d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3b3d8)), ((uint64_t)(sub_144619cd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619ce0)), ((uint64_t)(sub_144619d10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
