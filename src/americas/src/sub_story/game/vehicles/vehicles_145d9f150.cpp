#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d9f150.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408580.h"
#include "americas/src/sub_story/game/task/ai_143a93f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fc710.h"

uint64_t sub_145d9f150(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfec08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfec08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a93f90)), ((uint64_t)(sub_143a94030)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bfeb95 = sub_141408580();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458fc710());
    }
    return (uint64_t)v1;
}
