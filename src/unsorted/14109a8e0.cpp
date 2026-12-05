#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14109a8e0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140a98f90.h"
#include "unsorted/14109aba0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_14109a8e0(struct s_14109a8e0_0 *a1, uint32_t a2, struct s_14109a8e0_2 *a3)
{
    uint32_t v1, v7, v13, v16, v17, v18;
    void *v2, *v3, *v6, *v9, *v10, *v12;
    uint64_t v4, v5, v8, v11, v14, v19, v20, v21;
    struct s_14109a8e0_32 *v15;
    bool v22;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = ((char *)(v3)) + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 39) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 138);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a3 + 832)))->dtor();
    ((struct class_1461f5dd0 *)((struct class_1461f5dd0 *)((uint64_t)a3 + 464)))->dtor();
    a3->f0x124_32 = 0;
    v5 = a3->f0x128_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a3->f0x120_32 = 0;
    a3->f0x128_64 = 0;
    v6 = (void *)a3->f0xe0_64;
    v7 = a3->f0xdc_32;
    if (v7 != 0) {
        v8 = 0;
        do {
            v9 = ((char *)(v6)) + v8;
            *(uint32_u *)(((char *)(v9)) + 12) = 0;
            v10 = ((char *)(v9)) + 16;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(((char *)(v9)) + 8) = 0;
            *(uint64_u *)v10 = 0;
            v8 = v8 + 24;
        } while (((uint64_t)v7 << 3) + ((uint64_t)v7 << 4) != v8);
        v6 = (void *)a3->f0xe0_64;
    }
    a3->f0xdc_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a3->f0xd8_32 = 0;
    a3->f0xe0_64 = 0;
    a3->f0x80_64 = (uint64_t)&g_146563820;
    v12 = (void *)a3->f0xb8_64;
    v13 = a3->f0xb4_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 5) + ((uint64_t)v13 << 6);
        do {
            VCALL(v12, 0)(v12, 0);
            v12 = ((char *)(v12)) + 96;
            v14 = v14 - 96;
        } while (v14 != 0);
        v12 = (void *)a3->f0xb8_64;
    }
    a3->f0xb4_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a3->f0xb0_32 = 0;
    a3->f0xb8_64 = 0;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab158));
    v16 = ((uint64_t)a3 - v15->f0x0_64) / v15->f0x8_32;
    v17 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
    v18 = v17 < 0xfffe0000 ? v17 + 0x20000 : (v16 & 0x1ffff) | 0x20000;
    v19 = v15->f0x20_64;
    v15->f0x10_32 = v15->f0x10_32 - 1;
    v20 = v18 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v15->f0x28_64 + (v20 << 2)) = ((uint32_t)v19 & 0x1ffff) | (v18 & 0xfffe0000);
        v21 = v15->f0x20_64;
        v22 = v19 == v21;
        v15->f0x20_64 = v22 ? ((v19 & 0xffffffff00000000) | v20) + 0x100000000 : v21;
        if (v19 != v21) {
            v19 = v22 ? v19 : v21;
        } else {
            break;
        }
    }
    if (v15->f0x18_64 != 0) {
        sub_140189080(v15, a3); return;
    }
    return;
}
