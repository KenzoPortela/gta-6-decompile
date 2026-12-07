#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14543c910.h"

void sub_14543c910(void *a1, uint32_t a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2;
    *(ptr_u *)(a1 + (v3 << 3)) = a3;
    if (a3 != NULL) {
        v4 = a1 + (v3 << 7);
        *(v256_u *)(v4 + 16) = *(v256_u *)v2;
        *(v256_u *)(v4 + 48) = *(v256_u *)v1;
        *(uint8_t *)(a1 + v3 + 384) = a4;
    }
    return;
}
