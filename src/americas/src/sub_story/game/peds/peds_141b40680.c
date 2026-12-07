#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141b40680.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"

void sub_141b40680(struct s_141b40680_0 *a1)
{
    struct s_141b40680_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    if (*(uint16_u *)&g_14999aa08 == 0) {
        return;
    }
    v1 = (struct s_141b40680_32 *)&g_14999a9f8;
    v2 = 0;
    do {
        v3 = v1->f0x8_64 + (uint64_t)v2 * 40 + 8;
        v4 = a1->f0x0_64;
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 1)) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
        v6 = v2 + 1;
        if (v6 < v1->f0x10_16) {
            v2 = v6;
        } else {
            v2 = 0;
            v1 = NULL;
        }
    } while (((v1 != NULL) | (v2 != 0)) != 0);
    return;
}
