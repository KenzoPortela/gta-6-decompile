#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac460.h"
#include "americas/src/sub_story/game/peds/peds_140545f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"

uint64_t sub_145cac460(struct s_145cac460_0 *a1)
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x3f_8;
    v2 = (rdx & 0xffffffffffffff00) | 1;
    if ((v1 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)v1 & 0x3f)) & 1)) && v1 != 118) {
        v2 = (rdx & 0xffffffffffffff00) | (uint8_t)((v1 == 20) << 1);
    }
    return sub_140979750(a1, v2, 0);
}
