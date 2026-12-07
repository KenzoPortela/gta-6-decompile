#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61510.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

int8_t sub_142e61510(uint32_t a1, void *a2, struct s_142e61510_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2);
        if (v3 == 0) goto continue_b7;
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)(v3);
        } else {
            v6 = ((fn_t)v5)(v4, v3);
        }
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    continue_b7:
        v2 = v2 + 8;
    } while (v1 != v2);
    return 0;
}
