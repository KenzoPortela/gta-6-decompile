#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_142751210(struct s_142751210_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)a3 == 0) {
        v1 = ~(uint32_t)a2;
        v2 = ((uint64_t)v1 & 0xffffffffffff0000) | ((uint16_t)v1 & a1->f0x98_16);
    } else {
        v2 = (a2 & 0xffffffffffff0000) | ((uint16_t)a2 | a1->f0x98_16);
    }
    a1->f0x98_16 = v2;
    VCALL(a1, 52)(a1, v2, a3); return;
}
