#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141168770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454fd3b0.h"

void sub_141168770(struct s_141168770_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    uint16_t v2, v5, v7;
    uint32_t v3;
    uint64_t v9, v10;

    v1 = *(ptr_u *)&g_149dc6240;
    a1->f0x38_32 = (uint32_t)sub_1454fd3b0(v1, a1->f0x14_32);
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    if (a1->f0x32_16 >= v2) {
        a1->f0x30_16 = v2;
        v3 = v2;
        v4 = (void *)a1->f0x28_64;
    } else {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v4 = (void *)sub_144d9c140(4, (uint32_t)v2 << 2);
        if (v5 != 0) {
            memcpy(v4, v6, (uint32_t)v5 << 2);
        }
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x32_16 = v2;
        a1->f0x28_64 = (uint64_t)v4;
        v7 = a1->f0x20_16;
        a1->f0x30_16 = v2;
        if (v7 == 0) {
            return;
        }
        v3 = v7;
        v1 = *(ptr_u *)&g_149dc6240;
    }
    v8 = (void *)a1->f0x18_64;
    v9 = 0;
    do {
        v10 = v9 << 2;
        *(uint32_u *)(v4 + v10) = (uint32_t)sub_1454fd3b0(v1, *(uint32_u *)(v8 + v10));
        v9 = v9 + 1;
    } while ((uint16_t)((uint16_t)v3 > 1 ? v3 : 1) != v9);
    return;
}
