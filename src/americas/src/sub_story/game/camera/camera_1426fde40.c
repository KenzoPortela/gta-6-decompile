#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426fde40.h"

int32_t sub_1426fde40(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint128_t v2;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 28) {
        v1 = 2;
    } else {
        v2 = *(uint128_u *)(a1 + 160);
        *(uint128_u *)(a2 + 12) = *(uint128_u *)(a1 + 172);
        *(uint128_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
