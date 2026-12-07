#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437890f0.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b480.h"

struct class_1465096e0 *sub_1437890f0(void)
{
    struct class_1465096e0 *v1;

    v1 = (struct class_1465096e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465096e0 *)(v1))->ctor();
    }
    return v1;
}
