#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c7bb0.h"
#include "americas/src/sub_story/game/peds/peds_142e57160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1458c7be0.h"

struct class_14638be80 *sub_1458c7bb0(void)
{
    struct class_14638be80 *v1;

    v1 = (struct class_14638be80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14638be80 *)(v1))->ctor();
    }
    return v1;
}
