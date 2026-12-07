#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e7d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"

void sub_1437e7d50(struct s_1437e7d50_0 *a1, struct s_1437e7d50_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        if ((a2->f0x154_8 & 1) != 0) {
            v1 = a2->f0x48_64;
            a1->f0x48_64 = v1;
            if (v1 == 0) {
                a1->f0x154_8 = a1->f0x154_8 & 0xfe;
                return;
            }
            a1->f0x154_8 = a1->f0x154_8 | 1;
            return;
        }
    }
    a1->f0x48_64 = 0;
    a1->f0x154_8 = a1->f0x154_8 & 0xfe;
    return;
}
