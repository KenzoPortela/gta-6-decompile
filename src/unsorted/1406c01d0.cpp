#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406c01d0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/14023c3f0.h"
#include "unsorted/1453761a0.h"

struct class_14655f370 *class_14655f370::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
