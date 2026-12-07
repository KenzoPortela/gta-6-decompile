#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144caee30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145a129b0.h"

struct class_14671f9d0 *sub_144caee30(void)
{
    struct class_14671f9d0 *v1;

    v1 = (struct class_14671f9d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_14671f9d0 *)(v1))->ctor();
    }
    return v1;
}
