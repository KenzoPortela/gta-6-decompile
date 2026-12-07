#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d9ee30.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_143a950f0.h"
#include "americas/src/sub_story/game/peds/peds_143a951d0.h"
#include "americas/src/sub_story/game/peds/peds_143a951e0.h"
#include "americas/src/sub_story/game/peds/peds_14583c990.h"

uint64_t sub_145d9ee30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146bfa0a8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146bfa0a8)), ((uint64_t)(sub_143a951d0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143a951e0)), ((uint64_t)(sub_143a95210)), ((uint64_t)(sub_143a95130)));
        *(uint64_u *)&g_146bf9e05 = sub_14583cbf0();
    }
    return (uint64_t)v1;
}
