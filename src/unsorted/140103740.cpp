#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140103740.h"
#include "unsorted/144d9a260.h"

struct class_146396800 *class_146396800::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146396800_vtbl *)((void *)&g_146396800));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
