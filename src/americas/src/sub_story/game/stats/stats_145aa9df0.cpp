#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145aa9df0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6e880.h"
#include "americas/src/sub_story/game/stats/stats_141fedb20.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/physics/physics_1447b5d80.h"
#include "americas/src/sub_story/game/physics/physics_1447b5de0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5df0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5e20.h"

uint64_t sub_145aa9df0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c408));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c408)), ((uint64_t)(sub_1447b5d80)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_141fedb20)), ((uint64_t)(sub_141f6e880)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146d7c38b = sub_145aa9e50();
    }
    return (uint64_t)v1;
}

uint64_t sub_145aa9e50(void)
{
    return sub_145aa9e60();
}

uint64_t sub_145aa9e60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7c220));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7c220)), ((uint64_t)(sub_1447b5de0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5df0)), ((uint64_t)(sub_1447b5e20)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
