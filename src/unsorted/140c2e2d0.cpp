#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c2e2d0.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14020c490.h"

struct class_14633ab50 *class_14633ab50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
