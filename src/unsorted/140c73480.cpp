#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c73480.h"
#include "unsorted/1400545f0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/144d9a260.h"

struct class_1465e5b10 *sub_140c73480(struct class_1465e5b10 *a1, uint32_t a2)
{
    ((struct class_1465e5b10 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 96);
    }
    return a1;
}
