#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa8740.h"

void sub_140fa8740(struct s_140fa8740_0 *a1)
{
    void *v1, *v3, *v7, *v9, *v10;
    uint32_t v2, v4, v5, v11;
    struct s_140fa8740_33 *v6;
    int32_t v8;

    v1 = (void *)a1->f0x20_64;
    v2 = atomic_add32((uint64_t)v1, 1);
    if (v2 >= a1->f0x18_32) {
        v3 = (void *)a1->f0x28_64;
        v4 = atomic_add32((uint64_t)v3, 1);
        return;
    }
    v5 = v2;
    do {
        v6 = *(ptr_u *)&g_148fdce30;
        v7 = (void *)v6->f0x70_64;
        v8 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + ((uint64_t)v5 << 3)) + 256) & 0x3fffff;
        v9 = *(ptr_u *)(v7 + (v8 == 4194303 ? -1 : v8) * v6->f0x88_64 + 16);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 116))(v9, v7)   == 0) {
            VCALL(v9, 117)(v9);
        }
        v10 = (void *)a1->f0x20_64;
        v11 = atomic_add32((uint64_t)v10, 1);
        v5 = v11;
    } while (v5 < a1->f0x18_32);
    v3 = (void *)a1->f0x28_64;
    v4 = atomic_add32((uint64_t)v3, 1);
    return;
}
