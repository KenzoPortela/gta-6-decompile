#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145defe90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf2a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1441c34a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14591a830.h"
#include "americas/src/sub_story/game/network/network_145f04960.h"

uint64_t sub_145defe90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb4440));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb4440)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c34a0)), ((uint64_t)(sub_145f04960)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146cb4355 = sub_14591a8a0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14584c060());
    }
    return (uint64_t)v1;
}
