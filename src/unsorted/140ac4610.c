#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac4610.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000d780.h"
#include "unsorted/140ac4660.h"
#include "unsorted/144d9dab0.h"

void sub_140ac4610(void)
{
    void *v1;
    struct s_140ac4610_32 *v2;

    v1 = (void *)(*(uint64_u *)&g_149e25fc8 + 24);
    sub_140004b40(v1);
    sub_140ac46a0(*(uint64_u *)&g_149e25fc8);
    v2 = *(ptr_u *)&g_149e25fc8;
    if (v2->f0x0_64 == 0) {
        sub_140ac4660(0, v2->f0x10_8);
    }
    sub_144d9dab0(v1); return;
}
