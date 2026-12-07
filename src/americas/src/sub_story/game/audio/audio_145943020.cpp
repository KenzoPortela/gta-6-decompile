#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145943020.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_144619810.h"
#include "americas/src/sub_story/game/audio/audio_144619840.h"
#include "americas/src/sub_story/game/audio/audio_144619850.h"
#include "americas/src/sub_story/game/audio/audio_144619880.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1459bae20.h"

uint64_t sub_145943020(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3df28));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3df28)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619810)), ((uint64_t)(sub_1459bae20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3d8df = sub_1459430b0();
        *(uint64_u *)&g_146d3d93b = sub_1459430b0();
        *(uint64_u *)&g_146d3d997 = sub_1459430b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459430b0(void)
{
    return sub_1459430c0();
}

uint64_t sub_1459430c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3d818));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3d818)), ((uint64_t)(sub_144619840)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619850)), ((uint64_t)(sub_144619880)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
