#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403236b0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1403236e0.h"

struct class_14667b360 *class_14667b360::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
