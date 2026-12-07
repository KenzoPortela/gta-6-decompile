#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bdc9c0.h"
#include "americas/src/sub_story/game/control/control_140591140.h"

void sub_141bdc9c0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v2;
    struct s_141bdc9c0_32 *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL && v3->f0x30_64 != 0) {
            VCALL(v3, 10)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
