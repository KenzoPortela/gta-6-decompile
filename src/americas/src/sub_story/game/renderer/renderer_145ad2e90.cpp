#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad2e90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d770.h"
#include "americas/src/sub_story/game/peds/peds_1427d1970.h"
#include "americas/src/sub_story/game/script/script_1427da550.h"
#include "americas/src/sub_story/game/script/script_1427da560.h"
#include "americas/src/sub_story/game/peds/peds_1427da5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457746d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145879110.h"

uint64_t sub_145ad2e90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146919b40));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146919b40)), ((uint64_t)(class_1462f5a90__vf24)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1427da560)), ((uint64_t)(sub_1427da5a0)), ((uint64_t)(sub_1427da5d0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145ad2ef0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145ad2ef0(void)
{
    return sub_145ad2f00();
}

uint64_t sub_145ad2f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14691b0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14691b0a8)), ((uint64_t)(sub_14128d770)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145879110)), ((uint64_t)(sub_1427d1f30)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457746d0());
    }
    return (uint64_t)v1;
}
