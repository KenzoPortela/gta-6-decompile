#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0c320.h"

void *sub_140a0c320(void *a1)
{
    return ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1)   == 1 ? a1 : NULL;
}
