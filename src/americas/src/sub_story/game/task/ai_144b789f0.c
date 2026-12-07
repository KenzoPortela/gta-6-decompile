#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b789f0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"

void sub_144b789f0(struct s_144b789f0_0 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    if (a2 >= 0.0f) {
        a1->f0x4f4_f32 = a2;
    }
    if (v1 >= 0.0f) {
        a1->f0x1a4_f32 = v1;
        a1->f0x554_f32 = v1;
    }
    if (a4 >= 0.0f && 3.1415927f >= a4) {
        a1->f0x534_f32 = a4;
    }
    if (a3 >= 0.0f) {
        a1->f0x514_f32 = a3;
    }
    if (!(v2 >= 0.0f)) {
        sub_144b783a0(a1); return;
    }
    a1->f0x574_f32 = v2;
    sub_144b783a0(a1); return;
}
