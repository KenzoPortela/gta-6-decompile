#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9190.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82080.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vfx/vfx_142514440.h"
#include "americas/src/sub_story/game/vfx/vfx_142514450.h"
#include "americas/src/sub_story/game/vfx/vfx_1425144d0.h"
#include "americas/src/sub_story/game/vfx/vfx_142514560.h"
#include "americas/src/sub_story/game/vfx/vfx_142514870.h"

uint64_t sub_1458c9190(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aaf20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aaf20)), ((uint64_t)(sub_142514440)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f82080)), ((uint64_t)(sub_142514450)), ((uint64_t)(sub_142513800)));
        *(uint64_u *)&g_1468aae1d = sub_1458c9240();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458c9240());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458c9250(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c9240(void)
{
    return sub_1458c9260();
}

void sub_1458c9250(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1425144d0;
    return;
}

uint64_t sub_1458c9260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1468aa6a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1468aa6a8)), ((uint64_t)(sub_142514440)));
        sub_141293be0(&g_1468aa688, 0xc6ee6b4c);
    }
    return (uint64_t)v1;
}
