#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005c280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dad000.h"

void *sub_14005c280(void *a1)
{
    struct s_14005c280_32 *v1, *v2, *v6;
    uint32_t v3;
    uint64_t v4;
    struct s_14005c280_33 *v5;

    sub_140004b40(&g_1475df198);
    v1 = *(ptr_u *)&g_1475df1e0;
    if ((void *)v1 == &g_1475df1d8) {
        v2 = NULL;
        sub_144d9dab0(&g_1475df198);
        return (void *)v2;
    }
    v2 = NULL;
    v3 = 0;
    do {
        v4 = v1->f0x18_64;
        if (v4 == -2) goto continue_b6;
        if (v4 != -1) {
            if ((uint8_t)sub_144dad000(v4) == 0) goto continue_b6;
        }
        v2 = v2 == NULL ? v1 : v2;
        if (v3 > 1) {
            v2->f0x40_64 = (uint64_t)a1;
            v5 = (struct s_14005c280_33 *)v2->f0x0_64;
            v6 = (struct s_14005c280_32 *)v2->f0x8_64;
            v5->f0x8_64 = (uint64_t)v6;
            v6->f0x0_64 = (uint64_t)v5;
            *(uint128_u *)v2 = 0;
            v2->f0x24_32 = v2->f0x24_32 + 1;
            v2->f0x50_64 = 0;
            *(uint128_u *)((void *)v2 + 48) = 0;
            sub_144d9dab0(&g_1475df198);
            return (void *)v2;
        }
    continue_b6:
        v1 = (struct s_14005c280_32 *)v1->f0x8_64;
        v3 = v3 + 1;
    } while ((void *)v1 != &g_1475df1d8);
    v2 = NULL;
    sub_144d9dab0(&g_1475df198);
    return (void *)v2;
}
