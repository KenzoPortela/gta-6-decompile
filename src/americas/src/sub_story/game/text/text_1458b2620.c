#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458b2620.h"
#include "americas/src/sub_story/game/weapons/weapons_144227a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1458b2620_0 *sub_1458b2620(struct s_1458b2620_0 *a1, struct s_1458b2620_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x0_32 = 0;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x4_32 = 0;
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a1->f0x10_64 = a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x0_32 = 0;
    }
    return a1;
}
