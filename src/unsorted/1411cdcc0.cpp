#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411cdcc0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

struct class_14655c520 *sub_1411cdcc0(void)
{
    struct class_14655c520 *v1;

    v1 = (struct class_14655c520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        ((struct class_14655c520 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c520 *class_14655c520::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c520_vtbl *)((void *)&g_14655c520));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 44) = v256(0, 0, 0, 0);
    this->f0x4c_64 = 0xffffffffffffffff;
    this->f0x54_8 = 0;
    return this;
}
