#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142daff70.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"

void sub_142daff70(struct s_142daff70_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        if (__builtin_expect(!!(a3 == 0), 1)) {
            v1 = a1->f0x3a8_64;
            if ((uint8_t)sub_140299090(v1) != 0) {
                return;
            }
        }
        a1->f0x3a8_64 = a2;
    }
    return;
}
