#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a78200.h"
#include "unsorted/14000aa70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145238040.h"

struct class_1465004b0 *sub_140a78200(struct class_1465004b0 *a1, uint32_t a2)
{
    ((struct class_1465004b0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 56);
    }
    return a1;
}
