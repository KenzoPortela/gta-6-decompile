#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411240e0.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/141081200.h"
#include "unsorted/144d9a260.h"

struct class_14655c4b0 *sub_1411240e0(void)
{
    struct class_14655c4b0 *v1;

    v1 = (struct class_14655c4b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_14655c4b0 *)(v1))->ctor();
    }
    return v1;
}

struct class_14655c4b0 *class_14655c4b0::ctor()
{
    ((struct class_14655c360 *)((struct class_14655c360 *)this))->ctor();
    this->vt = ((struct class_14655c4b0_vtbl *)((void *)&g_14655c4b0));
    this->f0x20_32 = 1;
    sub_141081200(((struct s_141081200_0 *)(((char *)((void *)this)) + 48)));
    return this;
}
