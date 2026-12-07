#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144604180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145a56180.h"

struct class_146645b88 *sub_144604180(void)
{
    struct class_146645b88 *v1;

    v1 = (struct class_146645b88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_146645b88 *)(v1))->ctor();
    }
    return v1;
}
