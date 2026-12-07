#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402029f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1402029f0(void *a1, struct s_1402029f0_1 *a2)
{
    uint32_t v1, v3, v5, v8;
    void *v2, *v6, *v7;
    uint64_t v4;

    sub_140004b40(&g_149271d80);
    v1 = *(uint32_u *)&g_149271d74;
    if (v1 == 0) {
        sub_144d9dab0(&g_149271d80); return;
    }
    v2 = *(ptr_u *)&g_149271d78;
    v3 = a2->f0x0_32;
    v4 = (uint64_t)v1 << 4;
    v5 = a2->f0x4_32;
    do {
        v6 = v2 + v4;
        if (*(uint64_u *)(v6 - 16) != (uint64_t)a1) goto continue_b6;
        v7 = v6 - 8;
        if (*(uint32_u *)v7 == -1) goto continue_b6;
        if (v5 != v3) {
            v8 = v5 + 1;
            a2->f0x4_32 = v8;
            *(uint32_u *)((void *)a2 + ((uint64_t)v5 << 2) + 8) = *(uint32_u *)v7;
            v5 = v8;
        }
    continue_b6:
        v4 = v4 - 16;
    } while (v4 != 0);
    sub_144d9dab0(&g_149271d80); return;
}
