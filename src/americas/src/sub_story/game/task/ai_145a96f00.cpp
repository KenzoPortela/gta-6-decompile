#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a96f00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/control/control_1408cf160.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b480.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b4e0.h"
#include "americas/src/sub_story/game/audio/audio_1422f5f10.h"
#include "americas/src/sub_story/game/control/control_1422f7940.h"
#include "americas/src/sub_story/game/animation/animation_145871990.h"

uint64_t sub_145a96f00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685bb18));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685bb18)), ((uint64_t)(class_1461abfc0__vf6)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141f6b480)), ((uint64_t)(sub_1422f7940)), ((uint64_t)(sub_1422f6c30)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145a96f60());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a96f60(void)
{
    return sub_145a96f70();
}

uint64_t sub_145a96f70(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_14685baf8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_14685baf8)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145871990());
    }
    return (uint64_t)v1;
}
