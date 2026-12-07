#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c24fe0.h"
#include "americas/src/sub_story/game/physics/physics_14124c700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_142c24fe0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_14124c700(v1);
    }
    return v1;
}
