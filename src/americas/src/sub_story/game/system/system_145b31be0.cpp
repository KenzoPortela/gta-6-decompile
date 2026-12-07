#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b31be0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142643520.h"
#include "americas/src/sub_story/game/task/ai_144995db0.h"
#include "americas/src/sub_story/game/task/ai_144995dc0.h"
#include "americas/src/sub_story/game/task/ai_144995df0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817b00.h"
#include "americas/src/sub_story/game/camera/camera_145a0a310.h"

uint64_t sub_145b31be0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc86b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc86b0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a0a310)), ((uint64_t)(sub_142643520)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f9531 = sub_145b31c50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b31c50(void)
{
    return sub_145b31c60();
}

uint64_t sub_145b31c60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc5030));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc5030)), ((uint64_t)(sub_144995db0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995dc0)), ((uint64_t)(sub_144995df0)), ((uint64_t)(sub_140004380)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146dc4fbb, 0x449f5115, 240, sub_140004380);
        sub_141293be0(&g_146dc4fe3, 0xb630f8f4);
        sub_141293be0(&g_146dc500b, 0x9fd6ba58);
    }
    return (uint64_t)v1;
}
