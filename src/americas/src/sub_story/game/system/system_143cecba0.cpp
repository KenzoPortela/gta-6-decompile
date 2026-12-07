#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cecba0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145993490.h"

struct class_146542cc0 *sub_143cecba0(void)
{
    struct class_146542cc0 *v1;

    v1 = (struct class_146542cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146542cc0 *)(v1))->ctor();
    }
    return v1;
}
