#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d2f10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1411d2f50.h"

void sub_1411d2f10(struct s_1411d2f10_0 *a1, struct s_1411d2f10_1 *a2, struct s_1411d2f50_2 *a3)
{
    sub_1411d2f40(a1, ((struct s_1401af510_1 *)(a2)), a3);
    if ((uint8_t)VCALL(a1, 90)(a1)   != 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 4;
    }
    return;
}

void sub_1411d2f40(struct class_146495c20 *a1, struct s_1411d2f50_1 *a2, struct s_1411d2f50_2 *a3)
{
    ((struct class_146495c20 *)(a1))->vf71(a2, a3); return;
}
