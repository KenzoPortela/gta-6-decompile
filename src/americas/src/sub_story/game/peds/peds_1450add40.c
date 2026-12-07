#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450add40.h"

uint64_t sub_1450add40(void *a1)
{
    uint8_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint8_t *)(a1 + 536);
    v2 = a1 + 12;
    if (v1 >= *(uint8_t *)v2) {
        v3 = v1;
    } else {
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1 + (v3 << 3) + 16);
            v3 = v3 + 1;
            *(v256_u *)(v4 + 416) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 384) = v256(0, 0, 0, 0);
        } while (v3 < *(uint8_t *)v2);
    }
    return v3;
}
