#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14127a270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"

int8_t sub_14127a270(void)
{
    sub_14127a280();
    return 1;
}

void sub_14127a280(void)
{
    uint32_t v1, v6, v8, v9;
    void *v2, *v5;
    uint64_t v3, v4, v10;
    struct s_14127a280_32 *v7;
    uint64_t local_28;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = (uint64_t)v1 << 5;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = *(uint32_u *)v5;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v10 = v7->f0x0_64;
        local_28 = v8 * v7->f0x8_32 + v10;
        if (v10 != 0 && *(uint32_u *)(v5 + 4) == 1) {
            sub_14014ede0(&local_28, 0, 0);
        }
    continue_b8:
        v4 = v4 + 32;
    } while (v3 != v4);
    return;
}
