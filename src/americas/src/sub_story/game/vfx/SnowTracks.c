#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/SnowTracks.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/renderer/renderer_144055170.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_145782f90(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, "SnowTracks", "xml", sub_145782fd0(), a2);
    return;
}

struct class_14659e650 *sub_145782fd0(void)
{
    return *(ptr_u *)&g_146c78238;
}
