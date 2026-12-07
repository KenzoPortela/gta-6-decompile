#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb9e30.h"

int8_t sub_145eb9e30(struct s_145eb9e30_0 *a1, struct s_145eb9e30_1 *a2)
{
    uint32_t v1;

    if (a2->f0x10_32 == a1->f0x10_32 && a1->f0xa0_32 == a2->f0xa0_32 && a1->f0xa4_32 == a2->f0xa4_32 && a1->f0xa8_32 == a2->f0xa8_32 && a1->f0xac_32 == a2->f0xac_32 && a1->f0xb0_32 == a2->f0xb0_32 && a1->f0xb4_32 == a2->f0xb4_32 && a1->f0xb8_32 == a2->f0xb8_32 && a1->f0xbc_32 == a2->f0xbc_32) {
        v1 = a1->f0xc0_32;
        if (v1 == a2->f0xc0_32) {
            return a1->f0xc4_8 == a2->f0xc4_8;
        }
    }
    return 0;
}
