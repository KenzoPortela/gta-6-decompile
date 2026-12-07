#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbe00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a0a380.h"

struct class_14634f030 *sub_142cdbe00(void)
{
    struct class_14634f030 *v1;

    v1 = (struct class_14634f030 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14634f030 *)(v1))->ctor();
    }
    return v1;
}
