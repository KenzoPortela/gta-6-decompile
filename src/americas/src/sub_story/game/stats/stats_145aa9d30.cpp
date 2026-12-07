#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9d30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/physics/physics_1447b5eb0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5f30.h"
#include "americas/src/sub_story/game/physics/physics_1447b5f40.h"
#include "americas/src/sub_story/game/physics/physics_1447b5f90.h"

uint64_t sub_145aa9d30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c0f8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c0f8)), ((uint64_t)(sub_1447b5eb0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146d7c07b = sub_145aa9d90();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9d90(void)
{
    return sub_145aa9da0();
}

uint64_t sub_145aa9da0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7bf00));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7bf00)), ((uint64_t)(sub_1447b5f30)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5f40)), ((uint64_t)(sub_1447b5f90)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
