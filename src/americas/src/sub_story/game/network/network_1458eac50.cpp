#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458eac50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_1427dfba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ee770.h"

uint64_t sub_1458eac50(void)
{
    return sub_1458eac60();
}

uint64_t sub_1458eac60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918d18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918d18)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ee770());
    }
    return (uint64_t)v1;
}
