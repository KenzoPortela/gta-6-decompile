#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b60370.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/game/system/system_140b60410.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_140b60370(void *a1, void *a2, struct s_140b60370_2 *a3)
{
    void *v1, *v2;
    uint32_t v3;
    uint8_t local_50[16];

    v1 = (void *)a3->f0x130_64;
    if (a3->f0x8_32 < 9) {
        v2 = (void *)a3 + 16;
    } else {
        v2 = (void *)a3->f0x110_64;
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    sub_140b60410(local_50, v1);
    ((fn_t)*(uint64_u *)a2)(a2, a1, local_50, v1, a3->f0x8_32, v2);
    v3 = *(uint32_u *)local_50;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    return;
}
