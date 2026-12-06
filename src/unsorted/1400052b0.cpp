#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400052b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da35a0.h"

struct class_1463cda90 *class_1463cda90::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
