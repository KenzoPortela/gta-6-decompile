#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140467f20.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003ba20.h"

void *sub_140467f20(struct s_140467f20_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        v1 = (void *)&g_14678d1bb;
    } else if (a2 < 0) {
        v1 = (void *)&g_14678d1bb;
    } else {
        v1 = (void *)((uint32_t)a2 + a1->f0x8_64);
    }
    return v1;
}
