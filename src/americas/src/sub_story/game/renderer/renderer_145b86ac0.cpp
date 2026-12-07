#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82110.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_142514440.h"
#include "americas/src/sub_story/game/vfx/vfx_142514880.h"
#include "americas/src/sub_story/game/vfx/vfx_142514900.h"
#include "americas/src/sub_story/game/vfx/vfx_142514b00.h"
#include "americas/src/sub_story/game/text/text_1458c9190.h"
#include "americas/src/sub_story/game/script/script_1458e1cf0.h"

uint64_t sub_145b86ac0(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aadc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aadc0)), ((uint64_t)(sub_142514440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f82110)), ((uint64_t)(sub_142514880)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_1468aad47 = sub_1458e1db0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c9240());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145b86b70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

void sub_145b86b70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_142514900;
    return;
}
