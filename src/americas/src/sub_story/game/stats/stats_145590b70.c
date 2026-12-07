#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145590b70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_145590b70(void)
{
    uint64_t v1, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v2, v6, v7, v9, v18, v19;
    bool v3;
    struct s_145590b70_32 *v17;

    v1 = *(uint32_u *)&g_14993032c;
    for (;;) {
        v2 = atomic_cas32((uint64_t)&g_14993032c, (uint32_t)v1, (uint32_t)v1 ^ 1);
        v3 = (uint32_t)v1 == v2;
        v4 = v3 ? v1 : (uint64_t)v2;
        if ((uint32_t)v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    v5 = (uint32_t)v4 ^ 1;
    v6 = *(uint32_u *)(g_149930320 + ((uint64_t)(uint32_t)v4 << 2));
    v7 = atomic_add32((uint64_t)&g_149930328, v6);
    v8 = (v5 << 2) + (uint64_t)g_149930320;
    v9 = atomic_xchg32(v8, 0);
    if (v9 == 0) {
        return;
    }
    v10 = v5 * 0x1a000;
    v11 = (uint64_t)v9 * 104;
    v12 = v10 + 0x1498fc37c;
    v13 = v10 + 0x1498fc348;
    v14 = v10 + 0x1498fc330;
    v15 = 0;
    do {
        v16 = v12 + v15;
        v17 = *(ptr_u *)(v16 - 84);
        if (v17 == NULL) goto continue_b6;
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 != 1) goto continue_b6;
        VCALL(v17, 1)(v17);
        v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v17, 2)(v17);
        }
    continue_b6:
        *(uint128_u *)(v16 - 92) = 0;
        sub_144e89060(v14 + v15);
        sub_144e89060(v13 + v15);
        v15 = v15 + 104;
        *(uint8_t *)(v16 + 8) = 0;
        *(uint64_u *)v16 = 0;
    } while (v11 != v15);
    return;
}
