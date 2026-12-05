#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038e6e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008c80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144e3b430.h"

int8_t sub_14038e6e0(struct s_14038e6e0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_14038e6e0_32 *v1;
    uint64_t v2, v3, v4, v7, v11;
    struct s_14038e6e0_33 *v5;
    uint32_t v6, v9, v10;
    void *v8;
    uint8_t local_40[16];

    sub_140008c80(a2, local_40);
    v1 = *(ptr_u *)&local_40[8];
    if (v1 == NULL) {
        return 1;
    }
    v2 = v1->f0x8_64;
    v3 = (uint64_t)v1->f0x4_32 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = 0;
    while (*(uint32_u *)((v2 != 1 ? v2 + (uint64_t)v1 + 8 : 0) + v4) != 0xde7ecd51) {
        v4 = v4 + 4;
        if (v3 << 2 == v4) {
            return 1;
        }
    }
    v5 = (struct s_14038e6e0_33 *)a1->f0x8_64;
    v6 = v5->f0x4_32;
    if (v6 != v5->f0x0_32) {
        v7 = v6;
        v8 = (void *)v5->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5));
        v10 = v5->f0x4_32;
        if (v10 != 0) {
            memcpy(v8, v5->f0x8_64, ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
        }
        v11 = v5->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v5->f0x8_64 = (uint64_t)v8;
        v5->f0x0_32 = v9;
        v7 = v5->f0x4_32;
    }
    v5->f0x4_32 = v7 + 1;
    if (v8 != NULL) {
        sub_144e3b980(v8 + (uint64_t)(uint32_t)v7 * 40, a2, 1.0f, 0.0f, 0xffffffff, a1->f0x0_64);
    }
    return 1;
}
