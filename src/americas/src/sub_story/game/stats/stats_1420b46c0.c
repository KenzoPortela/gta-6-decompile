#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420b46c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t sub_1420b46c0(void *a1, struct s_144fe0120_1 *a2)
{
    void *v1, *v9;
    uint64_t v2, v3;
    uint32_t v4, v6, v7, v8;
    struct s_1420b46c0_32 *v5;

    v1 = a1 + 64;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(uint32_u *)v1;
        if (v4 == 0x1ffff) goto continue_b5;
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        v8 = ~v7 & v5->f0x30_32;
        if (v8 != 0) goto continue_b5;
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) goto continue_b5;
        v9 = (void *)v5->f0x0_64;
        if (v9 != NULL) {
            if ((uint8_t)sub_144fe0120(v9 + v6 * v5->f0x8_32, a2, 1, ((uint64_t)v8 & 0xffffffffffffff00) | 1, 1, 1) == 0) break;
        }
    continue_b5:
        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 > 18);
        if (v2 == 19) break;
        v1 = v1 + 192;
        v2 = v2 + 1;
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
