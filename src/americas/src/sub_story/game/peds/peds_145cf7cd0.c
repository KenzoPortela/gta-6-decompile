#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7cd0.h"
#include "americas/src/sub_story/game/physics/physics_142c2b4a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634c630 *sub_145cf7cd0(void)
{
    struct class_14634c630 *v1;

    v1 = (struct class_14634c630 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634c630;
    }
    return v1;
}
