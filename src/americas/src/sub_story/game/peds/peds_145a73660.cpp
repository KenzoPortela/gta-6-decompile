#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73660.h"
#include "americas/src/sub_story/game/peds/peds_143e2be50.h"
#include "americas/src/sub_story/game/peds/peds_143e2be90.h"

void sub_145a73660(uint64_t a1, struct class_1465597e0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465597e0 *)(a2))->ctor(); return;
}

struct class_1465597e0 *class_1465597e0::ctor()
{
    this->vt = ((struct class_1465597e0_vtbl *)((void *)&g_1465597e0));
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 157) = v256(0, 0, 0, 0);
    return this;
}
