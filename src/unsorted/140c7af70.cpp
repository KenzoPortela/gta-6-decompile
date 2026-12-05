#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c7af70.h"
#include "unsorted/14044bd70.h"
#include "unsorted/140c7ad80.h"
#include "unsorted/144d9a260.h"

struct class_1461fcc80 *sub_140c7af70(struct class_1461fcc80 *a1, uint32_t a2)
{
    ((struct class_1461fcc80 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}
