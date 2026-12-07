#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cdc620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0cf0.h"

struct class_14634ea80 *sub_142cdc620(void)
{
    struct class_14634ea80 *v1;

    v1 = (struct class_14634ea80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14634ea80 *)(v1))->ctor();
    }
    return v1;
}
