#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442f6d70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8390.h"

struct class_1465ca550 *sub_1442f6d70(void)
{
    struct class_1465ca550 *v1;

    v1 = (struct class_1465ca550 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465ca550 *)(v1))->ctor();
    }
    return v1;
}
