#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1458e2170.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1410424f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd930.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/peds/peds_141306ac0.h"
#include "americas/src/sub_story/game/peds/peds_141fc3d20.h"
#include "americas/src/sub_story/game/camera/camera_1442cad50.h"
#include "americas/src/sub_story/game/camera/camera_1442cad60.h"
#include "americas/src/sub_story/game/camera/camera_1442cad90.h"
#include "americas/src/sub_story/game/peds/peds_1442cada0.h"
#include "americas/src/sub_story/game/camera/camera_1442cb560.h"
#include "americas/src/sub_story/game/camera/camera_1442cb570.h"
#include "americas/src/sub_story/game/camera/camera_1442cb5a0.h"

uint64_t sub_1458e2170(void)
{
    return sub_1458e2180();
}

uint64_t sub_1458e2180(void)
{
    struct class_14659e650 *v1;
    uint64_t local_28;
    uint64_t local_20;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc178));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc178)), ((uint64_t)(sub_1442cad50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cad60)), ((uint64_t)(sub_1442cad90)), ((uint64_t)(sub_141fc3d20)));
        *(uint64_u *)&g_146ccc0d5 = sub_1458e2230();
        sub_141293be0(&g_146ccc155, 0x6ca3c522);
        ((struct class_14659e650 *)(v1))->sub_1410424f0(1);
        local_20 = 0;
        sub_1458e2240(&local_20);
        local_28 = 0;
        ((struct class_14659e650 *)(v1))->sub_141306ac0(0xa5434114, &local_28);
        ((struct class_14659e650 *)(v1))->sub_1411cd930();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458e2230(void)
{
    return sub_1458e2250();
}

void sub_1458e2240(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_1442cada0;
    return;
}

uint64_t sub_1458e2250(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ccc088));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ccc088)), ((uint64_t)(sub_1442cb560)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1442cb570)), ((uint64_t)(sub_1442cb5a0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146ccc063, 0xdca784c5, 160, sub_140004380);
    }
    return (uint64_t)v1;
}
