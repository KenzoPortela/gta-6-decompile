#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d57d20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"

void sub_141d57d20(void *a1, struct s_141d57d20_1 *a2, uint32_t a3)
{
    uint128_t v1, v7;
    int32_t v2, v9;
    void *v3, *v5, *v6, *v10, *v12;
    uint64_t v4, v11;
    struct s_141d57d20_32 *v8;

    if (a2 == NULL) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = a2->f0xe8_32;
    if (v2 >= 1) {
        v3 = (void *)a2 + 16;
        v4 = 0;
        do {
            v5 = v3 + (v4 << 3);
            if (*(uint32_u *)v5 == a3) {
                v6 = v5 + 4;
                v7 = *(uint32_u *)v6;
                v1 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
                *(uint128_t *)a1 = v1;
                return;
            }
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
    }
    v8 = *(ptr_u *)&g_14ab7f650;
    v9 = v8->f0x4c0_32;
    if (v9 < 1) {
        v1 = 0;
        *(uint128_t *)a1 = v1;
        return;
    }
    v10 = (void *)v8 + 1000;
    v11 = 0;
    for (;;) {
        v12 = v10 + (v11 << 3);
        if (*(uint32_u *)v12 == a3) break;
        v11 = v11 + 1;
        if ((uint64_t)v9 == v11) {
            v1 = 0;
            *(uint128_t *)a1 = v1;
            return;
        }
    }
    v6 = v12 + 4;
    v7 = *(uint32_u *)v6;
    v1 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)a1 = v1;
    return;
}
