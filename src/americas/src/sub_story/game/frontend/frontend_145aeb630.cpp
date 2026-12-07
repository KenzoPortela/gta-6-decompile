#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aeb630.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1413c2f30.h"
#include "americas/src/sub_story/game/animation/animation_1423cdab0.h"
#include "americas/src/sub_story/game/animation/animation_1423cdae0.h"
#include "americas/src/sub_story/game/system/system_1428c4ad0.h"
#include "americas/src/sub_story/game/system/system_1428c4ae0.h"
#include "americas/src/sub_story/game/system/system_1428c4c30.h"
#include "americas/src/sub_story/game/system/system_1428c4c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746f0.h"

uint64_t sub_145aeb630(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693ca38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693ca38)), ((uint64_t)(sub_1428c4ad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1423cdab0)), ((uint64_t)(sub_1423cdae0)), ((uint64_t)(sub_1428c4ae0)));
        *(uint64_u *)&g_14693c883 = sub_1457746f0();
        *(uint64_u *)&g_14693c91f = sub_145aeb6b0();
        *(uint64_u *)&g_14693c9bb = sub_1413c2f30();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aeb6b0(void)
{
    return sub_145aeb6c0();
}

uint64_t sub_145aeb6c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693c828));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693c828)), ((uint64_t)(sub_1428c4c30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c4c40)), ((uint64_t)(sub_1428c4c70)), ((uint64_t)(sub_1428c4c80)));
    }
    return (uint64_t)v1;
}
