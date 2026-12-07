#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cf7a70.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/peds/peds_1407f40c0.h"

void sub_141cf7a70(struct s_141cf7a70_0 *a1, struct s_141cf7a70_1 *a2, uint8_t a3)
{
    uint32_t v1, v2;

    if (a3 != 0) {
        v1 = 0x41200000;
    } else {
        v1 = 0x3f19999a;
    }
    v2 = a1->f0x4_32;
    a2->f0x0_32 = a1->f0x0_32;
    a2->f0x4_64 = 0x3de147ae00000000;
    a2->f0xc_32 = v2;
    a2->f0x10_32 = v1;
    a2->f0x14_32 = pshufb((uint128_t)a1->f0x8_32, 0x3020001);
    return;
}
