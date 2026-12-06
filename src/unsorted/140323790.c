#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140323790.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140323760.h"
#include "unsorted/145072460.h"

uint64_t class_146195790__vf9(struct class_146195790 *self)
{
    struct class_146194cc0 *v1;
    uint64_t v2;

    v1 = (struct class_146194cc0 *)self->f0x8_64;
    v2 = (uint64_t)v1->vt->vf9;
    if (v2 != (uint64_t)class_146194cc0__vf9) {
        return ((fn_t)v2)(v1, class_146194cc0__vf9);
    }
    return ((void * (*)(FD_ANYARGS))class_146194cc0__vf9)(v1, 16);
}
