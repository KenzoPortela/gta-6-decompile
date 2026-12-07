#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145861250.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14586bd50.h"

uint64_t sub_145861250(void)
{
    return sub_145861260();
}

uint64_t sub_145861260(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70da8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70da8)), ((uint64_t)(sub_14128d770)));
        *(uint64_u *)&g_146c70d6d = sub_14586bd50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458612b0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458612b0(void)
{
    return sub_1458612c0();
}

uint64_t sub_1458612c0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70d00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70d00)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
