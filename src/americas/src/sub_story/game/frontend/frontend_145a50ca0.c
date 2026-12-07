#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a50ca0.h"
#include "americas/src/sub_story/game/peds/peds_145a50af0.h"

void sub_145a50ca0(void *a1, struct s_145a50ca0_1 *a2)
{
    v256_t v1, v2, v3;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        a2->f0x58_64 = 0;
        *(v256_u *)((void *)a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 50) = v256(0, 0, 0, 0);
        a2->f0x60_64 = 0x4cbebc2000000000;
        a2->f0x68_32 = 0;
        return;
    }
    v1 = *(v256_u *)(a1 + 16);
    v2 = *(v256_u *)(a1 + 48);
    v3 = *(v256_u *)(a1 + 80);
    *(v256_u *)((void *)a2 + 80) = *(v256_u *)(a1 + 96);
    *(v256_u *)((void *)a2 + 64) = v3;
    *(v256_u *)((void *)a2 + 32) = v2;
    *(v256_u *)a2 = v1;
    return;
}
