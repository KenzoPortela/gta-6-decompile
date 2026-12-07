#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145917030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_141b33a80.h"
#include "americas/src/sub_story/game/streaming/streaming_142e5c530.h"
#include "americas/src/sub_story/game/scene/scene_1458527b0.h"

uint64_t sub_145917030(void)
{
    return sub_145917040();
}

uint64_t sub_145917040(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a3c070));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a3c070)), ((uint64_t)(sub_1407b9740)));
        *(uint64_u *)&g_146a3bfd5 = sub_141b33a80();
        *(uint64_u *)&g_146a3c031 = sub_141b33a80();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458527b0());
    }
    return (uint64_t)v1;
}
