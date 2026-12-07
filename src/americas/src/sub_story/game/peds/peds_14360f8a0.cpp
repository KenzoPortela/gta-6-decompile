#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360f8a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459e0b70.h"

struct class_1464777e0 *sub_14360f8a0(void)
{
    struct class_1464777e0 *v1;

    v1 = (struct class_1464777e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464777e0 *)(v1))->ctor();
    }
    return v1;
}
