#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140051e30.h"
#include "unsorted/140007c20.h"
#include "unsorted/144e72e10.h"

void sub_140051e30(struct s_140051e30_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x51c_8 = a1->f0x51c_8 | 8;
    if (a1->f0x118_64 != 0) {
        sub_144e73290(a1, 1);
    } else if ((a1->f0x468_64 | a1->f0x4a0_64) != 0) {
        return;
    }
    sub_144e72e10(a1); return;
}
