#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5b450.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/animation/animation_142bb07e0.h"
#include "americas/src/sub_story/game/audio/audio_1447ac1d0.h"
#include "americas/src/sub_story/game/physics/physics_1447ac1e0.h"
#include "americas/src/sub_story/game/physics/physics_1447ac1f0.h"
#include "americas/src/sub_story/game/physics/physics_1447ac220.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42530.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

uint64_t sub_145a5b450(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469bf518));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469bf518)), ((uint64_t)(sub_145ec3b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_142bb07e0)));
        *(uint64_u *)&g_1469bf497 = sub_145a5b4b0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b4b0(void)
{
    return sub_145a5b4c0();
}

uint64_t sub_145a5b4c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7a540));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7a540)), ((uint64_t)(sub_1447ac1d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_145eb3260)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146d7a4c3 = sub_145a5b520();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a5b520(void)
{
    return sub_145a5b530();
}

uint64_t sub_145a5b530(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7a470));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7a470)), ((uint64_t)(sub_1447ac1e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447ac1f0)), ((uint64_t)(sub_1447ac220)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
