#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143205980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edcba0.h"

void sub_143205980(struct s_143205980_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = a2;
    if (a1 != NULL) {
        if ((uint8_t)sub_144edcba0(a1) != a2) {
            v1 = sub_144e6ea40(a1->f0x9c_32);
            if (v1 != 0) {
                sub_140264ac0(sub_144e6e9f0(v1), 0xcdd19c7c, &local_11, 0x8000);
            }
        }
    }
    return;
}
