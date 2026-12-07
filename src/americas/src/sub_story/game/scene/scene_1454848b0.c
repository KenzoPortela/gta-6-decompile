#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454848b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8af10.h"
#include "americas/src/sub_story/game/peds/peds_141fd70e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

void sub_1454848b0(struct s_1454848b0_0 *a1)
{
    int32_t v1, v7, v9;
    struct s_1454848b0_32 *v2, *v3;
    uint64_t v4, v5;
    struct s_1454848b0_33 *v6;
    uint32_t v8;

    v1 = a1->f0x9350_32;
    v2 = (void *)a1 + 848;
    if (v1 >= 1) {
        v3 = v2;
        v4 = v1;
        do {
            v5 = *(uint64_u *)(v3->f0x0_64 + 16);
            if (v5 != (uint64_t)class_146661740__vf2) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v5))(v3)   == 0) goto continue_b5;
            } else {
                sub_144eae690((void *)v3 + 208);
                if ((v3->f0x108_64 | v3->f0x110_64) == 0) goto continue_b5;
            }
            v6 = (struct s_1454848b0_33 *)v3->f0xa0_64;
            if (v6 == NULL) goto continue_b5;
            if ((uint8_t)sub_1453d8230(v6->f0x9c_32) != 0) {
                sub_144ff6d50(v3, 0);
            }
        continue_b5:
            v3 = (void *)v3 + 288;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v7 = *(uint32_u *)&g_147c32494;
    if (v7 >= 1) {
        v8 = v7;
        do {
            v9 = (uint32_t)sub_145484980(a1);
            if (v9 < 0) break;
            sub_140b8af10((void *)v2 + (uint64_t)(uint32_t)v9 * 288);
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    return;
}

int32_t sub_145484980(struct s_145484980_0 *a1)
{
    int32_t v1;
    uint32_t v2, v10;
    struct s_145484980_32 *v3, *v4;
    uint64_t v5, v6, v8;
    float v7, v9;

    *(uint8_t *)&g_147c32498 = *(uint8_t *)&g_147c32498 ^ 1;
    v1 = a1->f0x9350_32;
    if (v1 < 1) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)a1 + 848;
        v4 = v3;
        v2 = 0xffffffff;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v4->f0x0_64 + 16);
            if (v6 != (uint64_t)class_146661740__vf2) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4)   == 0) goto continue_b9;
            } else {
                sub_144eae690((void *)v4 + 208);
                if ((v4->f0x108_64 | v4->f0x110_64) == 0) goto continue_b9;
            }
            v7 = v4->f0x60_f32;
            if (*(float_u *)&g_147c32488 > v7 || (v7 >= 100000000.0f && *(uint8_t *)&g_147c32498 != 0)) goto continue_b9;
            if ((int32_t)v2 >= 0) {
                v8 = v2;
                v9 = *(float_u *)((void *)v3 + v8 * 288 + 96);
                v10 = v7 > v9;
                if ((uint8_t)(f32_unordered(v7, v9) ? v10 : (f32_lessgreater(v7, v9) ? v10 : (uint32_t)(v5 < v8))) != 1) goto continue_b9;
            }
            v2 = v5;
        continue_b9:
            v5 = v5 + 1;
            v4 = (void *)v4 + 288;
        } while ((uint64_t)v1 != v5);
    }
    return v2;
}
