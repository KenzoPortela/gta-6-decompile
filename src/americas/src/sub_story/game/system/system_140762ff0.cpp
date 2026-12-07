#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140762ff0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_140762ff0(void *a1)
{
    struct class_1461ecde0 *v1;

    v1 = (struct class_1461ecde0 *)sub_144f97130(232);
    if (v1 != NULL) {
        ((struct class_1461e0250 *)((struct class_1461e0250 *)v1))->ctor();
        v1->vt = ((struct class_1461ecde0_vtbl *)((void *)&g_1461ecde0));
    }
    *(ptr_u *)a1 = v1;
    return;
}

struct class_1461e0250 *class_1461e0250::ctor()
{
    this->vt = ((struct class_1461e0250_vtbl *)((void *)&g_1461e0250));
    this->f0xe0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 184) = v256(0, 0, 0, 0);
    return this;
}
