#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14599ceb0.h"

struct class_1465d0280 *sub_1442b2710(void)
{
    struct class_1465d0280 *v1;

    v1 = (struct class_1465d0280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465d0280 *)(v1))->ctor();
    }
    return v1;
}
