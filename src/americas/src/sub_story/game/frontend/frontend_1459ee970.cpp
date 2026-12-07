#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ee970.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8eda0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141186f90.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/task/ai_142ad98e0.h"
#include "americas/src/sub_story/game/task/ai_142ad9920.h"
#include "americas/src/sub_story/game/renderer/renderer_142ad9950.h"
#include "americas/src/sub_story/game/peds/peds_142ad9960.h"
#include "americas/src/sub_story/game/peds/peds_142ad9990.h"
#include "americas/src/sub_story/game/peds/peds_142ad99a0.h"
#include "americas/src/sub_story/game/peds/peds_142ad99b0.h"
#include "americas/src/sub_story/game/peds/peds_142ad99e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/task/ai_145924960.h"

uint64_t sub_1459ee970(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469913f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469913f0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad98e0)), ((uint64_t)(sub_145924960)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146991199 = sub_1459eea50();
        *(uint64_u *)&g_1469911f5 = sub_1459eea50();
        *(uint64_u *)&g_146991251 = sub_1459eea60();
        *(uint64_u *)&g_1469912ad = sub_1459eea60();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_141186f90());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459eea70(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eea50(void)
{
    return sub_1459eea80();
}

uint64_t sub_1459eea60(void)
{
    return sub_1459eeaf0();
}

void sub_1459eea70(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_140c8eda0;
    return;
}

uint64_t sub_1459eea80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146991010));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146991010)), ((uint64_t)(sub_142ad99a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad99b0)), ((uint64_t)(sub_142ad99e0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146990fc1, 0x22667784, 224, sub_140004380);
        sub_141293be0(&g_146990fe9, 0x9a9b191c);
    }
    return (uint64_t)v1;
}

uint64_t sub_1459eeaf0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469910e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469910e8)), ((uint64_t)(sub_142ad9950)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142ad9960)), ((uint64_t)(sub_142ad9990)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146991069, 0x22667784, 144, sub_140004380);
        sub_141293be0(&g_146991091, 0x947ec73d);
    }
    return (uint64_t)v1;
}
