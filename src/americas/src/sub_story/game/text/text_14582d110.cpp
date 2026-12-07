#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14582d110.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/physics/physics_142c2b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d92c0.h"
#include "americas/src/sub_story/game/text/text_14582d180.h"
#include "americas/src/sub_story/game/peds/peds_145cf7d00.h"

uint64_t sub_14582d110(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469cf060));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469cf060)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145cf7d00)), ((uint64_t)(sub_142c2b6a0)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_1469cefe3 = sub_14582d180();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14582d180());
    }
    return (uint64_t)v1;
}
