#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eba40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eb9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a8150.h"

void *sub_1430eba40(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        *(uint64_u *)v1 = 0;
        ((struct class_1463ff400 *)((struct class_1463ff400 *)((uint64_t)v1 + 16)))->ctor_2();
    }
    return v1;
}
