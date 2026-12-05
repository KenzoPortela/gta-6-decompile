#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b981f0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140938340.h"
#include "unsorted/140938440.h"
#include "unsorted/140b98230.h"

struct class_1465e2b80 *class_1465e2b80::ctor_2(struct s_14001b020_1 *a2)
{
    ((struct class_1465e20d0 *)((struct class_1465e20d0 *)this))->ctor(a2);
    this->vt = ((struct class_1465e2b80_vtbl *)((void *)&g_1465e2b80));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    return this;
}
