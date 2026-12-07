#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144be1e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_144be1e40(struct s_144be1e40_0 *a1, uint8_t a2)
{
    struct s_14143b0f0_0 *v1;

    if (a1 != NULL) {
        v1 = (struct s_14143b0f0_0 *)sub_14531ddb0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_14143b0f0(v1, 3, a2 ^ 1, 0); return;
        }
    }
    return;
}
