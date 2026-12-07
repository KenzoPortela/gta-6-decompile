#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9f10.h"

void sub_141ac9f10(struct s_141ac9f10_0 *a1)
{
    if (a1 == NULL || (a1->f0x48d_8 & 2) != 0) {
        return;
    }
    sub_141ac9f30(a1); return;
}

void sub_141ac9f30(struct s_141ac9f30_0 *a1)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x48d_8 = a1->f0x48d_8 | 2;
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 55)(v5);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
