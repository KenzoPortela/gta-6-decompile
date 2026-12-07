#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e8b1b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/physics/physics_144a7cae0.h"
#include "americas/src/sub_story/game/physics/physics_144a7caf0.h"
#include "americas/src/sub_story/game/physics/physics_144a7cb20.h"
#include "americas/src/sub_story/game/task/ai_145a21430.h"

uint64_t sub_145e8b1b0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc9b60));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc9b60)), ((uint64_t)(sub_144a7cae0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144a7caf0)), ((uint64_t)(sub_144a7cb20)), ((uint64_t)(sub_14222fd30)));
        *(uint64_u *)&g_146dc9a9d = sub_145a215d0();
    }
    return (uint64_t)v1;
}
