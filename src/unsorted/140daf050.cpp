#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140daf050.h"
#include "unsorted/140daefd0.h"
#include "unsorted/140daf0a0.h"
#include "unsorted/144d9a260.h"

struct class_1462fe540 *class_1462fe540::vf0(uint32_t a2)
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 != NULL) {
        sub_140daf0a0(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
