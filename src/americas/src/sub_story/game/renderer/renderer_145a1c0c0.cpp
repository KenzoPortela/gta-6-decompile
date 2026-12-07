#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c0c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144619490.h"
#include "americas/src/sub_story/game/audio/audio_144619540.h"
#include "americas/src/sub_story/game/audio/audio_144619550.h"
#include "americas/src/sub_story/game/audio/audio_144619580.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_14586b630.h"
#include "americas/src/sub_story/game/scene/scene_14591d500.h"
#include "americas/src/sub_story/game/renderer/renderer_145b89b20.h"

uint64_t sub_145a1c0c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3f5e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3f5e0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619490)), ((uint64_t)(sub_145b89b20)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146d3f229 = sub_14586b700();
        *(uint64_u *)&g_146d3f285 = sub_14586b700();
        *(uint64_u *)&g_146d3f2e1 = sub_14586b700();
        *(uint64_u *)&g_146d3f471 = sub_145a1c150();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14591d500());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1c150(void)
{
    return sub_145a1c160();
}

uint64_t sub_145a1c160(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d3f0c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d3f0c8)), ((uint64_t)(sub_144619540)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144619550)), ((uint64_t)(sub_144619580)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
