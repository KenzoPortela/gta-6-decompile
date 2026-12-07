#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce12f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458f0d30.h"

struct class_14634e300 *sub_142ce12f0(void)
{
    struct class_14634e300 *v1;

    v1 = (struct class_14634e300 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        ((struct class_14634e300 *)(v1))->ctor();
    }
    return v1;
}
