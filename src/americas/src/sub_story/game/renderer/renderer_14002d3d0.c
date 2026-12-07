#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8350.h"

void sub_14002d3d0(struct s_14002d3d0_0 *a1)
{
    sub_14002d3e0(a1->f0x0_64, a1->f0xc_32, a1->f0x10_32); return;
}

void sub_14002d3e0(struct s_14002d3e0_0 *a1, uint32_t a2, float a3)
{
    uint32_t v1, v2;
    struct s_14002d3e0_32 *v3;

    if (((a1 != NULL) & (a2 != 0)) == 1) {
        v1 = 1;
        for (;;) {
            a1 = (struct s_14002d3e0_0 *)a1->f0x30_64;
            v2 = v1 + 1;
            if (((v1 < a2) & (a1 != NULL)) == 0) break;
            v1 = v2;
        }
    }
    for (; a1 != NULL; a1 = a1->f0x30_64) {
        v3 = (struct s_14002d3e0_32 *)a1->f0x8_64;
        if (v3->f0x14_8 == 5) {
            sub_1404b8850(v3, a3 * v3->f0xe4_f32);
        }
    }
    return;
}
