#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/144d9a260.h"

struct class_14655c3d0 *sub_140537370(void)
{
    struct class_14655c3d0 *v1;

    v1 = (struct class_14655c3d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14655c3d0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c3d0 *class_14655c3d0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c3d0_vtbl *)((void *)&g_14655c3d0));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
