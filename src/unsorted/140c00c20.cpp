#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c00c20.h"
#include "unsorted/14059d960.h"
#include "unsorted/144d9a260.h"

struct class_14655d0b0 *class_14655d0b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d0b0_vtbl *)((void *)&g_14655d0b0));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
