#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22140.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_140d859a0.h"
#include "americas/src/sub_story/game/network/network_1411913c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c15c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448c1660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca50d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca5480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cff60.h"
#include "americas/src/sub_story/game/renderer/renderer_145831dc0.h"

uint64_t sub_145a22140(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dd84d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dd84d0)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1448c15c0)), ((uint64_t)(sub_1448c1600)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146d96ab2 = sub_145a221b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457cff60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a221b0(void)
{
    return sub_145a221c0();
}

uint64_t sub_145a221c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146deb338));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146deb338)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144ca5450)), ((uint64_t)(sub_144ca5480)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146deb2a1 = sub_140d859a0();
        *(uint64_u *)&g_146deb2fd = sub_145831dc0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1411913c0());
    }
    return (uint64_t)v1;
}
