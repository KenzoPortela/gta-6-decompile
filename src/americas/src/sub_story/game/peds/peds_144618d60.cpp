#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145a73cf0.h"

struct class_146640820 *sub_144618d60(void)
{
    struct class_146640820 *v1;

    v1 = (struct class_146640820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146640820 *)(v1))->ctor();
    }
    return v1;
}
