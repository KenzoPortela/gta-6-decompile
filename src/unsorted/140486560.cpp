#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140486560.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140486590.h"
#include "unsorted/144d9a260.h"

struct class_146687ad0 *class_146687ad0::deleting_dtor(uint32_t a2)
{
    ((struct class_146687200 *)((struct class_146687200 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
