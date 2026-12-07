#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592c880.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5040.h"
#include "americas/src/sub_story/game/physics/physics_1447b5050.h"
#include "americas/src/sub_story/game/physics/physics_1447b5080.h"

uint64_t sub_14592c880(void)
{
    return sub_14592c890();
}

uint64_t sub_14592c890(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d7e668));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d7e668)), ((uint64_t)(sub_1447b5040)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1447b5050)), ((uint64_t)(sub_1447b5080)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
