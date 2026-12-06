#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be4e80.h"
#include "unsorted/1401640b0.h"
#include "unsorted/14089e330.h"
#include "unsorted/144d9a260.h"

struct class_1465fcbd0 *sub_140be4e80(void)
{
    struct class_1465fcbd0 *v1;

    v1 = (struct class_1465fcbd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465fcbd0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1465fcbd0 *class_1465fcbd0::ctor()
{
    ((struct class_1465fcb70 *)((struct class_1465fcb70 *)this))->ctor();
    this->vt = ((struct class_1465fcbd0_vtbl *)((void *)&g_1465fcbd0));
    return this;
}
