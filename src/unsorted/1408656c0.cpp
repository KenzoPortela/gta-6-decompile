#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408656c0.h"
#include "unsorted/140c475e0.h"
#include "unsorted/144d9a260.h"

struct class_146419a80 *class_146419a80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
