#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a51c80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/peds/peds_14281f980.h"
#include "americas/src/sub_story/game/task/ai_14282f3c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145a51c80(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "common:/data/personaabilities", "meta", sub_145a51cc0(), &g_1478afbe0);
    return;
}

struct class_14659e650 *sub_145a51cc0(void)
{
    return *(ptr_u *)&g_14691c080;
}
