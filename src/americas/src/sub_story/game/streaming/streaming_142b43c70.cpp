#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43c70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43760.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333860 *sub_142b43c70(void)
{
    struct class_146333860 *v1;

    v1 = (struct class_146333860 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(280, 8);
    if (v1 != NULL) {
        ((struct class_146333860 *)(v1))->ctor();
    }
    return v1;
}
