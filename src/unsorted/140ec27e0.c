#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ec27e0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1407e16c0.h"
#include "unsorted/140d20ef0.h"

void sub_140ec27e0(struct s_140ec27e0_0 *a1)
{
    struct class_1465b2330 *v1, *v2;

    v1 = (struct class_1465b2330 *)a1->f0x280_64;
    if (v1 != NULL) {
        sub_140d250e0(v1);
        v2 = (struct class_1465b2330 *)a1->f0x280_64;
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        a1->f0x280_64 = 0;
    }
    return;
}
