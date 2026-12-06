#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140092b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/140092790.h"
#include "unsorted/144da64a0.h"

void *sub_140092b80(struct s_144da64b0_0 *a1, void *a2)
{
    struct s_140092760_0 *v1;
    uint32_t v2;
    uint32_t local_24;
    uint64_t local_20;

    ((void * (*)(FD_ANYARGS))sub_140092750)(&local_20, sub_140092790(a1, 0x10d27d26, 0x8fd9cabf), 191);
    v1 = (struct s_140092760_0 *)local_20;
    local_24 = 0;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140092760)(v1, &local_24, 191)   == 0) {
        v2 = 0;
    } else {
        v2 = local_24;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
