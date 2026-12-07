#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed39f0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/renderer_1430e64f0.h"

void sub_145ed39f0(void *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_145ed39f0_32 *v2;

    *(uint64_u *)&g_147f566f0 = 4;
    v1 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 4) * 0xcccccccd;
    if (v1 == 0) {
        return;
    }
    if (v1 > 4) {
        *(uint32_u *)&g_147f566f0 = v1;
    }
    if (a1 == a2) {
        *(uint32_u *)&g_147f566f4 = v1;
        return;
    }
    v2 = (struct s_145ed39f0_32 *)&g_147f56700;
    do {
        v2->f0x0_64 = 4;
        v3 = *(uint32_u *)(a1 + 4);
        if (v3 == 0) goto continue_b7;
        if (v3 > 4) {
            v2->f0x0_32 = v3;
        }
        memcpy((void *)v2 + 16, a1 + 16, (uint64_t)v3 << 4);
        v2->f0x4_32 = v3;
    continue_b7:
        a1 = a1 + 80;
        v2 = (void *)v2 + 80;
    } while (a1 != a2);
    *(uint32_u *)&g_147f566f4 = v1;
    return;
}
