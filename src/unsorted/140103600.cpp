#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140103600.h"
#include "unsorted/144d9a260.h"

struct class_146396a20 *class_146396a20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146396a20_vtbl *)((void *)&g_146396a20));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
