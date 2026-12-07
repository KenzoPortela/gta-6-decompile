#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c730.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_14135a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14194c7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e6950.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e6960.h"
#include "americas/src/sub_story/game/control/control_1427e6970.h"
#include "americas/src/sub_story/game/frontend/frontend_1427e6f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb310.h"
#include "americas/src/sub_story/game/physics/physics_145ccf270.h"

uint64_t sub_145a9c730(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917760));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917760)), ((uint64_t)(class_1462edbb0__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14194c7d0)), ((uint64_t)(sub_1427e6960)), ((uint64_t)(sub_1427e6970)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a9c790());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9c790(void)
{
    return sub_145a9c7a0();
}

uint64_t sub_145a9c7a0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146917740));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146917740)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427e6ed0)), ((uint64_t)(sub_1427e6f10)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146917703 = sub_14135a7f0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a9c810());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a9c810(void)
{
    return sub_145a9c820();
}

uint64_t sub_145a9c820(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_1469176b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_1469176b0)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145ccf270)), ((uint64_t)(sub_1427e6f40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146917616 = sub_1457cb310();
        sub_141293be0(&g_146917656, 0x6e3c5c6b);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14135a7f0());
    }
    return (uint64_t)v1;
}
