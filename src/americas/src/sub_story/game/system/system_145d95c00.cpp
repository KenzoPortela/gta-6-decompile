#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d95c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_140fe4630.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457287c0.h"
#include "americas/src/sub_story/game/system/system_1458272f0.h"
#include "americas/src/sub_story/game/text/text_145d95f10.h"

uint64_t sub_145d95c00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc8b70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc8b70)), ((uint64_t)(sub_140fe4630)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d95f10)), ((uint64_t)(sub_1437d0580)), ((uint64_t)(sub_140c10490)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1458272f0());
    }
    return (uint64_t)v1;
}
