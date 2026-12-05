#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b0bb80.h"
#include "unsorted/1403a8190.h"
#include "unsorted/1403a82b0.h"
#include "unsorted/1404c2f00.h"

struct class_1465e37c0 *class_1465e37c0::deleting_dtor(uint32_t a2)
{
    ((struct class_1465e23a0 *)((struct class_1465e23a0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 192);
    }
    return this;
}
