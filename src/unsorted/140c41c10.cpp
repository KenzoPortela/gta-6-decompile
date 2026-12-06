#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c41c10.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454a0470.h"

struct class_1466854c0 *class_1466854c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
