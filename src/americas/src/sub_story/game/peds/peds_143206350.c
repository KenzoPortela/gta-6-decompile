#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

uint64_t sub_143206350(struct s_143206350_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = a2;
    if (a2 != 0) {
        v1 = sub_144ead890(a1);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
    }
    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 == 0) {
        return v1;
    }
    v1 = sub_140264ac0(sub_144e6e9f0(v1), 0x11ec33f5, &local_11, (uint16_t)((int16_t)a3 > -1 ? a3 : 0x8000));
    return v1;
}
