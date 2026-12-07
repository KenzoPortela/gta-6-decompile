#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6b490.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_1417433c0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/physics/physics_14409b0b0.h"
#include "americas/src/sub_story/game/physics/physics_14409b210.h"
#include "americas/src/sub_story/game/physics/physics_14409b220.h"
#include "americas/src/sub_story/game/physics/physics_14409b380.h"
#include "americas/src/sub_story/game/physics/physics_14409b390.h"
#include "americas/src/sub_story/game/physics/physics_14409b4f0.h"
#include "americas/src/sub_story/game/physics/physics_14409bb40.h"
#include "americas/src/sub_story/game/physics/physics_14409bb50.h"
#include "americas/src/sub_story/game/physics/physics_14409bcb0.h"
#include "americas/src/sub_story/game/physics/physics_14409bcc0.h"
#include "americas/src/sub_story/game/physics/physics_14409bcd0.h"
#include "americas/src/sub_story/game/physics/physics_14409bce0.h"
#include "americas/src/sub_story/game/physics/physics_14409be40.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"

uint64_t sub_145a6b490(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caaf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caaf20)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409b0b0)), ((uint64_t)(sub_14409b210)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146caaea7 = sub_145a6b4f0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b4f0(void)
{
    return sub_145a6b500();
}

uint64_t sub_145a6b500(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caae60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caae60)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409b220)), ((uint64_t)(sub_14409b380)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a6b560());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b560(void)
{
    return sub_145a6b570();
}

uint64_t sub_145a6b570(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caae08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caae08)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409b390)), ((uint64_t)(sub_14409b4f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146caac95 = sub_145a6b670();
        *(uint64_u *)&g_146caad31 = sub_145a6b680();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_14574f970(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b670(void)
{
    return sub_145a6b690();
}

uint64_t sub_145a6b680(void)
{
    return sub_145a6b6f0();
}

uint64_t sub_145a6b690(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caa0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caa0f8)), ((uint64_t)(sub_14409bcd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409bce0)), ((uint64_t)(sub_14409be40)), ((uint64_t)(sub_140004380)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417433c0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6b6f0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caa118));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caa118)), ((uint64_t)(sub_14409bb40)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14409bb50)), ((uint64_t)(sub_14409bcb0)), ((uint64_t)(sub_14409bcc0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417433c0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_14574f970(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
