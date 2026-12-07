#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe820.h"
#include "americas/src/sub_story/game/text/text_141be5da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145ab01a0.h"

struct class_1466480a0 *sub_1445fe820(void)
{
    struct class_1466480a0 *v1;

    v1 = (struct class_1466480a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466480a0 *)(v1))->ctor();
    }
    return v1;
}
