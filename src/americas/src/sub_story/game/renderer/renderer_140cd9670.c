#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_140a7e7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528fa10.h"

void sub_140cd9670(uint64_t a1, uint64_t a2, uint32_t a3)
{
    struct s_140a7e7e0_0 *v1;
    uint64_t v2, v12;
    uint32_t v3, v6, v7, v9;
    int32_t v4, v5;
    void *v8;
    struct s_140a7e7e0_1 *v10;
    uint16_t v11;

    v1 = *(ptr_u *)&g_1499aad30;
    v2 = sub_14528fa10(v1, __noarg, a3);
    v3 = *(uint32_u *)&g_147c21990;
    v4 = *(uint32_u *)&g_147c20bc4 - v3;
    v5 = v4 >= (int32_t)v2 ? (uint32_t)v2 : (uint32_t)v4;
    v6 = v5 + v3;
    if (v3 >= v6) {
        v7 = v6;
        *(uint32_u *)&g_147c21990 = v7;
        return;
    }
    v8 = (void *)((uint64_t)v3 * 176 + 0x147c20c70);
    v9 = v5;
    do {
        v10 = *(ptr_u *)v8;
        v11 = *(uint16_u *)(v8 - 20);
        if (*(uint32_u *)&g_14a9b1208 <= v11) goto continue_b5;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + ((uint64_t)v11 << 3));
        if (v12 != 0) {
            ((fn_t)v12)(v10);
            v1 = *(ptr_u *)&g_1499aad30;
        }
    continue_b5:
        sub_140a7e7e0(v1, v10, v8 - 160, 0xffffffff);
        v8 = v8 + 176;
        v9 = v9 - 1;
    } while (v9 != 0);
    v7 = v5 + *(uint32_u *)&g_147c21990;
    *(uint32_u *)&g_147c21990 = v7;
    return;
}
