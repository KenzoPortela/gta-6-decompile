#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145dac690.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_145dac690(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_1;

    local_1 = a2;
    v1 = sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 != 0) {
        sub_140264ac0(sub_144e6e9f0(v1), 0x691c1a48, &local_1, 0x8000);
    }
    return;
}
