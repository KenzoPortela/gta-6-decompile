#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f3c8b0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140dadbf0.h"
#include "unsorted/140f3baf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454d6cb0.h"

struct class_14669aaf0 *class_14669aaf0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14669aaf0_vtbl *)((void *)&g_14669aaf0));
    ((struct class_14669ab70 *)((struct class_14669ab70 *)((uint64_t)this + 8288)))->ctor_2();
    ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}
