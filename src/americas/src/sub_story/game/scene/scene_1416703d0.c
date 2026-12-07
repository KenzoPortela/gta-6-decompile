#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1416703d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403aa0e0.h"
#include "americas/src/sub_story/game/task/ai_140a5e540.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"

void sub_1416703d0(struct s_1416703d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5;
    struct s_1416703d0_32 *v7;

    v1 = a1->f0xfc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x100_64;
    v3 = v2;
    v4 = 0;
    for (;;) {
        if (*(uint32_u *)v3 == a2) break;
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = v3 + 24;
    }
    if (a3 == 0 || *(uint8_t *)&g_146c69946 != 1) {
        v5 = (uint64_t)v2 + v4 * 24 + 8;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 0x20;
    } else {
        v6 = v3 + 24;
        memmove(v3, v6, v2 + (uint64_t)v1 * 24 - (uint64_t)v6);
        a1->f0xfc_32 = a1->f0xfc_32 - 1;
        v7 = (struct s_1416703d0_32 *)a1->f0xc8_64;
        if (v7 != NULL && (v7->f0x3fc_8 & 0x10) != 0) {
            sub_14265e800(v7, a2); return;
        }
    }
    return;
}
