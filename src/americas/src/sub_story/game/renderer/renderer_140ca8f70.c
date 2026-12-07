#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"

int8_t sub_140ca8f70(void)
{
    sub_140ca8f80();
    return 1;
}

void sub_140ca8f80(void)
{
    uint32_t v1, v7, v8, v9;
    void *v2, *v6, *v10;
    struct s_140ca8f80_32 *v3;
    uint64_t v4, v5, v11;

    v1 = *(uint32_u *)&g_147c1cf9c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_147c1cfa0;
    v3 = *(ptr_u *)&g_14abbe2e8;
    v4 = (uint64_t)v1 << 5;
    v5 = 0;
    do {
        v6 = v2 + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_140ca8ff9;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v3->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_140ca8ff9;
        v10 = (void *)v3->f0x0_64;
        if (v10 != NULL && *(uint32_u *)(v6 + 4) == 2) {
            v11 = (uint64_t)v10 + v8 * v3->f0x8_32 + 148;
            *(uint8_t *)v11 = *(uint8_t *)v11 | 0x10;
        }
    continue_140ca8ff9:
        v5 = v5 + 32;
    } while (v4 != v5);
    return;
}
