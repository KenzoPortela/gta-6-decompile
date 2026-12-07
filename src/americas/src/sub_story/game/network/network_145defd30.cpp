#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145defd30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/network/network_1441c4030.h"
#include "americas/src/sub_story/game/network/network_1441c4040.h"
#include "americas/src/sub_story/game/network/network_1441c40b0.h"

uint64_t sub_145defd30(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146cb3098));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146cb3098)), ((uint64_t)(sub_1441c4030)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1441c4040)), ((uint64_t)(sub_1441c40b0)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
