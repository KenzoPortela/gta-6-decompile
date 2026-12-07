#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4d060.h"
#include "unsorted/140e4c990.h"
#include "unsorted/144d9a260.h"

struct class_1461fc7d0 *class_1461fc7d0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_1461fc7d0_vtbl *)((void *)&g_1461fc7d0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
