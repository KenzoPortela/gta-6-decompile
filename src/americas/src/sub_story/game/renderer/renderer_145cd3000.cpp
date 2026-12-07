#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd3000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_1428c5230.h"
#include "americas/src/sub_story/game/system/system_1428c5370.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746f0.h"
#include "americas/src/sub_story/game/network/network_1459c6010.h"

uint64_t sub_145cd3000(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14693bf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14693bf20)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1428c5230)), ((uint64_t)(sub_1428c5260)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_14693bee2 = sub_1459c6080();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746f0());
    }
    return (uint64_t)v1;
}
