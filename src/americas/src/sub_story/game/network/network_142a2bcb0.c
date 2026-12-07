#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"
#include "americas/src/sub_story/game/network/network_142a2bcf0.h"

void *sub_142a2bcb0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_142a2bcf0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
