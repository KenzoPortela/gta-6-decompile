#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_1447b4960.h"
#include "americas/src/sub_story/game/physics/physics_1447b4ce0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_145a50380(void)
{
    struct s_140715f40_0 *v1;

    sub_144ec6720();
    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    sub_140715f40(v1, "common:/data/materials");
    sub_145a503c0(*(uint64_u *)&g_14abcd240);
    sub_140704900(sub_140643cd0());
    sub_144ec6670(); return;
}

void sub_145a503c0(struct s_144079490_0 *a1)
{
    sub_141795170(a1, "mbs_material_database", "meta", sub_145a50400(), &g_149e4f550);
    return;
}

struct class_14659e650 *sub_145a50400(void)
{
    return *(ptr_u *)&g_146d7ed60;
}
