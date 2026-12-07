#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1d880.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a7ac0.h"

struct class_14634b190 *sub_142c1d880(void)
{
    struct class_14634b190 *v1;

    v1 = (struct class_14634b190 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14634b190 *)(v1))->ctor();
    }
    return v1;
}
