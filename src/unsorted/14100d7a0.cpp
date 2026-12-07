#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14100d7a0.h"
#include "unsorted/14012d480.h"
#include "unsorted/140be9da0.h"
#include "unsorted/14100d7d0.h"
#include "unsorted/144d9a260.h"

struct class_1461f6830 *class_1461f6830::deleting_dtor(uint32_t a2)
{
    ((struct class_1461f66f0 *)((struct class_1461f66f0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}
