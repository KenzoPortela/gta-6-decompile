#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdbd50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1459b5d90.h"

struct class_14634f120 *sub_142cdbd50(void)
{
    struct class_14634f120 *v1;

    v1 = (struct class_14634f120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14634f120 *)(v1))->ctor();
    }
    return v1;
}
