#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400953d0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/144f28750.h"

struct class_1465e6050 *class_1465e6050::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
