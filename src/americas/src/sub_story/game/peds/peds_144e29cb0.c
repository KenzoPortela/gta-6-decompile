#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e29cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d10.h"
#include "americas/src/sub_story/game/peds/peds_144e29dd0.h"

int32_t sub_144e29cb0(struct s_144e29cb0_0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_144e29dd0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 3;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if ((uint8_t)sub_144e29d10(a1->f0x9c_32) != 0) {
            return v2;
        }
    }
    if ((~a1->f0xa4_32 & 0x7ffe) == 0) {
        v2 = (rbx & 0xffffffffffffff00) | 2;
    } else {
        v3 = a1->f0xa0_32;
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (uint8_t)sub_144d9d7a0((uint16_t)v3, v3 >> 16));
    }
    return v2;
}
