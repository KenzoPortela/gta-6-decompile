#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437938a0.h"
#include "americas/src/sub_story/game/peds/peds_142056ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b95ff0.h"

struct class_14650d580 *sub_1437938a0(void)
{
    struct class_14650d580 *v1;

    v1 = (struct class_14650d580 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14650d580 *)(v1))->ctor();
    }
    return v1;
}
