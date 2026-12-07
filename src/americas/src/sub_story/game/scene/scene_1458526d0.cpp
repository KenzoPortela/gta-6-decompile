#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458526d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/streaming/streaming_1407b9ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141b33a80.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5c400.h"
#include "americas/src/sub_story/game/frontend/frontend_142e5c410.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/scene/scene_1458527b0.h"
#include "americas/src/sub_story/game/animation/animation_145a85440.h"

uint64_t sub_1458526d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3ca38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3ca38)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142e5c410)), ((uint64_t)(sub_145a85440)), ((uint64_t)(sub_1457980f0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145852730());
    }
    return (uint64_t)v1;
}

uint64_t sub_145852730(void)
{
    return sub_145852740();
}

uint64_t sub_145852740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3c1b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3c1b0)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_146a3c0bf = sub_141b33a80();
        *(uint64_u *)&g_146a3c11b = sub_141b33a80();
        *(uint64_u *)&g_146a3c177 = sub_141b33a80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458527b0());
    }
    return (uint64_t)v1;
}
