#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145925130.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_14067f500.h"
#include "americas/src/sub_story/game/animation/animation_14067f670.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0cd0.h"
#include "americas/src/sub_story/game/scene/scene_142961410.h"
#include "americas/src/sub_story/game/scene/scene_1429614d0.h"
#include "americas/src/sub_story/game/scene/scene_1429614e0.h"
#include "americas/src/sub_story/game/scene/scene_142961510.h"
#include "americas/src/sub_story/game/scene/scene_142961530.h"
#include "americas/src/sub_story/game/scene/scene_142961540.h"
#include "americas/src/sub_story/game/scene/scene_142961570.h"

uint64_t sub_145925130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c8f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c8f0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fb6ec0)), ((uint64_t)(sub_142961410)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694c873 = sub_1459251b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1459251a0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1459251a0(void)
{
    return sub_1459251c0();
}

uint64_t sub_1459251b0(void)
{
    return sub_145925280();
}

uint64_t sub_1459251c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c748));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c748)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fb6f10)), ((uint64_t)(sub_142961510)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14694c70f = sub_145925220();
    }
    return (uint64_t)v1;
}

uint64_t sub_145925220(void)
{
    return sub_145925230();
}

uint64_t sub_145925230(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c690));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c690)), ((uint64_t)(sub_142961530)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142961540)), ((uint64_t)(sub_142961570)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145925280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14694c828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14694c828)), ((uint64_t)(sub_1429614d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1429614e0)), ((uint64_t)(sub_1417c4bb0)), ((uint64_t)(sub_1424a0cd0)));
        *(uint64_u *)&g_14694c791 = sub_140435740();
        *(uint64_u *)&g_14694c7ed = sub_145925220();
    }
    return (uint64_t)v1;
}
