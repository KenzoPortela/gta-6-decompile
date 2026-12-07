#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411ced80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140431c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_146500a10 *class_146500a10::deleting_dtor(uint32_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}
