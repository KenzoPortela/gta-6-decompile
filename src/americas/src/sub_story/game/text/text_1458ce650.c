#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce650.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_140435740.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_144618150.h"

uint64_t sub_1458ce650(void)
{
    return sub_1458ce660();
}

uint64_t sub_1458ce660(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146d43de0;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146d43de0, sub_140a64340);
        *(uint64_u *)&g_146d43da7 = sub_140435740();
    }
    return (uint64_t)v1;
}
