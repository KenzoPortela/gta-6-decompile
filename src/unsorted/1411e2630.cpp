#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e2630.h"
#include "unsorted/140d6a0d0.h"
#include "unsorted/140d6a2a0.h"
#include "unsorted/1411e2660.h"
#include "unsorted/144d9a260.h"

struct class_14655e328 *class_14655e328::deleting_dtor(uint32_t a2)
{
    ((struct class_14655e320 *)((struct class_14655e320 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
