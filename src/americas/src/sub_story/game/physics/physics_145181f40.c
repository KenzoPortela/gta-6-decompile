#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145181f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"

int32_t sub_145181f40(struct s_145181f40_0 *a1)
{
    int32_t v1;
    uint32_t v2, v11;
    struct s_145181f40_32 *v3, *v4;
    uint64_t v5, v6, v9;
    void *v7;
    float v8, v10;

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
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v4)   == 0) goto continue_b8;
                v7 = (void *)v4->f0x110_64;
            } else {
                sub_144eae690((void *)v4 + 208);
                v7 = (void *)v4->f0x110_64;
                if ((v4->f0x108_64 | (uint64_t)v7) == 0) goto continue_b8;
            }
            if ((uint8_t)sub_145182040(v7) == 0) goto continue_b8;
            v8 = v4->f0x118_f32;
            if (*(float_u *)&g_147c3248c > v8) goto continue_b8;
            if ((int32_t)v2 >= 0) {
                v9 = v2;
                v10 = *(float_u *)((void *)v3 + v9 * 288 + 280);
                v11 = v8 > v10;
                if ((uint8_t)(f32_unordered(v8, v10) ? v11 : (f32_lessgreater(v8, v10) ? v11 : (uint32_t)(v5 < v9))) != 1) goto continue_b8;
            }
            v2 = v5;
        continue_b8:
            v5 = v5 + 1;
            v4 = (void *)v4 + 288;
        } while ((uint64_t)v1 != v5);
    }
    return v2;
}

int8_t sub_145182040(void *a1)
{
    uint8_t v1;
    struct s_145182040_32 *v2;

    if (a1 == NULL) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x74_16 != 0xffff;
        }
    }
    return v1;
}
