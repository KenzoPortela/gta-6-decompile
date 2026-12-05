#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb8a90.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140bb8ac0.h"
#include "unsorted/144d9a260.h"

struct class_14646da30 *class_14646da30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
