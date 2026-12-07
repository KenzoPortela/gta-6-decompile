#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145879c10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7e30.h"

uint64_t sub_145879c10(void)
{
    return sub_145879c20();
}

uint64_t sub_145879c20(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ab02c8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ab02c8)), ((uint64_t)(sub_140a982a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1430c7de0)), ((uint64_t)(sub_1430c7e10)), ((uint64_t)(sub_140c10490)));
    }
    return (uint64_t)v1;
}
