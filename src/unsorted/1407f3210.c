#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407f3210.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/1407f3270.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"

void *sub_1407f3210(struct s_1407f3210_0 *a1)
{
    uint64_t v1;
    struct s_144f3ea40_0 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(sub_144da10f0(a1->f0x9c_32) + 1616);
        v1 = sub_144f3ea40(v2, 338);
        if (v1 == 0) {
            v1 = sub_1407f3270(a1);
            if (v1 == 0) {
                return sub_144f3ea40(v2, 339);
            }
        }
    }
    return (void *)v1;
}
