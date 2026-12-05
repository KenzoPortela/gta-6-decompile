#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a294e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140a29530.h"
#include "unsorted/140a29540.h"

void sub_140a294e0(struct s_140a294e0_0 *a1)
{
    void *v1, *v3;
    struct s_140a29530_0 *v2;

    v1 = (void *)a1->f0x10_64;
    while (v1 != NULL) {
        v2 = *(ptr_u *)&g_14aaeb770;
        v3 = *(ptr_u *)v1;
        sub_140a29540((void *)a1 + 8, v1);
        sub_140a29530(v2, v1);
        v1 = v3;
    }
    return;
}
