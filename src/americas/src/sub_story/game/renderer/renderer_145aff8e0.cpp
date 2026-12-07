#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aff8e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/camera/camera_143632d30.h"
#include "americas/src/sub_story/game/peds/peds_143632e50.h"
#include "americas/src/sub_story/game/network/network_1456c4080.h"
#include "americas/src/sub_story/game/network/network_1456c40b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ec2c0.h"
#include "americas/src/sub_story/game/peds/peds_145ee06a0.h"
#include "americas/src/sub_story/game/peds/peds_145ee06c0.h"

uint64_t sub_145aff8e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71c10));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71c10)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143632d30)), ((uint64_t)(sub_145ee06a0)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145aff940());
    }
    return (uint64_t)v1;
}

uint64_t sub_145aff940(void)
{
    return sub_145aff950();
}

uint64_t sub_145aff950(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b71bf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b71bf0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143632fd0)), ((uint64_t)(sub_145ee06c0)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b71b73 = sub_1458ec3f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ec600());
    }
    return (uint64_t)v1;
}
