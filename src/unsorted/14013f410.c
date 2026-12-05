#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14013f410.h"
#include "unsorted/1401a2420.h"
#include "unsorted/145237d80.h"

void sub_14013f410(struct s_14013f410_0 *a1)
{
    struct s_145237f20_0 *v1;

    if ((a1->f0x211_8 & 0x10) != 0) {
        v1 = *(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 40);
        if (v1 != NULL) {
            sub_145237f20(v1, a1->f0x204_32);
            a1->f0x211_8 = a1->f0x211_8 & 0xef;
        }
    }
    return;
}
