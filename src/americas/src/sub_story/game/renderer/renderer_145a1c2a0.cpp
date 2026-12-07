#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1c2a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1910.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c19b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff60.h"
#include "americas/src/sub_story/game/text/text_14582d360.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d6d0.h"
#include "americas/src/sub_story/game/control/control_145869480.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22140.h"

uint64_t sub_145a1c2a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd8408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd8408)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c1910)), ((uint64_t)(sub_1448c1950)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d968a5 = sub_145a1c310();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1c310(void)
{
    return sub_145a1c320();
}

uint64_t sub_145a1c320(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deb628));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deb628)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5090)), ((uint64_t)(sub_144ca50c0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146deb535 = sub_14582d360();
        *(uint64_u *)&g_146deb591 = sub_145a221b0();
        *(uint64_u *)&g_146deb5ed = sub_145a1c3a0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a1c3a0(void)
{
    return sub_145a1c3b0();
}

uint64_t sub_145a1c3b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deb4b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deb4b0)), ((uint64_t)(sub_144ca5380)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5390)), ((uint64_t)(sub_144ca53c0)), ((uint64_t)(sub_144ca53d0)));
        *(uint64_u *)&g_146deb41a = sub_145869480();
        *(uint64_u *)&g_146deb476 = sub_14583d6d0();
    }
    return (uint64_t)v1;
}
