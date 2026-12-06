#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411e2830.h"
#include "unsorted/140004b40.h"
#include "unsorted/14038b000.h"
#include "unsorted/14100aec0.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1411e2830(struct s_1411e2830_0 *a1)
{
    uint16_t v1;

    sub_140004b40(&g_148fdca58);
    v1 = atomic_add16((uint64_t)&a1->f0x8_16, 0xffff);
    if (v1 == 1) {
        VCALL(a1, 6)(a1, 1);
    }
    return sub_144d9dab0(&g_148fdca58);
}
