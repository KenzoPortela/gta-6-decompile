#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a7e6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"

void sub_140a7e6d0(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140a7e7e0_0 *v1;
    uint64_t v2, v9, v11, v13;
    uint32_t v3, v7, v8;
    int32_t v4, v5, v6, v14;
    struct s_140a7e7e0_1 *v10;
    uint16_t v12;

    v1 = *(ptr_u *)&g_1499aad30;
    v2 = sub_14528fa10(v1, __noarg, a3);
    v3 = *(uint32_u *)&g_147c20bb0;
    v4 = *(uint32_u *)&g_147c1f024 - v3;
    v5 = v4 >= (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v4;
    v6 = v5 + v3;
    if (v5 < 1) {
        v7 = v6;
        *(uint32_u *)&g_147c20bb0 = v7;
        return;
    }
    v8 = v3;
    do {
        v9 = (uint64_t)v8 * 176;
        v10 = *(ptr_u *)(g_147c1f0d0 + v9);
        if (v10 == NULL) goto continue_b7;
        v11 = v9 + (uint64_t)&g_147c1f030;
        v12 = *(uint16_u *)(g_147c1f0bc + v9);
        if (*(uint32_u *)&g_14a9b1208 > v12) {
            v13 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + ((uint64_t)v12 << 3));
            if (v13 != 0) {
                ((fn_t)v13)(v10);
                v1 = *(ptr_u *)&g_1499aad30;
            }
        }
        sub_140a7e7e0(v1, v10, v11, 0xffffffff);
    continue_b7:
        v14 = v8 + 1;
        v8 = v14;
    } while ((int32_t)v8 < v6);
    v7 = v5 + *(uint32_u *)&g_147c20bb0;
    *(uint32_u *)&g_147c20bb0 = v7;
    return;
}
