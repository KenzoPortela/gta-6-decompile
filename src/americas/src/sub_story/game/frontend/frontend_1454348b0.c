#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454348b0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a33a10.h"

void sub_1454348b0(struct s_1454348b0_0 *a1)
{
    uint32_t v1;
    struct s_1454348b0_32 *v2;
    uint64_t v3, v4, v5;
    int32_t v6;

    if (*(uint16_u *)&g_14999aa38 == 0) {
        return;
    }
    v1 = 0;
    v2 = (struct s_1454348b0_32 *)&g_14999aa28;
    do {
        v3 = v2->f0x8_64 + (uint64_t)v1 * 56 + 8;
        v4 = a1->f0x0_64;
        v5 = a1->f0x8_64;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            ((fn_t)v5)(v3);
        } else {
            ((fn_t)v5)(v4, v3);
        }
        v6 = v1 + 1;
        if (v6 < v2->f0x10_16) {
            v1 = v6;
        } else {
            v1 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v1 != 0)) != 0);
    return;
}
