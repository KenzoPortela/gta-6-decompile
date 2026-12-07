#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

void *sub_144fcdf30(struct s_144fcdf80_0 *a1)
{
    struct s_144fcdf30_32 *v1;

    v1 = (struct s_144fcdf30_32 *)sub_144fcdf50(a1);
    if (v1 == NULL || v1->f0x2b58_32 != 1) {
        v1 = NULL;
    }
    return (void *)v1;
}
