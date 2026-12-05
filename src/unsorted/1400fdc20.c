#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400fdc20.h"

void sub_1400fdc20(struct s_1400fdc20_0 *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;
    int64_t v4;
    uint64_t v5;

    v1 = a5;
    if ((int32_t)a1->f0x4c_32 >= 1) {
        v2 = (void *)a1->f0x1d0_64;
        v3 = (void *)a1->f0x58_64;
        v4 = 0;
        do {
            v5 = v4 << 3;
            ((fn_t)*(uint64_u *)(v2 + v5 + 24))(a1, v3, *(uint64_u *)(a2 + v5) + ((uint64_t)a3 << 3), ((uint64_t)(*(uint32_u *)(v3 + 12) * v1) << 3) + *(uint64_u *)(a4 + v5));
            v4 = v4 + 1;
            v3 = v3 + 96;
        } while (v4 < (int32_t)a1->f0x4c_32);
    }
    return;
}
