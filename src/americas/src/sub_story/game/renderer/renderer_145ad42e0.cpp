#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad42e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecab0.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1443971b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144397220.h"
#include "americas/src/sub_story/game/renderer/renderer_144397230.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8b240.h"

uint64_t sub_145ad42e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceb318));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceb318)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8b240)), ((uint64_t)(sub_1443971b0)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad4340());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad4340(void)
{
    return sub_145ad4350();
}

uint64_t sub_145ad4350(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ceb2e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ceb2e8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1418e6d80)), ((uint64_t)(sub_144397230)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1413ecab0());
    }
    return (uint64_t)v1;
}
