#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ba9b0.h"
#include "unsorted/140233970.h"
#include "unsorted/1407ba9e0.h"
#include "unsorted/144d9a260.h"

struct class_14668abd0 *class_14668abd0::deleting_dtor(uint32_t a2)
{
    ((struct class_14668a5a0 *)((struct class_14668a5a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}
