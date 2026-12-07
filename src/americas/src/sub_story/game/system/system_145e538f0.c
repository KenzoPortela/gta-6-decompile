#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e538f0.h"
#include "americas/src/sub_story/game/system/system_140f3c900.h"

void *sub_145e538f0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_140f3d340(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
