#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426f6bf0.h"

int32_t sub_1426f6bf0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 64) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(a1 + 160);
        *(v256_u *)(a2 + 32) = *(v256_u *)(a1 + 192);
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
