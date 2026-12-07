#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a92bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_143a92bd0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14924ff80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14924ff84 = 0;
    *(uint128_u *)&g_14924ff74 = 0;
    return 0;
}

int32_t sub_143a92c00(void)
{
    uint32_t v1, v3;
    uint64_t v2, v7;
    struct s_143a92c00_32 *v4, *v6;
    struct s_143a92c00_33 *v5;

    v1 = *(uint32_u *)&g_14924ff90;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(*(uint64_u *)&g_14924ff88 + (v2 << 3));
            v5 = *(ptr_u *)&g_14924ffa0;
            if (((v5 == NULL) | (v4 == NULL)) != 0) goto continue_b8;
            for (;;) {
                v6 = (struct s_143a92c00_32 *)v4->f0x10_64;
                if (v5 != NULL) {
                    v4->f0x0_64 = v5->f0x10_64;
                    v5->f0x10_64 = (uint64_t)v4;
                    v5->f0x8_32 = v5->f0x8_32 - 1;
                }
                if (v6 == NULL) break;
                v4 = v6;
                v5 = *(ptr_u *)&g_14924ffa0;
            }
            v3 = *(uint32_u *)&g_14924ff90;
        continue_b8:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = *(uint64_u *)&g_14924ff88;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_14924ff88 = 0;
    *(uint32_u *)&g_14924ff98 = 0;
    *(uint32_u *)&g_14924ff90 = 0;
    return 0;
}
