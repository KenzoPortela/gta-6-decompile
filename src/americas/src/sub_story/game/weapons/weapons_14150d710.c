#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150d710.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"

uint64_t sub_14150d710(struct s_14150d710_0 *a1, struct s_14150d710_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x18_16;
    if (v1 == 0) {
        a1->f0x37_8 = a1->f0x37_8 | 8;
        return VCALL(a1, 52)(a1);
    }
    v2 = (void *)a2->f0x10_64;
    v3 = 0;
    for (;;) {
        v4 = sub_1404ef290(*(uint64_u *)(v2 + (v3 << 3)));
        if (((((uint16_t)v4 < 256) | ~(uint8_t)v4) & 1) == 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            a1->f0x37_8 = a1->f0x37_8 | 8;
            return VCALL(a1, 52)(a1);
        }
    }
    a1->f0x98_8 = a1->f0x98_8 & 0xcf;
    a1->f0x37_8 = a1->f0x37_8 | 8;
    return VCALL(a1, 52)(a1);
}
