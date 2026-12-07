#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145438400.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_145438400(uint32_t a1, uint64_t a2, struct s_145438400_2 *a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 40 - 40;
    for (;;) {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        if (v2 == 0) {
            v4 = ((fn_t)v3)(a2);
        } else {
            v4 = ((fn_t)v3)(v2);
        }
        if ((uint8_t)v4 != 0 || v1 == 0) break;
        a2 = a2 + 40;
        v1 = v1 - 40;
    }
    return;
}
