#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac5190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1420ab450.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4070.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a4110.h"
#include "americas/src/sub_story/game/system/system_1428c4ee0.h"
#include "americas/src/sub_story/game/system/system_1428c4fb0.h"
#include "americas/src/sub_story/game/system/system_1428c4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746f0.h"

uint64_t sub_145ac5190(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c4a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c4a0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c4ee0)), ((uint64_t)(sub_1428c4f10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693c423 = sub_145ac5200();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746f0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac5200(void)
{
    return sub_145ac5210();
}

uint64_t sub_145ac5210(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c3d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c3d8)), ((uint64_t)(sub_1428c4fc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420ab450)), ((uint64_t)(sub_1422a4110)), ((uint64_t)(sub_1422a4070)));
    }
    return (uint64_t)v1;
}
