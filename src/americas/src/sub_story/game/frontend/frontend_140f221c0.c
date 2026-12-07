#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140f221c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/frontend/frontend_140b870b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/task/ai_140d896e0.h"
#include "americas/src/sub_story/game/network/network_141363ea0.h"
#include "americas/src/sub_story/game/scene/scene_1450df6c0.h"

int8_t sub_140f221c0(void)
{
    sub_140f221d0();
    return 1;
}

void sub_140f221d0(void)
{
    uint32_t v1, v6, v8, v9, v12;
    void *v2, *v5, *v10, *v11, *v13;
    uint64_t v3, v4;
    struct s_140f221d0_32 *v7;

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
        if (v6 == 0x1ffff) goto continue_b13;
        v7 = *(ptr_u *)&g_14abbe2e8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto continue_b13;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b13;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL || *(uint32_u *)(v5 + 4) != 3) goto continue_b13;
        v11 = v10 + v8 * v7->f0x8_32;
        v12 = (*(uint32_u *)(v11 + 180) >> 1) & 0x1f;
        if (v12 == 27) {
            sub_140d896e0(v11);
        } else {
            if (v12 != 23) {
                sub_141363ea0(v11, 0);
                goto continue_b13;
            }
            v13 = v11 + 258;
            *(uint8_t *)v13 = *(uint8_t *)v13 | 4;
            sub_140b870b0(*(uint32_u *)(v11 + 208));
        }
        sub_1450df6c0(v11, 0);
    continue_b13:
        v4 = v4 + 32;
    } while (v3 != v4);
    return;
}
