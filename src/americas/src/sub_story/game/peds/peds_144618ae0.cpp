#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144618ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a525e0.h"

struct class_146640880 *sub_144618ae0(void)
{
    struct class_146640880 *v1;

    v1 = (struct class_146640880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146640880 *)(v1))->ctor();
    }
    return v1;
}
