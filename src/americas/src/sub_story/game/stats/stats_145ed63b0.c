#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ed63b0.h"
#include "americas/src/sub_story/game/stats/stats_141cb49b0.h"

void sub_145ed63b0(struct s_145ed63b0_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v9, *v10;
    v256_t v3, v7, v11;

    v1 = (void *)a1->f0x1b8_64;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = *(v256_u *)(v1 + 336);
        *(v256_u *)(v2 + 144) = *(v256_u *)(v1 + 368);
        *(v256_u *)(v2 + 112) = v3;
    }
    v4 = (void *)a1->f0x90_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = (void *)a1->f0x1b8_64;
            v7 = *(v256_u *)(v6 + 336);
            *(v256_u *)(v5 + 144) = *(v256_u *)(v6 + 368);
            *(v256_u *)(v5 + 112) = v7;
        }
    }
    v8 = (void *)a1->f0x100_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            v10 = (void *)a1->f0x1b8_64;
            v11 = *(v256_u *)(v10 + 336);
            *(v256_u *)(v9 + 144) = *(v256_u *)(v10 + 368);
            *(v256_u *)(v9 + 112) = v11;
        }
    }
    return;
}
