#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14081be30.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140018d40.h"
#include "unsorted/14030c090.h"
#include "unsorted/14081bc40.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/145449c70.h"

void sub_14081be30(struct s_14081be30_0 *a1)
{
    sub_140004b40(&g_149099840);
    sub_14081be70(a1->f0x8_64, a1->f0x1888_64);
    sub_144d9dab0(&g_149099840); return;
}

void sub_14081be70(uint64_t a1, struct s_142e829d0_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_14081bf10(a2, a1 & 0xfffffffffffffff0); return;
    }
    return;
}

void sub_14081be90(struct s_14081be90_0 *a1)
{
    struct s_14081bef0_0 *v1, *v2;

    v1 = (struct s_14081bef0_0 *)a1->f0x1880_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14081bef0(v1);
    if (a1->f0x1880_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v2 = (struct s_14081bef0_0 *)a1->f0x1880_64;
        if (v2 != NULL) {
            sub_1452dfd90(v2, (void *)a1 + 6272);
        }
        a1->f0x1880_64 = 0;
        sub_144d9dab0(&g_14abbf350); return;
    }
    return;
}

void sub_14081bef0(struct s_14081bef0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2a094_8;
    a1->f0x2a094_8 = v1 - 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        a1->f0x2a080_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

int32_t sub_14081bf10(struct s_142e829d0_0 *a1, struct s_14081bf10_1 *a2)
{
    uint64_t v1, v2, v3, v5;
    uint8_t v4, v6;

    v1 = sub_142e829d0(a1, a2);
    if ((int32_t)v1 >= 0) {
        v2 = (uint32_t)v1;
        v3 = (uint64_t)a1 + v2 * 40 + 5354;
        v4 = *(uint8_t *)v3;
        if ((v4 & 1) == 0) {
            v1 = (v2 & 0xffffffffffffff00) | v4;
        } else {
            *(uint8_t *)v3 = v4 & 0xfe;
            v5 = sub_145449c70(a2->f0x9c_32);
            v6 = (uint8_t)v5 << 3;
            *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xf7) | v6;
            v1 = (v5 & 0xffffffffffffff00) | v6;
        }
    }
    return v1;
}
