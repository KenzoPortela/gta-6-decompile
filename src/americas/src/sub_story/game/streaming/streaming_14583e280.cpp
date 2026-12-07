#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e280.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1427ed0b0.h"
#include "americas/src/sub_story/game/network/network_1427ed0c0.h"
#include "americas/src/sub_story/game/network/network_1427ed0d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1f6a0.h"

uint64_t sub_14583e280(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146916e00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146916e00)), ((uint64_t)(sub_1427ed0b0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b1f6a0)), ((uint64_t)(sub_1427ed0c0)), ((uint64_t)(sub_1427ed0d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14583e2e0());
    }
    return (uint64_t)v1;
}
