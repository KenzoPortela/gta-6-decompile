#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14062fc70.h"
#include "unsorted/140070440.h"
#include "unsorted/14062fcb0.h"
#include "unsorted/144f97130.h"

void sub_14062fc70(struct s_14062fc70_0 *a1)
{
    struct s_14062fcb0_0 *v1;

    if (a1->f0xf0_64 == 0) {
        v1 = (struct s_14062fcb0_0 *)sub_144f97130(40);
        if (v1 != NULL) {
            sub_14062fcb0(v1);
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return;
}
