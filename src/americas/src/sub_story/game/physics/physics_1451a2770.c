#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"

void sub_1451a2770(int32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t v1;
    void *v2;
    v256_t v3;

    if (a4 > 255) {
        v1 = 0;
    } else {
        v1 = a1 > (int32_t)a4;
    }
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)(a2 + ((uint64_t)a4 << 3));
        if (v2 != NULL) {
            v3 = *(v256_u *)(v2 + 16);
            *(v256_u *)(a3 + 32) = *(v256_u *)(v2 + 48);
            *(v256_u *)a3 = v3;
            return;
        }
    }
    *(v256_u *)(a3 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    return;
}
