#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140468e40.h"
#include "unsorted/140049600.h"
#include "unsorted/140468c20.h"
#include "unsorted/144d9a260.h"

uint64_t sub_140468e40(struct s_140468e40_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_140468e40_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v12, v13, v14, v16, v17, v20, v21;
    void *v4, *v5, *v9, *v19;
    uint64_t v6, v8, v10, v11, v15, v18, v22;

    v1 = *(ptr_u *)&g_1493f35b8;
    v2 = v1 == NULL;
    if (((a2 == 0) | v2) != 0) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return v3;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        while ((v7 = *(uint32_u *)(v4 + (v6 << 2)), *(uint32_u *)((v7 == 0 ? (uint64_t)v7 : (uint64_t)v5 + v7) + 32) != a2)) {
            v6 = v6 + 1;
            if (v3 == v6) {
                return v3;
            }
        }
        v8 = v3;
    } else {
        v8 = v1->f0x18_64;
        v9 = *(ptr_u *)&g_14ab83ec0;
        v10 = 0;
        v11 = v1->f0x14_32 - 1;
        for (;;) {
            v12 = (uint32_t)(v10 + v11) >> 1;
            v13 = *(uint32_u *)(v8 + ((uint64_t)v12 << 2));
            v14 = *(uint32_u *)((v13 == 0 ? (uint64_t)v13 : (uint64_t)v9 + v13) + 32);
            if (v14 == a2) {
                v6 = v12;
                break;
            }
            if (v14 > a2) {
                v11 = v12 - 1;
            } else {
                v10 = v12 + 1;
            }
            if ((uint32_t)v10 > (uint32_t)v11) {
                return v8;
            }
        }
    }
    if ((uint32_t)v6 > 1055) {
        return v8;
    }
    v8 = (uint32_t)v6 >> 5;
    v15 = (uint64_t)a1 + (v8 << 2) + 976;
    v16 = *(uint32_u *)v15;
    if ((v16 >> ((uint32_t)v6 & 0x1f)) & 1) {
        v17 = a1->f0x45c_32;
        if (v17 != a1->f0x458_32) {
            v18 = v17;
            v19 = (void *)a1->f0x460_64;
        } else {
            v20 = (v17 > 1 ? v17 >> 1 : 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = a1->f0x45c_32;
            if (v21 != 0) {
                memcpy(v19, a1->f0x460_64, (uint64_t)v21 << 2);
            }
            v22 = a1->f0x460_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a1->f0x460_64 = (uint64_t)v19;
            a1->f0x458_32 = v20;
            v18 = a1->f0x45c_32;
        }
        v8 = (uint32_t)v18;
        a1->f0x45c_32 = v18 + 1;
        *(uint32_u *)(v19 + (v8 << 2)) = v6;
    } else {
        *(uint32_u *)v15 = v16 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
    }
    a1->f0x4e9_8 = a1->f0x4e9_8 | 0x10;
    return v8;
}
