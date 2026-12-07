#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1446a7f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_1446a7f30(uint64_t a1, struct s_1446a7f30_1 *a2, uint64_t a3)
{
    sub_14469ea40(a2->f0x9c_32, (uint8_t)a3);
    if (((uint8_t)(((uint32_t)a3 & 0x10) >> 4) & (sub_14526f780(a2->f0x9c_32) != 0)) != 1) {
        return;
    }
    sub_140d00480(a2, 22); return;
}
