#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14592fb70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/system/system_1408b86f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142cbcd00.h"
#include "americas/src/sub_story/game/task/ai_142cbcd10.h"
#include "americas/src/sub_story/game/task/ai_142cbcd40.h"
#include "americas/src/sub_story/game/peds/peds_14598c7a0.h"

uint64_t sub_14592fb70(void)
{
    return sub_14592fb80();
}

uint64_t sub_14592fb80(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a04f50));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a04f50)), ((uint64_t)(sub_142cbcd00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcd10)), ((uint64_t)(sub_1408b86f0)), ((uint64_t)(sub_142cbcd40)));
        *(uint64_u *)&g_146a04ede = sub_14598c7a0();
    }
    return (uint64_t)v1;
}
