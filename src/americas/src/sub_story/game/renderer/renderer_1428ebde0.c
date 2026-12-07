#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ebde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dffe0.h"

void sub_1428ebde0(struct s_1428ebde0_0 *a1, struct s_1428ebde0_1 *a2, struct s_1428ebde0_2 *a3, struct s_1428ebde0_2 *a4, uint32_t a5)
{
    float v1;
    struct s_1428ebde0_2 *v2;

    v1 = as_f32(a5);
    if (a1->f0xc_f32 > v1) {
        sub_1405dffe0(a1, v1); return;
    }
    if (a2->f0xc_f32 > v1) {
        sub_1405dffe0(a2, v1); return;
    }
    v2 = a3->f0xc_f32 > v1 ? a3 : a4;
    sub_1405dffe0(v2, v1); return;
}
