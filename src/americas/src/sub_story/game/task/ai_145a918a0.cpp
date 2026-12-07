#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a918a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_1417433c0.h"
#include "americas/src/sub_story/game/text/text_141894cb0.h"
#include "americas/src/sub_story/game/physics/physics_14409b540.h"
#include "americas/src/sub_story/game/physics/physics_14409b550.h"
#include "americas/src/sub_story/game/physics/physics_14409b610.h"
#include "americas/src/sub_story/game/physics/physics_14409b700.h"

uint64_t sub_145a918a0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caaa00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caaa00)), ((uint64_t)(sub_14409b540)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1417433c0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(2);
        local_20 = 0;
        sub_145a91970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0x4049095c, &local_28);
        local_30 = 0;
        sub_145a91980(&local_30);
        local_38 = 0;
        ((struct class_14659e650 *)(v1))->sub_141894cb0(&local_38);
        local_40 = 0;
        sub_145a91990(&local_40);
        local_48 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xc685f232, &local_48);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145a91970(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409b550;
    return;
}

void sub_145a91980(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409b610;
    return;
}

void sub_145a91990(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_14409b700;
    return;
}
