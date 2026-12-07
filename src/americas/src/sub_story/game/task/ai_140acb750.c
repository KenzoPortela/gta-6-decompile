#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140acb750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

int8_t sub_140acb750(void)
{
    sub_140acb760();
    return 1;
}

void sub_140acb760(void)
{
    uint32_t v1, v4, v5, v7, v8, v11;
    void *v2, *v9, *v12;
    uint64_t v3;
    struct s_140acb760_32 *v6;
    struct s_140acb760_33 *v10;

    v1 = *(uint32_u *)&g_1477be8cc;
    if (v1 == 0) {
        *(uint32_u *)&g_1477be8cc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1477be8d0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(v2 + (v3 << 2));
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)&g_14abbe2e8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = *(ptr_u *)&g_14a9ec948;
        v11 = *(uint32_u *)(v9 + v7 * v6->f0x8_32 + 208);
        if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)(uint16_t)v11 << 2)) & v10->f0x30_32) != 0) goto continue_b9;
        v12 = (void *)v10->f0x0_64;
        if (v12 != NULL) {
            sub_1401ddd40(v12 + (uint16_t)v11 * v10->f0x8_32, 2, v11 >> 18, 1, 0, 1);
            v4 = *(uint32_u *)&g_1477be8cc;
            v2 = *(ptr_u *)&g_1477be8d0;
        }
    continue_b9:
        v3 = v3 + 1;
    } while (v3 < v4);
    *(uint32_u *)&g_1477be8cc = 0;
    return;
}
