#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c1d80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc970.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/peds/peds_1422741d0.h"
#include "americas/src/sub_story/game/task/ai_1431c6d20.h"
#include "americas/src/sub_story/game/task/ai_1431c6d30.h"
#include "americas/src/sub_story/game/peds/peds_1458c1e50.h"

uint64_t sub_1458c1d80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac58e0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac58e0)), ((uint64_t)(sub_1431c6d20)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1431c6d30)));
        *(uint64_u *)&g_146ac5863 = sub_1458c1de0();
    }
    return (uint64_t)v1;
}

uint64_t sub_1458c1de0(void)
{
    return sub_1458c1df0();
}

uint64_t sub_1458c1df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146ac57f0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146ac57f0)), ((uint64_t)(sub_1431c6e50)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1420cc970)), ((uint64_t)(sub_1422741d0)), ((uint64_t)(sub_1431c6e60)));
        *(uint64_u *)&g_146ac5771 = sub_1458c1e50();
    }
    return (uint64_t)v1;
}
