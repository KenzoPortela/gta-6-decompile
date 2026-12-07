#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145895080.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_1446196b0.h"
#include "americas/src/sub_story/game/audio/audio_1446196e0.h"
#include "americas/src/sub_story/game/audio/audio_1446196f0.h"
#include "americas/src/sub_story/game/audio/audio_144619720.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e692d0.h"

uint64_t sub_145895080(void)
{
    return sub_145895090();
}

uint64_t sub_145895090(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3ebf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3ebf8)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446196b0)), ((uint64_t)(sub_145e692d0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3e945 = sub_145895120();
        *(uint64_u *)&g_146d3e9a1 = sub_145895120();
        *(uint64_u *)&g_146d3e9fd = sub_145895120();
        *(uint64_u *)&g_146d3eadd = sub_145895120();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145895120(void)
{
    return sub_145895130();
}

uint64_t sub_145895130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3e8d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3e8d8)), ((uint64_t)(sub_1446196e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1446196f0)), ((uint64_t)(sub_144619720)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
