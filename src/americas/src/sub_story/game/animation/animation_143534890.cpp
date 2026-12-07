#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143534890.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b10.h"
#include "americas/src/sub_story/game/peds/peds_1417b0b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14666d4a8 *sub_143534890(void)
{
    struct class_14666d4a8 *v1;

    v1 = (struct class_14666d4a8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        ((struct class_14666d4a8 *)(v1))->ctor();
    }
    return v1;
}
