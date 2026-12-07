#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f7890.h"

int32_t sub_1426f7890(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 96) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(a1 + 160);
        v3 = *(v256_u *)(a1 + 192);
        *(v256_u *)(a2 + 64) = *(v256_u *)(a1 + 224);
        *(v256_u *)(a2 + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
