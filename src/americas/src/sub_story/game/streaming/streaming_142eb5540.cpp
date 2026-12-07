#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5540.h"
#include "americas/src/sub_story/game/peds/peds_140fd2cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463951a0 *sub_142eb5540(struct class_1463951a0 *a1, uint32_t a2)
{
    ((struct class_1463951a0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}
