#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b19bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140b19cc0.h"
#include "unsorted/144d9a260.h"

void sub_140b19bf0(void)
{
    void *v1, *v4, *v10;
    uint32_t v2, v5, v7, v8, v9;
    uint64_t v3;
    struct s_140b19bf0_32 *v6;

    v1 = *(ptr_u *)&g_1477be978;
    v2 = *(uint32_u *)&g_1477be974;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = v1 + v3;
            v5 = *(uint32_u *)v4;
            if (v5 == 0x1ffff) goto continue_b7;
            v6 = *(ptr_u *)&g_14a9ec948;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b7;
            v9 = v8 & 0x7fe0000;
            if (v9 != (v5 & 0xfffe0000)) goto continue_b7;
            v10 = (void *)v6->f0x0_64;
            if (v10 != NULL) {
                class_1462e68f0__vf60((struct class_1462e68f0 *)((uint64_t)v10 + v7 * v6->f0x8_32), 19, ((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 4), 0);
            }
        continue_b7:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&g_1477be978;
    }
    *(uint32_u *)&g_1477be974 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1477be980)) == 0) {
        sub_144d9c130(v1);
    }
    *(ptr_u *)&g_1477be978 = (void *)&g_1477be980;
    *(uint32_u *)&g_1477be970 = 16;
    return;
}
