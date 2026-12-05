#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14104bc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140dc3f60.h"
#include "unsorted/14104bc70.h"
#include "unsorted/14501c6b0.h"

void sub_14104bc20(void *a1)
{
    struct s_14104bc20_32 *v1;
    struct s_14104bc70_1 *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v2 = (struct s_14104bc70_1 *)sub_14501d0a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v1->f0xc0_16 = v1->f0xc2_16;
            sub_14104bc70(v1, v2); return;
        }
    }
    return;
}
