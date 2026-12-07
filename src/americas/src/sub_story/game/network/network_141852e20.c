#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141852e20.h"

int8_t sub_141852e20(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 8))(a2)   != 0), 0)) {
        v1 = *(ptr_u *)a1;
        *(uint8_t *)v1 = 1;
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
