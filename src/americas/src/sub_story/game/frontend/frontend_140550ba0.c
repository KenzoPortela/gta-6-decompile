#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140550ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004200.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/scene/scene_144efc600.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_1450b28e0.h"

uint64_t sub_140550ba0(uint64_t a1, int32_t a2)
{
    return sub_140550bb0((uint32_t)*(uint8_t *)&g_1493f35e0 << 3, (uint32_t)a2);
}

uint64_t sub_140550bb0(int32_t a1, int32_t a2)
{
    int32_t v1, v2, v3, v5, v6;
    uint32_t v4, v8, v9;
    uint64_t v7, v10, v11, v14;
    struct s_140550bb0_33 *v12;
    struct s_140550bb0_34 *v13;
    void *v15, *v16;

    v1 = *(uint32_u *)&g_14957f18c;
    v2 = v1 / a1;
    v3 = v1 % a1;
    v4 = (v3 > a2) + (uint32_t)v2;
    v5 = (v3 < a2 ? v3 : a2) + v2 * a2;
    v6 = v5 + v4;
    sub_144fab4b0(1);
    if (v5 >= v6) {
        return sub_144da28d0(1);
    }
    v7 = (uint64_t)1 << (*(uint8_t *)(*(uint64_u *)&g_14a02cf00 + 12) & 0x3f);
    v8 = v5;
    v9 = v4;
    do {
        v10 = v8;
        v11 = *(uint64_u *)&g_14957f190 + v10 * 24;
        v12 = *(ptr_u *)v11;
        v13 = (struct s_140550bb0_34 *)v12->f0xe8_64;
        if (v13 == NULL) goto continue_b12;
        if (v12->f0x90_8 == 0 || v13->f0x20_64 == 0) goto continue_b12;
        v14 = (v10 << 2) + (v10 << 3);
        sub_140225b60(v12, *(uint64_u *)&g_14957f1a0 + v14, 0, 1);
        v15 = *(ptr_u *)&g_14957f1a0;
        v16 = v15 + v14;
        if ((*(uint8_t *)(v16 + 8) & 4) != 0) {
            if (0.001f > *(float_u *)(v12->f0xe0_64 + 44) * *(float_u *)v16 && ((*(uint64_u *)(v11 + 8) >> 8) & v7) != 0) {
                sub_1450b28e0(v12);
                v15 = *(ptr_u *)&g_14957f1a0;
            }
        }
        if ((*(uint8_t *)(v15 + v10 * 12 + 8) & 4) != 0) goto continue_b12;
        if ((uint8_t)sub_144efc600(v12->f0xe8_64) != 0) {
            sub_1450b28e0(v12);
        }
    continue_b12:
        v8 = v8 + 1;
        v9 = v9 - 1;
    } while (v9 != 0);
    return sub_144da28d0(1);
}
