#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_140b78e60(struct s_140b78e60_0 *a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_19;

    local_19 = a2;
    if (a1 != NULL) {
        if ((uint8_t)sub_144ead890(a1) != a2) {
            v1 = sub_144e6ea40(a1->f0x9c_32);
            if (v1 != 0) {
                sub_140264ac0(sub_144e6e9f0(v1), 0x7ec1e531, &local_19, (uint16_t)((int16_t)a3 > -1 ? a3 : 0x8000));
            }
        }
    }
    return;
}
