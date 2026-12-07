#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457560f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_1457560f0(uint32_t a1, uint32_t a2)
{
    uint8_t local_c[9];

    *(uint32_u *)local_c = 0x3000048;
    *(uint32_u *)&local_c[4] = a2;
    *(uint8_t *)&local_c[8] = 0;
    sub_145271650(a1, local_c);
    return;
}
