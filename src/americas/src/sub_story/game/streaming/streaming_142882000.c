#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142882000.h"
#include "americas/src/sub_story/game/streaming/streaming_142882040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462fb020 *sub_142882000(void)
{
    struct class_1462fb020 *v1;

    v1 = (struct class_1462fb020 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    if (v1 != NULL) {
        sub_142882040(v1);
    }
    return v1;
}
