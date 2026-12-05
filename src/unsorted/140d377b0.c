#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d377b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1405c6480.h"
#include "unsorted/140a1c070.h"
#include "unsorted/143986320.h"
#include "unsorted/14501c6b0.h"

void sub_140d377b0(struct s_140d377b0_0 *a1)
{
    struct s_140d377e0_0 *v1;

    v1 = (struct s_140d377e0_0 *)sub_14501d140(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140d377e0(v1); return;
}

void sub_140d377e0(struct s_140d377e0_0 *a1)
{
    if (a1->f0x10_8 > 1) {
        sub_140a1c070(a1, 1);
        sub_143986320(a1); return;
    }
    return;
}
