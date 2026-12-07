#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e84e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"

void *sub_1408e84e0(void *a1)
{
    uint8_t local_14[4];

    sub_1408e8520(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}
