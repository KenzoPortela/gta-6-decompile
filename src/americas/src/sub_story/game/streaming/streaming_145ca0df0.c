#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca0df0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"

void *sub_145ca0df0(void *a1)
{
    uint8_t local_14[4];

    sub_141b19fe0(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
}
