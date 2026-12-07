#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a6eb90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_141529460.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/task/ai_142644740.h"
#include "americas/src/sub_story/game/task/ai_143410610.h"
#include "americas/src/sub_story/game/task/ai_143410620.h"
#include "americas/src/sub_story/game/task/ai_143410660.h"
#include "americas/src/sub_story/game/task/ai_143410670.h"
#include "americas/src/sub_story/game/task/ai_1434106a0.h"
#include "americas/src/sub_story/game/audio/audio_145820ac0.h"
#include "americas/src/sub_story/game/task/ai_145edcad0.h"

uint64_t sub_145a6eb90(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2db48));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2db48)), ((uint64_t)(sub_145edcad0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142206f10)), ((uint64_t)(sub_142206f40)), ((uint64_t)(sub_1434106a0)));
        *(uint64_u *)&g_146b2dac7 = sub_145a6ebf0();
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ebf0(void)
{
    return sub_145a6ec00();
}

uint64_t sub_145a6ec00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2e220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2e220)), ((uint64_t)(sub_143410610)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410620)), ((uint64_t)(sub_141529460)), ((uint64_t)(sub_142644740)));
        *(uint64_u *)&g_146b2e16e = sub_145a6ec70();
        sub_141293be0(&g_146b2e02d, 0xe4df46d5);
    }
    return (uint64_t)v1;
}

uint64_t sub_145a6ec70(void)
{
    return sub_145a6ec80();
}

uint64_t sub_145a6ec80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146b2dc20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146b2dc20)), ((uint64_t)(sub_143410660)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143410670)), ((uint64_t)(sub_145820ac0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
