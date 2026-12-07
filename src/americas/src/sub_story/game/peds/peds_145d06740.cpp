#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d06740.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/task/ai_142cbcc60.h"
#include "americas/src/sub_story/game/task/ai_142cbcc90.h"
#include "americas/src/sub_story/game/task/ai_142cbcca0.h"
#include "americas/src/sub_story/game/peds/peds_14592fb70.h"
#include "americas/src/sub_story/game/weapons/weapons_145b25610.h"
#include "americas/src/sub_story/game/task/ai_145ec6370.h"

uint64_t sub_145d06740(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a05068));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a05068)), ((uint64_t)(sub_145ec6370)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142cbcc60)), ((uint64_t)(sub_142cbcc90)), ((uint64_t)(sub_142cbcca0)));
        *(uint64_u *)&g_146a04fe7 = sub_14592fb70();
    }
    return (uint64_t)v1;
}
