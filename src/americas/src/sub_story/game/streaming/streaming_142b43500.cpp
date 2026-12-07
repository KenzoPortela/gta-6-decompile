#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43500.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43200.h"
#include "americas/src/sub_story/game/streaming/streaming_142b434b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146333660 *sub_142b43500(void)
{
    struct class_146333660 *v1;

    v1 = (struct class_146333660 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_146333660 *)(v1))->ctor();
    }
    return v1;
}
