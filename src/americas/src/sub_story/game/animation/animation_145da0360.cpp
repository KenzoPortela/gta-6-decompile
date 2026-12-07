#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145da0360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf1c0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1416f8680.h"
#include "americas/src/sub_story/game/system/system_143b1d880.h"
#include "americas/src/sub_story/game/peds/peds_1458564f0.h"

uint64_t sub_145da0360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c067d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c067d0)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1416f8680)), ((uint64_t)(sub_143b1d880)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146c06793 = sub_1458564f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458564f0());
    }
    return (uint64_t)v1;
}
