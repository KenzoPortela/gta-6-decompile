#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

uint64_t sub_140955bc0(struct s_144fcdf80_0 *a1)
{
    struct s_140955bc0_32 *v1;

    v1 = (struct s_140955bc0_32 *)sub_144fcdf80(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140f371e0(v1->f0x88_32);
}
