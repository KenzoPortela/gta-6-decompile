#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad4070.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/peds/peds_1427d5810.h"
#include "americas/src/sub_story/game/control/control_144031ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f70d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458eb6b0.h"

uint64_t sub_145ad4070(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70a58));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70a58)), ((uint64_t)(sub_1440320a0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1457f70d0)), ((uint64_t)(sub_1440320b0)), ((uint64_t)(sub_1427d5850)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad40d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad40d0(void)
{
    return sub_145ad40e0();
}

uint64_t sub_145ad40e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c70a38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c70a38)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144032300)), ((uint64_t)(sub_144032330)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458eb6b0());
    }
    return (uint64_t)v1;
}
