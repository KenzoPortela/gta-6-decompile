#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b61d0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"

void sub_1453b61d0(struct s_1453b61d0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_1453b61d0_32 *v2;
    void *v3;

    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x48_64 + (v1 << 3));
        if (v2 == NULL) goto continue_b7;
        *(uint64_u *)v2 = 0x4880000048800000;
        *(uint64_u *)((void *)v2 + 8) = 0x4880000046a8c000;
        *(uint64_u *)((void *)v2 + 16) = 0x4880000048800000;
        *(uint64_u *)((void *)v2 + 24) = 0x4880000046a8c000;
        sub_144e71130(v2->f0x38_32);
        v2->f0x3e_16 = 0;
        v2->f0x40_32 = 0;
        v3 = (void *)v2->f0x20_64;
        if (v3 == NULL) goto continue_b7;
        memset(v3, 0, (uint32_t)v2->f0x3c_16 << 6);
        if (v2->f0x3c_16 == 0) goto continue_b7;
        v4 = 0;
        v5 = 42;
        do {
            v4 = v4 + 1;
            v6 = v2->f0x20_64 + v5;
            *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
            *(uint8_t *)v6 = 0;
            *(uint16_u *)(v6 - 2) = 0xffff;
            v5 = v5 + 64;
        } while (v4 < v2->f0x3c_16);
    continue_b7:
        v1 = v1 + 1;
    } while (v1 < a1->f0x44_32);
    return;
}
