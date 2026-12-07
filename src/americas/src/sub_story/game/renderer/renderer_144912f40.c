#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144912f40.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"

void sub_144912f40(struct s_144912f40_0 *a1, struct s_144912f40_1 *a2, uint32_t a3)
{
    struct s_144912f40_32 *v1;
    void *v2;
    uint128_t v3;
    float v4;

    v1 = (struct s_144912f40_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x160_64;
    if (v2 == NULL) {
        v3 = v1->f0x168_32;
    } else {
        v3 = VCALL(v2, 1)(v2);
    }
    v4 = v1->f0x158_f32;
    sub_144f9e6d0(a1->f0x10_64, a3, f32_fma(as_f32((uint32_t)v3), v1->f0x15c_f32 - v4, v4)); return;
}
