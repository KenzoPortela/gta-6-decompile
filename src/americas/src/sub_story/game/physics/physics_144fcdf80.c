#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t sub_144fcdf80(struct s_144fcdf80_0 *a1)
{
    struct s_144fcdf80_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144fcdf80_32 *)sub_144ef6310(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            return sub_144fce000(v1->f0x14_32);
        }
    }
    return 0;
}
