#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145986ad0.h"

struct class_14633e5c8 *sub_142bf1790(void)
{
    struct class_14633e5c8 *v1;

    v1 = (struct class_14633e5c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633e5c8 *)(v1))->ctor();
    }
    return v1;
}
