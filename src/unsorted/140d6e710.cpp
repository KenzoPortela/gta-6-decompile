#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d6e710.h"
#include "unsorted/140005420.h"
#include "unsorted/140486630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14529ffb0.h"

struct class_1466899a0 *class_1466899a0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466899a0_vtbl *)((void *)&g_1466899a0));
    sub_140487090(((struct class_14671af50 *)(((char *)((void *)this)) + 56)));
    ((struct class_14671af50 *)((struct class_14671af50 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
