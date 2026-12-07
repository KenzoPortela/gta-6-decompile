#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ac99d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e13d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141523b60.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df210.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df240.h"
#include "americas/src/sub_story/game/text/text_1433db180.h"
#include "americas/src/sub_story/game/text/text_1433db1b0.h"
#include "americas/src/sub_story/game/text/text_1433db1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de2f0.h"

uint64_t sub_145ac99d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1fa88));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1fa88)), ((uint64_t)(sub_1407e13d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1433db180)), ((uint64_t)(sub_1433db1b0)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_146b1fa0b = sub_145ac9a40();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141523b60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ac9a40(void)
{
    return sub_145ac9a50();
}

uint64_t sub_145ac9a50(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b1ebe8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b1ebe8)), ((uint64_t)(sub_1433de2f0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428df210)), ((uint64_t)(sub_1428df240)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
