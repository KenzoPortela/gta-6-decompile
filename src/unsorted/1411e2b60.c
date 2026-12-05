#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e2b60.h"
#include "unsorted/14038b000.h"
#include "unsorted/140c3f380.h"
#include "unsorted/1411e2830.h"

void sub_1411e2b60(struct s_1411e2b60_0 *a1)
{
    struct s_1411e2830_0 *v1;

    if (a1->f0x8_8 == 3) {
        v1 = (struct s_1411e2830_0 *)a1->f0x0_64;
        if (v1 != NULL) {
            sub_1411e2830(v1);
            a1->f0x8_8 = 4;
            a1->f0x0_64 = 0;
        }
    }
    return;
}
