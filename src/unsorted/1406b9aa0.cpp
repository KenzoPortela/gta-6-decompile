#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406b9aa0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/140107ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

struct class_1461e0360 *class_1461e0360__deleting_dtor(struct class_1461e0360 *self, uint32_t a2)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)self))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 64);
    }
    return self;
}
