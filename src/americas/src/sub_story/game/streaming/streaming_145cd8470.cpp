#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8470.h"
#include "americas/src/sub_story/game/peds/peds_141c8c1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146303620 *sub_145cd8470(void)
{
    struct class_146303620 *v1;

    v1 = (struct class_146303620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146303620 *)(v1))->ctor();
    }
    return v1;
}
