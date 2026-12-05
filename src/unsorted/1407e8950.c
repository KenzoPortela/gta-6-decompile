#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407e8950.h"
#include "unsorted/140014c20.h"
#include "unsorted/144dd3140.h"

void class_1461ddad0__vf13(uint64_t a1, struct s_1407e8950_1 *a2, uint64_t a3)
{
    struct s_1407e8950_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;
    struct s_1407e8950_33 *v6;

    if ((uint8_t)sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 291, 0) == 0) {
        return;
    }
    v1 = (struct s_1407e8950_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)&g_14759a518;
    if (v2 == 0) {
        return;
    }
    v3 = v1->f0x8_32;
    v4 = *(ptr_u *)&g_14759a510;
    v5 = v3 % v2;
    v6 = *(ptr_u *)(v4 + (v5 << 3));
    for (; v6 != NULL; v6 = v6->f0x10_64) {
        if (v6->f0x0_32 == v3) {
            ((fn_t)v6->f0x8_64)(a3, v5, v2, v4); return;
        }
    }
    return;
}
