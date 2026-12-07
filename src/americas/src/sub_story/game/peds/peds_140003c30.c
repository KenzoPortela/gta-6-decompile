#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"

void sub_140003c30(void *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    struct s_140003c30_32 *v1;
    struct s_140003c30_33 *v2;
    void *v3;
    uint16_t v4;

    if (a3 == 0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    if (v1 == NULL) {
        return;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_140003c30_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return;
        }
    }
    v2 = (struct s_140003c30_33 *)v1->f0x8_64;
    if (v2 != NULL) {
        v2->f0x10_8 = v2->f0x10_8 | 0x20;
        v3 = (void *)v2 + ((int64_t)a4 << 1);
        v4 = atomic_add16((uint64_t)v3, 0xffff);
        return;
    }
    return;
}
