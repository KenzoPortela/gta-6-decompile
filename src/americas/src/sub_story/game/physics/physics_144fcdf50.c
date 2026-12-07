#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

uint64_t sub_144fcdf50(struct s_144fcdf80_0 *a1)
{
    struct s_144fcdf50_32 *v1;

    v1 = (struct s_144fcdf50_32 *)sub_144fcdf80(a1);
    if (v1 != NULL) {
        return sub_144fcdfb0(v1->f0x88_32);
    }
    return 0;
}
