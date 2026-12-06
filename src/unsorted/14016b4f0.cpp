#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14016b4f0.h"
#include "unsorted/140035bb0.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145026720.h"

struct class_1465f5050 *class_1465f5050::deleting_dtor(uint32_t a2)
{
    ((struct class_1465f4c40 *)((struct class_1465f4c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 232);
    }
    return this;
}
