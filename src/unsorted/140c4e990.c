#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c4e990.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a2bf0.h"

void sub_140c4e990(struct s_140c4e990_0 *a1, uint32_t a2)
{
    struct s_140c4e990_32 *v1, *v3, *v5, *v6, *v8;
    uint32_t v2, v12;
    uint64_t v4, v7, v9, v10, v14, v17, v18, v19;
    void *v11, *v13, *v15, *v16;
    uint32_t local_44;

    v1 = (struct s_140c4e990_32 *)sub_144d9c140(8, (uint64_t)a2 * 152);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140c4e990_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 152;
        local_44 = a2;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_1454a2bf0(v5, v6);
            }
            v5 = (void *)v5 + 152;
            v6 = (void *)v6 + 152;
            v7 = v7 - 152;
        } while (v7 != 0);
        v8 = v3;
        do {
            sub_140c7bd70((void *)v8 + 96);
            v9 = v8->f0x68_64;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v8->f0x60_32 = 0;
            v8->f0x68_64 = 0;
            v8->f0x54_32 = 0;
            v10 = v8->f0x58_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v8->f0x50_32 = 0;
            v8->f0x58_64 = 0;
            v11 = (void *)v8->f0x40_64;
            v12 = v8->f0x3c_32;
            if (v12 != 0) {
                v13 = v11 + 16;
                v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
                do {
                    v15 = v13 - 8;
                    v16 = *(ptr_u *)v15;
                    *(uint32_u *)(v13 - 12) = 0;
                    if (((v16 == NULL) | (v13 == v16)) == 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v13 - 16) = 1;
                    *(uint64_u *)v15 = 0;
                    v13 = v13 + 48;
                    v14 = v14 - 48;
                } while (v14 != 0);
                v11 = (void *)v8->f0x40_64;
            }
            v8->f0x3c_32 = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            v8->f0x38_32 = 0;
            v8->f0x40_64 = 0;
            v8->f0x2c_32 = 0;
            v17 = v8->f0x30_64;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v8->f0x28_32 = 0;
            v8->f0x30_64 = 0;
            v8->f0x1c_32 = 0;
            v18 = v8->f0x20_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v8->f0x18_32 = 0;
            v8->f0x20_64 = 0;
            v8 = (void *)v8 + 152;
        } while ((uint64_t)v8 != (uint64_t)v3 + v4);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
