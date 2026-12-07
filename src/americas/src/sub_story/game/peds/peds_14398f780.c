#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14398f780.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_14398f780(struct s_14398f780_0 *a1, struct s_14398f780_1 *a2)
{
    uint8_t v1, v2, v3;

    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0xc_16 = a2->f0xc_16;
    v1 = (a1->f0xe_8 & 0x9f) | (a2->f0xe_8 & 0x60);
    a1->f0xe_8 = v1;
    v2 = (v1 & 0xef) | (a2->f0xe_8 & 0x10);
    a1->f0xe_8 = v2;
    v3 = (v2 & 0xf8) | (a2->f0xe_8 & 7);
    a1->f0xe_8 = v3;
    a1->f0xe_8 = (v3 & 0xf7) | (a2->f0xe_8 & 8);
    return;
}
