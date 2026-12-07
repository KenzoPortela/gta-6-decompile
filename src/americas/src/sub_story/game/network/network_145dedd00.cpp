#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dedd00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/system/system_140d9d390.h"
#include "americas/src/sub_story/game/peds/peds_14179ef70.h"
#include "americas/src/sub_story/game/camera/camera_14415edb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458aa3a0.h"

uint64_t sub_145dedd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146caf928));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146caf928)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14415edb0)), ((uint64_t)(sub_14415ede0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146caf6c3 = sub_1458aa460();
        *(uint64_u *)&g_146caf71f = sub_1458aa7c0();
        *(uint64_u *)&g_146caf77b = sub_1458aa7c0();
        *(uint64_u *)&g_146caf7d7 = sub_1458aa7c0();
        *(uint64_u *)&g_146caf833 = sub_1458aa470();
        *(uint64_u *)&g_146caf88f = sub_1458aa480();
        *(uint64_u *)&g_146caf8eb = sub_1458aa4a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179ef70());
    }
    return (uint64_t)v1;
}
