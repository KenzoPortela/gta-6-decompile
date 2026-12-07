#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/peds/peds_1453486d0.h"

float sub_142d6d9c0(struct s_142d6d9c0_0 *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 3.4028235e38f;
    }
    return sub_142d6d9e0(a1->f0x10_64, a1->f0x18_32, a2);
}

float sub_142d6d9e0(void *a1, int32_t a2, uint32_t a3)
{
    int64_t v1, v2, v8;
    struct s_142d6d9e0_32 *v3;
    uint128_t v4, v7;
    struct s_1453486d0_0 *v5;
    struct s_142d6d9e0_33 *v6;

    if (a2 < 1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            return as_f32((uint32_t)0x7f7fffff);
        }
    }
    v4 = 0x7f7fffff;
    for (;;) {
        v5 = (struct s_1453486d0_0 *)v3->f0x8_64;
        if (v5 != NULL) {
            v6 = (struct s_142d6d9e0_33 *)sub_1453486d0(v5, a3);
            if (v6 != NULL) {
                v7 = v6->f0x44_32;
                if (__builtin_expect(!!(((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v7) & (uint32_t)v_fcmp_olt32x4(v7, v4)) & 1) == 0), 0)) {
                    v7 = v4;
                }
                v4 = v7;
            }
        }
        v3 = (struct s_142d6d9e0_32 *)v3->f0x10_64;
        if (v3 != NULL) continue;
        v8 = (int32_t)v2;
        do {
            v2 = v8 + 1;
            if (v2 >= v1) {
                return as_f32((uint32_t)v4);
            }
            v3 = *(ptr_u *)(a1 + (v8 << 3) + 8);
            v8 = v2;
        } while (v3 == NULL);
    }
}
