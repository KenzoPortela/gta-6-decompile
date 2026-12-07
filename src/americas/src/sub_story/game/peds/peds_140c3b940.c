#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3b940.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_140c3b940(struct s_140c3b940_0 *a1)
{
    struct class_1465b24e0 *v1;

    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    v1 = (struct class_1465b24e0 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->vt->vf0(v1, 1);
        a1->f0x8_64 = 0;
    }
    return;
}
