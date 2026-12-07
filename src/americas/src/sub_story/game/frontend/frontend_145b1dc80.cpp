#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1dc80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd6f0.h"
#include "americas/src/sub_story/game/control/control_1422f2620.h"
#include "americas/src/sub_story/game/scene/scene_14238d2f0.h"
#include "americas/src/sub_story/game/task/ai_142cbc860.h"
#include "americas/src/sub_story/game/task/ai_145ec6360.h"

uint64_t sub_145b1dc80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a054d8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a054d8)), ((uint64_t)(sub_145ec6360)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14238d2f0)), ((uint64_t)(sub_1422f2620)), ((uint64_t)(sub_142cbc860)));
        *(uint64_u *)&g_146a05431 = sub_145b1dcf0();
        sub_141293be0(&g_146a054b5, 0xaee5750d);
    }
    return (uint64_t)v1;
}

uint64_t sub_145b1dcf0(void)
{
    return sub_145b1dd00();
}

uint64_t sub_145b1dd00(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a053b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a053b0)), ((uint64_t)(sub_142cbcaf0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcb00)), ((uint64_t)(sub_1417bd6f0)), ((uint64_t)(sub_142cbcb30)));
        *(uint64_u *)&g_146a05257 = sub_140435740();
        *(uint64_u *)&g_146a052b3 = sub_140435740();
        *(uint64_u *)&g_146a0530f = sub_140435740();
    }
    return (uint64_t)v1;
}
