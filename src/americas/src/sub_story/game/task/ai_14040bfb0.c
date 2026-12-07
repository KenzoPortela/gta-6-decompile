#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14040bfb0.h"

void sub_14040bfb0(struct s_14040bfb0_0 *a1, struct s_14040bfb0_1 *a2)
{
    float v1, v2, v6, v7;
    bool v3, v8;
    uint32_t v4, v5, v9, v10;

    v1 = a2->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = f32_unordered(v1, v2);
    if (!f32_lessgreater(v1, v2) && !v3) {
        v4 = a2->f0xc_32;
        if (v4 == a1->f0x1c_32) {
            v5 = a2->f0x8_32;
            if (v5 == a1->f0x18_32) {
                if ((void *)&a1->f0x10_32 == a2) {
                    return;
                }
                v6 = a2->f0x4_f32;
                v7 = a1->f0x14_f32;
                v8 = f32_unordered(v6, v7);
                if (f32_lessgreater(v6, v7) || v8) {
                    v9 = v4;
                    v10 = v5;
                    goto L_b10;
                }
                return;
            }
        }
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v6 = a2->f0x4_f32;
    v9 = a2->f0xc_32;
    v10 = a2->f0x8_32;
L_b10:
    a1->f0x10_f32 = v1;
    a1->f0x14_f32 = v6;
    a1->f0x1c_32 = v9;
    a1->f0x18_32 = v10;
    return;
}
