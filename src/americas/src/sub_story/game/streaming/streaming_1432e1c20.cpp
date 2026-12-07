#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1432e1c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ae260.h"

struct class_1463e0880 *sub_1432e1c20(void)
{
    struct class_1463e0880 *v1;

    v1 = (struct class_1463e0880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_1463e0880 *)(v1))->ctor();
    }
    return v1;
}
