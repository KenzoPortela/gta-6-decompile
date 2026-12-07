#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f00cb0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"

void *sub_145f00cb0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        sub_14402f270(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, local_14)   != 0 ? a1 : NULL;
    } else {
        v1 = NULL;
    }
    return v1;
}
