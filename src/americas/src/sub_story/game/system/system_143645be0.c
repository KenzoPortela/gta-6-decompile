#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143645be0.h"

void sub_143645be0(struct s_143645be0_0 *a1, void *a2)
{
    struct s_143645be0_0 *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        for (;;) {
            v2 = (struct s_143645be0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        a2 = (void *)v1 + 16;
    }
    *(ptr_u *)a2 = a1;
    return;
}
