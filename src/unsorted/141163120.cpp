#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141163120.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1412cc750.h"
#include "unsorted/144d9a260.h"

struct class_146682400 *class_146682400::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146682400_vtbl *)((void *)&g_146682400));
    this->vf4();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

int8_t class_146682400::vf4()
{
    sub_1412cc800(this);
    return 1;
}
