#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144608480.h"
#include "americas/src/sub_story/game/network/network_140374d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a12630.h"

struct class_146644900 *sub_144608480(void)
{
    struct class_146644900 *v1;

    v1 = (struct class_146644900 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146644900 *)(v1))->ctor();
    }
    return v1;
}
