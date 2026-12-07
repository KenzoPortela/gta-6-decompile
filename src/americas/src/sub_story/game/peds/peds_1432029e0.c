#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432029e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"

void sub_1432029e0(struct s_1432029e0_0 *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    struct s_1432029e0_32 *v1;
    uint32_t v2;

    if (a4 > 511) {
        if (a4 != 512) {
            if (a4 != 32768 || a1 == NULL) {
                return;
            }
            a1->f0x1ba_8 = a1->f0x1ba_8 | 4;
            return;
        }
    } else if (a4 != 16 && a4 != 128) {
        return;
    }
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1432029e0_32 *)a1->f0x2688_64;
    if (v1 == NULL || (v1->f0x171_8 & 2) == 0) {
        v2 = a1->f0x1b8_32 & 0xfffbffff;
    } else {
        v2 = a1->f0x1b8_32 | 0x40000;
    }
    a1->f0x1b8_32 = v2;
    return;
}
