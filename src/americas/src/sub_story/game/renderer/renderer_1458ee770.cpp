#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458ee770.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/network/network_1427df440.h"
#include "americas/src/sub_story/game/network/network_1427df8c0.h"

uint64_t sub_1458ee770(void)
{
    return sub_1458ee780();
}

uint64_t sub_1458ee780(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918c78));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918c78)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458ee7d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_1458ee7d0(void)
{
    return sub_1458ee7e0();
}

uint64_t sub_1458ee7e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146918c58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146918c58)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
