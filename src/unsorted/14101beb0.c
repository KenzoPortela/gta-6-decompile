#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14101beb0.h"
#include "unsorted/140609df0.h"
#include "unsorted/14101bf20.h"
#include "unsorted/144de8620.h"

int8_t sub_14101beb0(void)
{
    struct s_14101beb0_32 *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint32_t v5;

    v1 = *(ptr_u *)&g_147bc7e68;
    v2 = v1->f0x8_64;
    if (sub_144de8620() != v2) {
        VCALL(v1, 7)(v1);
        v3 = sub_144de8620();
        v4 = v1->f0x8_64;
        v1->f0x8_64 = v4 == -1 ? v3 : v4;
    }
    v1->f0x10_32 = v1->f0x10_32 + 1;
    sub_14101bf20(v1);
    v5 = v1->f0x10_32;
    v1->f0x10_32 = v5 - 1;
    if (v5 == 1) {
        v6 = sub_144de8620();
        v7 = v1->f0x8_64;
        v1->f0x8_64 = v6 == v7 ? 0xffffffffffffffff : v7;
        VCALL(v1, 8)(v1);
    }
    return 1;
}
