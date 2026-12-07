#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a3310.h"
#include "americas/src/sub_story/game/peds/peds_1402e3040.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1451a3310(struct s_1451a3310_0 *a1)
{
    uint16_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    a1->f0xf38_32 = 0;
    a1->f0xf3c_8 = 0;
    a1->f0x80_32 = 0;
    a1->f0x210_32 = 0;
    a1->f0x420_32 = 0;
    a1->f0x630_32 = 0;
    a1->f0x7c0_32 = 0;
    a1->f0x9d0_32 = 0;
    a1->f0xbe0_32 = 0;
    a1->f0xc70_32 = 0;
    a1->f0xe80_32 = 0;
    a1->f0xf10_32 = 0;
    v1 = a1->f0xf32_16;
    v2 = (void *)a1->f0xf28_64;
    if (v1 != 0) {
        v3 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xf28_64 = 0;
    a1->f0xf30_32 = 0;
    a1->f0xf20_8 = 1;
    return;
}
