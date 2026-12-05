#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407cc750.h"
#include "unsorted/14011f640.h"
#include "unsorted/144d9a260.h"

void sub_1407cc750(struct s_1407cc750_0 *a1, struct s_1407cc750_1 *a2)
{
    uint16_t v1, v2, v5;
    uint64_t v3, v4, v7, v9;
    void *v6, *v8;

    v1 = a1->f0x8_16;
    v2 = a1->f0x18_16;
    if (v1 != 0) {
        v3 = 0;
        for (;;) {
            sub_1407cc750(a1->f0x0_64 + v3, a2);
            v3 = v3 + 96;
            if ((uint64_t)((uint32_t)v1 << 5) * 3 == v3) break;
        }
    }
    if (v2 != 0) {
        v4 = 0;
        for (;;) {
            sub_1407cc750(a1->f0x0_64 + v4, a2);
            v4 = v4 + 96;
            if ((uint64_t)((uint32_t)v2 << 5) * 3 == v4) break;
        }
    }
    if (a1->f0x28_32 == 0) {
        return;
    }
    v5 = a2->f0x8_16;
    v6 = (void *)a2->f0x0_64;
    if (v5 == a2->f0xa_16) {
        v7 = (uint64_t)v5 << 3;
        v8 = (void *)sub_144d9c140(8, v7 + 128);
        memcpy(v8, v6, v7);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a2->f0xa_16 = v5 + 16;
        a2->f0x0_64 = (uint64_t)v8;
        v9 = a2->f0x8_16;
        v6 = v8;
    } else {
        v9 = v5;
    }
    a2->f0x8_16 = v9 + 1;
    *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v9 << 3)) = a1;
    return;
}
