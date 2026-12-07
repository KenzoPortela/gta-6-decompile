#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a55150.h"
#include "americas/src/sub_story/game/system/system_141cf3420.h"

void *sub_145a55150(void *a1)
{
    uint8_t local_14[4];

    sub_141cf3420(local_14);
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
}
