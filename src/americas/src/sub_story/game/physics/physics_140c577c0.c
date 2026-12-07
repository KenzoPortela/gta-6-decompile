#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c577c0.h"

void sub_140c577c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a7;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 2;
            sub_140c57840(a1 + (*(uint32_u *)(a2 + v5) << 1), a3, a4 + (*(uint32_u *)(v1 + v5) << 2), *(uint32_u *)(v2 + v5));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_140c57840(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (a4 != 0) {
        v1 = 0;
        do {
            *(uint16_u *)(a1 + (v1 << 1)) = *(uint16_u *)(a2 + ((uint64_t)*(uint32_u *)(a3 + (v1 << 2)) << 1));
            v1 = v1 + 1;
        } while (a4 != v1);
    }
    return;
}
