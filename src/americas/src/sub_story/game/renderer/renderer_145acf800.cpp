#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf800.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa370.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad6f00.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad9860.h"
#include "americas/src/sub_story/game/frontend/frontend_142ad98d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad9930.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad9940.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb390.h"

uint64_t sub_145acf800(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146991498));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146991498)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad9860)), ((uint64_t)(sub_1459eb390)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_14699145b = sub_145acf8b0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_145acf8c0(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_145acf8b0(void)
{
    return sub_145acf8d0();
}

void sub_145acf8c0(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1414aa370;
    return;
}

uint64_t sub_145acf8d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146991140));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146991140)), ((uint64_t)(sub_142ad9930)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad6f00)), ((uint64_t)(sub_142ad9940)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_14699111b, 0xc7f2875d, 64, sub_140004380);
    }
    return (uint64_t)v1;
}
