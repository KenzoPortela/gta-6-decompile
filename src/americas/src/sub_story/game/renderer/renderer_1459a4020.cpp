#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a4020.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139e30.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/camera/camera_143211750.h"
#include "americas/src/sub_story/game/camera/camera_143211780.h"
#include "americas/src/sub_story/game/camera/camera_1432118e0.h"
#include "americas/src/sub_story/game/camera/camera_1432118f0.h"
#include "americas/src/sub_story/game/camera/camera_143211920.h"
#include "americas/src/sub_story/game/camera/camera_143211930.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1459a41a0.h"
#include "americas/src/sub_story/game/scene/scene_145bdbc90.h"

uint64_t sub_1459a4020(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cafc98));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cafc98)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143211750)), ((uint64_t)(sub_145bdbc90)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146ad9757 = sub_1459a4110();
        *(uint64_u *)&g_146ad97b3 = sub_1459a4110();
        *(uint64_u *)&g_146ad980f = sub_1459a41a0();
        *(uint64_u *)&g_146ad99db = sub_141139e30();
        sub_141293be0(&g_146ad9ceb, 0x8c3474dd);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1459a4120(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1459a4110(void)
{
    return sub_1459a4130();
}

void sub_1459a4120(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_143211780;
    return;
}

uint64_t sub_1459a4130(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ad9688));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ad9688)), ((uint64_t)(sub_1432118e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1432118f0)), ((uint64_t)(sub_143211920)), ((uint64_t)(sub_143211930)));
        *(uint64_u *)&g_146ad93d8 = sub_1459a41a0();
        *(uint64_u *)&g_146ad9434 = sub_141139e30();
    }
    return (uint64_t)v1;
}
