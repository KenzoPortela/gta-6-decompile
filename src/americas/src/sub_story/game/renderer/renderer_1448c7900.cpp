#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7900.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a127b0.h"

struct class_146690700 *sub_1448c7900(void)
{
    struct class_146690700 *v1;

    v1 = (struct class_146690700 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_146690700 *)(v1))->ctor();
    }
    return v1;
}
