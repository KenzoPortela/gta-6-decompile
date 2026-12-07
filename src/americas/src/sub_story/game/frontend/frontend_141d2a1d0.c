#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d2a1d0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/frontend/frontend_14263c940.h"

void sub_141d2a1d0(struct s_141d2a1d0_0 *a1, struct s_141d2a1d0_1 *a2, uint64_t a3)
{
    void *v1;

    if (a2->f0x0_32 != a1->f0x38_32 || a2->f0x4_32 != a1->f0x3c_32 || a2->f0x8_32 != a1->f0x40_32) {
        v1 = (void *)a1 + 104;
    } else if (a2->f0xc_32 != a1->f0x44_32) {
        v1 = (void *)a1 + 104;
    } else {
        if (a1->f0x68_64 == a3) {
            return;
        }
        v1 = (void *)a1 + 104;
    }
    sub_14263c940();
    *(uint128_u *)&a1->f0x38_32 = *(uint128_u *)a2;
    *(uint64_u *)v1 = a3;
    if (a2->f0x0_32 != 0 || a2->f0x4_32 != 0 || a2->f0x8_32 != 0 || a2->f0xc_32 != 0) {
        return;
    }
    a1->f0x84_32 = 0;
    return;
}
