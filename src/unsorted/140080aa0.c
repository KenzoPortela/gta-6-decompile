#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140080aa0.h"
#include "unsorted/140080870.h"
#include "unsorted/144dd7160.h"

int8_t sub_140080aa0(struct s_140080aa0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x310_8 != 1 || (a1->f0x311_8 & 1) == 0) {
        v1 = sub_144dd7510(*(uint32_u *)(a1->f0x30_64 + 156));
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
