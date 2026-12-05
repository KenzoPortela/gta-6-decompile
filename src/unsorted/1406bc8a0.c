#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406bc8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1406bcb70.h"
#include "unsorted/1453758d0.h"

void sub_1406bc8a0(struct s_1406bc8a0_0 *a1)
{
    struct s_1406bc8a0_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v4, *v11, *v12;
    uint64_t v5, v6, v8, v13, v14;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x14_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x18_64;
        v4 = v3;
        v5 = (uint64_t)v2 << 3;
        do {
            if (*(uint64_u *)v4 != (uint64_t)a1) goto continue_1406bc8d3;
            v6 = (uint64_t)v4 - (uint64_t)v3;
            if ((uint32_t)(v6 >> 3) == -1) break;
            v7 = v2 - 1;
            v8 = (uint64_t)v1 + ((uint64_t)a1->f0x9c_32 << 2) + 40;
            *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
            if (v7 == (uint32_t)(v6 >> 3)) {
                v9 = v6 >> 3;
            } else {
                *(uint64_u *)(v3 + ((uint64_t)(uint32_t)(v6 >> 3) << 3)) = *(uint64_u *)(v3 + ((uint64_t)v7 << 3));
                v9 = v1->f0x14_32 - 1;
            }
            v1->f0x14_32 = v9;
            return;
        continue_1406bc8d3:
            v4 = v4 + 8;
            v5 = v5 - 8;
        } while (v5 != 0);
    }
    v10 = v1->f0x4_32;
    if (v10 == 0) {
        return;
    }
    v11 = (void *)v1->f0x8_64;
    v12 = v11;
    v13 = (uint64_t)v10 << 3;
    while (*(uint64_u *)v12 != (uint64_t)a1) {
        if (v13 == 8) {
            return;
        }
        v12 = v12 + 8;
        v13 = v13 - 8;
    }
    v14 = (uint64_t)v12 - (uint64_t)v11;
    if ((uint32_t)(v14 >> 3) != -1) {
        sub_1406bcb70(v1, v14 >> 3);
        sub_1453758d0(); return;
    }
    return;
}
