#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c9560.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"

void sub_1431c9560(struct s_1431c9560_0 *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = a2;
        while (a1->f0x0_32 != a4) {
            if (v2 == 1) {
                v1 = 0;
                *(uint64_u *)a3 = v1;
                return;
            }
            a1 = (void *)a1 + 12;
            v2 = v2 - 1;
        }
        v1 = a1->f0x4_64;
    }
    *(uint64_u *)a3 = v1;
    return;
}
