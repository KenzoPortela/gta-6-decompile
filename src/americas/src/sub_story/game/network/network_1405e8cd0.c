#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1405e8cd0.h"
#include "americas/src/sub_story/game/camera/camera_1405e8d20.h"

void *sub_1405e8cd0(void *a1)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)sub_1405e8d20(&local_18);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xc1732c1b)   != 0) {
            return v1;
        }
    }
    return NULL;
}
