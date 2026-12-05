#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140134da0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140035fd0.h"
#include "unsorted/144feae70.h"

void sub_140134da0(struct s_140134da0_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t local_14[6];
    uint8_t local_e[6];

    v1 = sub_144feae70();
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    if (v2 == 0) {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v3)(v1, local_14, 1, 1);
    } else {
        *(uint32_u *)local_e = 0xffffffff;
        *(uint16_u *)&local_e[4] = 0xffff;
        ((fn_t)v3)(v2, v1, local_e, 1, 1);
    }
    return;
}
