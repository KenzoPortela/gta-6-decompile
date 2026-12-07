#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145942c80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14364c880.h"
#include "americas/src/sub_story/game/network/network_1456c40c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c990.h"
#include "americas/src/sub_story/game/frontend/frontend_1458a89e0.h"

uint64_t sub_145942c80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68cc0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68cc0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14364c900)), ((uint64_t)(sub_14584c990)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146b68c83 = sub_145942cf0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458a89e0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145942cf0(void)
{
    return ((uint64_t)(sub_145942d00()));
}

struct class_14659e650 *sub_145942d00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b68c40));
    if (v1 == NULL) {
        return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b68c40)), ((uint64_t)(sub_1458178e0)));
    }
    return v1;
}
