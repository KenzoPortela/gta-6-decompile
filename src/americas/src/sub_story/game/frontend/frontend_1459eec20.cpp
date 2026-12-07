#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eec20.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/audio/audio_141f6e870.h"
#include "americas/src/sub_story/game/audio/audio_141fefc70.h"
#include "americas/src/sub_story/game/audio/audio_144619b30.h"
#include "americas/src/sub_story/game/audio/audio_144619fd0.h"
#include "americas/src/sub_story/game/audio/audio_14461a000.h"
#include "americas/src/sub_story/game/audio/audio_14461a0a0.h"
#include "americas/src/sub_story/game/audio/audio_14461a130.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458e3fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145976a60.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1ae50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e69310.h"
#include "americas/src/sub_story/game/task/ai_145f283d0.h"

uint64_t sub_1459eec20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3c840));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3c840)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619b30)), ((uint64_t)(sub_145a1ae50)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459eec80());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eec80(void)
{
    return sub_1459eec90();
}

uint64_t sub_1459eec90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d378c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d378c0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14461a0a0)), ((uint64_t)(sub_145e69310)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d36677 = sub_1459eed30();
        *(uint64_u *)&g_146d3773f = sub_145976b70();
        *(uint64_u *)&g_146d3779b = sub_1458e4070();
        *(uint64_u *)&g_146d377f7 = sub_1459eed20();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eed20(void)
{
    return sub_1459eed40();
}

uint64_t sub_1459eed30(void)
{
    return sub_1459eed90();
}

uint64_t sub_1459eed40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d35828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d35828)), ((uint64_t)(sub_14461a130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619fd0)), ((uint64_t)(sub_14461a000)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eed90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d36398));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d36398)), ((uint64_t)(sub_145f283d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fefc70)), ((uint64_t)(sub_141f6e870)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
