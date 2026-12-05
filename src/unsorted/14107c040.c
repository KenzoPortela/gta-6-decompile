#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14107c040.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454f1130.h"

void sub_14107c040(struct s_14107c040_0 *a1)
{
    struct s_14107c040_32 *v1;
    uint32_t v2, v9, v12, v13;
    void *v3, *v7, *v11;
    uint64_t v4, v6, v10, v14;
    struct s_14107c040_0 *v5;
    struct s_14107c040_33 *v8;
    uint64_t local_70;
    uint8_t local_68[32];

    v1 = (struct s_14107c040_32 *)a1->f0x0_64;
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x30_64;
    local_70 = (uint64_t)a1;
    v4 = 0;
    v5 = a1;
    do {
        v6 = (uint64_t)v3 + 16 + v4;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) goto continue_b11;
        if ((uint8_t)VCALL(v7, 10)(v7)   == 0) goto continue_b11;
        *(v256_u *)local_68 = *(v256_u *)(v6 - 16);
        *(uint8_t *)&local_68[24] = 1;
        sub_1454f1130(local_68, (void *)a1 + 8);
        v8 = (struct s_14107c040_33 *)v5->f0x18_64;
        v9 = v8->f0x2c_32;
        if (v9 != v8->f0x28_32) {
            v10 = v9;
            v11 = (void *)v8->f0x30_64;
        } else {
            v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
            v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 5);
            v13 = v8->f0x2c_32;
            if (v13 != 0) {
                memcpy(v11, v8->f0x30_64, (uint64_t)v13 << 5);
            }
            v14 = v8->f0x30_64;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            v8->f0x30_64 = (uint64_t)v11;
            v8->f0x28_32 = v12;
            v10 = v8->f0x2c_32;
            v5 = (struct s_14107c040_0 *)local_70;
        }
        v8->f0x2c_32 = v10 + 1;
        *(v256_u *)(v11 + ((uint64_t)(uint32_t)v10 << 5)) = *(v256_u *)local_68;
    continue_b11:
        v4 = v4 + 32;
    } while ((uint64_t)v2 << 5 != v4);
    return;
}
