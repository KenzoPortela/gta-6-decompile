#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5bb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_141be6350.h"
#include "americas/src/sub_story/game/task/ai_14235c630.h"
#include "americas/src/sub_story/game/network/network_14583bf50.h"
#include "americas/src/sub_story/game/task/ai_145eaae10.h"

uint64_t sub_145af5bb0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146871278));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146871278)), ((uint64_t)(sub_145eaae10)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e410)), ((uint64_t)(sub_14235e440)), ((uint64_t)(sub_14235e450)));
        *(uint64_u *)&g_1468711fd = sub_145af5c30();
        sub_141be6350(&g_1468711b9, ((void *)("initValue")), ((void *)("None")));
    }
    return (uint64_t)v1;
}

uint64_t sub_145af5c30(void)
{
    return sub_145af5c40();
}

uint64_t sub_145af5c40(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146871150));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146871150)), ((uint64_t)(sub_14235e480)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_14235e490)), ((uint64_t)(sub_14583bf50)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
