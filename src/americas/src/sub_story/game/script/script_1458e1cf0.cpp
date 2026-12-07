#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e1cf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f821d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_1425150f0.h"
#include "americas/src/sub_story/game/vfx/vfx_142515160.h"
#include "americas/src/sub_story/game/vfx/vfx_142515170.h"
#include "americas/src/sub_story/game/vfx/vfx_142515190.h"
#include "americas/src/sub_story/game/animation/animation_14574f970.h"
#include "americas/src/sub_story/game/system/system_145eb45a0.h"

uint64_t sub_1458e1cf0(void)
{
    return sub_1458e1d00();
}

uint64_t sub_1458e1d00(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aaad8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aaad8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1425150f0)), ((uint64_t)(sub_142515120)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458e1db0());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458e1dc0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e1db0(void)
{
    return sub_1458e1dd0();
}

void sub_1458e1dc0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145eb45a0;
    return;
}

uint64_t sub_1458e1dd0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aaa50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aaa50)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f821d0)), ((uint64_t)(sub_142515170)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1, (uint64_t)(112), (uint64_t)(sub_142513800));
        local_20 = 0;
        sub_14574f970(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}
