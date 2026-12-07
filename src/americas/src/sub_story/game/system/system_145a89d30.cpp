#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145a89d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_140dcd960.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/script/script_141b44290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0150.h"
#include "americas/src/sub_story/game/renderer/renderer_1424a0180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145edf010.h"

uint64_t sub_145a89d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b565c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b565c0)), ((uint64_t)(sub_145edf010)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1435e56c0)));
        *(uint64_u *)&g_146b56547 = sub_145a89d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89d90(void)
{
    return sub_145a89da0();
}

uint64_t sub_145a89da0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b564f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b564f0)), ((uint64_t)(sub_1435e58a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435e58b0)), ((uint64_t)(sub_1435e5900)), ((uint64_t)(sub_1435e5930)));
        *(uint64_u *)&g_146b56327 = sub_141b44290();
        *(uint64_u *)&g_146b56383 = sub_145a89e60();
        *(uint64_u *)&g_146b5641f = sub_145a89e70();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89e60(void)
{
    return sub_145a89f40();
}

uint64_t sub_145a89e70(void)
{
    return sub_145a89e80();
}

uint64_t sub_145a89e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b55e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b55e00)), ((uint64_t)(sub_1435e5bc0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a0150)), ((uint64_t)(sub_1424a0180)), ((uint64_t)(sub_1421bdc40)));
        *(uint64_u *)&g_146b55d81 = sub_145a89ee0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89ee0(void)
{
    return sub_145a89ef0();
}

uint64_t sub_145a89ef0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b55d08));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b55d08)), ((uint64_t)(sub_1435e5bd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435e5be0)), ((uint64_t)(sub_1435e5c10)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89f40(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b562c0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b562c0)), ((uint64_t)(sub_1435e5ac0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435e5ad0)), ((uint64_t)(sub_1435e5b00)), ((uint64_t)(sub_1435e5b10)));
        *(uint64_u *)&g_146b5610f = sub_145a89ff0();
        *(uint64_u *)&g_146b561ab = sub_141b44290();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a89ff0(void)
{
    return sub_145a8a000();
}

uint64_t sub_145a8a000(void)
{
    struct class_14659e650 *v1;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b56090));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b56090)), ((uint64_t)(sub_1435e5b20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1435e5b30)), ((uint64_t)(sub_1435e5b60)), ((uint64_t)(sub_1435e5b70)));
        *(uint64_u *)&g_146b55e61 = sub_141b44290();
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145a8a0d0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        local_30 = 0;
        sub_14574f970(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_38);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a8a0d0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140dcd960;
    return;
}
