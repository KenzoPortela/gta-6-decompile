#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae5ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14501d5c0.h"

void sub_143ae5ed0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143ae5ed0_32 *v2;
    struct s_14501d5c0_0 *v5;

    v1 = *(uint32_u *)a1;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (struct s_14501d5c0_0 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
                sub_14501d5c0(v5, 0); return;
            }
        }
    }
    v5 = NULL;
    sub_14501d5c0(v5, 0); return;
}
