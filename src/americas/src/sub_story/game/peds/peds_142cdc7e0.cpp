#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab15c0.h"

struct class_14634e9a0 *sub_142cdc7e0(void)
{
    struct class_14634e9a0 *v1;

    v1 = (struct class_14634e9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        ((struct class_14634e9a0 *)(v1))->ctor();
    }
    return v1;
}
