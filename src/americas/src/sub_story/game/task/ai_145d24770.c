#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d24770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int8_t sub_145d24770(struct s_145d24770_0 *a1, uint16_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144da28f0(a1->f0x9c_32);
        if ((uint8_t)v1 != 0) {
            v2 = 1;
            if ((a2 >> 10) & 1) {
                return v2;
            }
        }
    }
    return 0;
}
