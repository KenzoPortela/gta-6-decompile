#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140005360.h"
#include "unsorted/140005420.h"
#include "unsorted/144d9a260.h"

struct class_1463cdbb0 *class_1463cdbb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
