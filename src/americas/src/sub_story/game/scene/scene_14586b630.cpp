#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586b630.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_144619200.h"
#include "americas/src/sub_story/game/audio/audio_144619230.h"
#include "americas/src/sub_story/game/audio/audio_144619450.h"
#include "americas/src/sub_story/game/audio/audio_144619590.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/audio/audio_1458b5f40.h"
#include "americas/src/sub_story/game/scene/scene_14591d500.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c0c0.h"

uint64_t sub_14586b630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3ff88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3ff88)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619450)), ((uint64_t)(sub_1458b5f40)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3f6f1 = sub_14586b700();
        *(uint64_u *)&g_146d3f74d = sub_14586b700();
        *(uint64_u *)&g_146d3f7a9 = sub_14586b700();
        *(uint64_u *)&g_146d3f805 = sub_14586b700();
        *(uint64_u *)&g_146d3f861 = sub_14586b700();
        *(uint64_u *)&g_146d3f8bd = sub_14586b700();
        *(uint64_u *)&g_146d3f919 = sub_14586b700();
        *(uint64_u *)&g_146d3f975 = sub_14586b700();
        *(uint64_u *)&g_146d3fc35 = sub_145a1c150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d500());
    }
    return (uint64_t)v1;
}

uint64_t sub_14586b700(void)
{
    return sub_14586b710();
}

uint64_t sub_14586b710(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3eef8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3eef8)), ((uint64_t)(sub_144619590)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619200)), ((uint64_t)(sub_144619230)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
