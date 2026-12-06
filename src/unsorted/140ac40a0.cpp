#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ac40a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454680c0.h"

struct class_14655c888 *class_14655c888::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
