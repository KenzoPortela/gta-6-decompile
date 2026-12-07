#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b01c10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f70100.h"
#include "americas/src/sub_story/game/peds/peds_1431c1360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458fece0.h"

uint64_t sub_145b01c10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad3960));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad3960)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c1360)), ((uint64_t)(sub_1431c1390)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146ad3922 = sub_145b01c90();
        sub_141293be0(&g_146ad38a7, 0x655a56e4);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ff030());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b01c90(void)
{
    return sub_145b01ca0();
}

uint64_t sub_145b01ca0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac71a0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac71a0)), ((uint64_t)(sub_1431c6420)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1431c6430)), ((uint64_t)(sub_141f70100)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
