#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b15e00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/audio/audio_14067edf0.h"
#include "americas/src/sub_story/game/audio/audio_140765e40.h"
#include "americas/src/sub_story/game/system/system_1408cefd0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143804c00.h"
#include "americas/src/sub_story/game/peds/peds_1438063c0.h"
#include "americas/src/sub_story/game/script/script_1457e6980.h"
#include "americas/src/sub_story/game/stats/stats_14589b850.h"

uint64_t sub_145b15e00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9990));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9990)), ((uint64_t)(sub_1408cefd0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1438062c0)), ((uint64_t)(sub_1438062f0)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bc9954 = sub_145b15e70();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457e6980());
    }
    return (uint64_t)v1;
}

uint64_t sub_145b15e70(void)
{
    return sub_145b15e80();
}

uint64_t sub_145b15e80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bc9dd0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bc9dd0)), ((uint64_t)(sub_14067edf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143804c00)), ((uint64_t)(sub_143804c60)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146bc9d55 = sub_14589b850();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14589b8d0());
    }
    return (uint64_t)v1;
}
