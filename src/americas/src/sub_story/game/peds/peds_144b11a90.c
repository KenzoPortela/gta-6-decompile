#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b11a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"

void sub_144b11a90(struct s_144b11a90_0 *a1, float a2)
{
    uint32_t v1, v3, v4, v6, v7;
    struct s_144b11a90_32 *v2;
    struct s_144b11a90_33 *v5;
    void *v8;
    float v9, v11, v12, v13;
    int32_t v10;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144b11a90_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = v1;
        } else {
            v5 = *(ptr_u *)&g_14abb6918;
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = v1;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = v1;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v3 = v1;
                } else {
                    v3 = *(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156);
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(v3) != 0) {
        v9 = *(float_u *)&g_14a94ba90;
        if (v2 != NULL || a2 >= v9) {
            v10 = *(uint32_u *)&g_14a94ba98;
            v11 = (a2 - v9) / (*(float_u *)&g_14a94ba94 - v9);
            v12 = *(float_u *)&g_14a94ba88;
            v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
            sub_14112d920(f32_to_i32_trunc(f32_fma(v13, (float)(int32_t)(*(uint32_u *)&g_14a94ba9c - v10), (float)v10)), f32_fma(v13, *(float_u *)&g_14a94ba8c - v12, v12), 0); return;
        }
    }
    return;
}
