#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf610.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_1451cf610(struct s_1451cf610_0 *a1, struct s_1451cf610_1 *a2, uint64_t a3)
{
    struct s_1451cf610_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2->f0x9c_8 != 1), 0)) {
        v1 = (struct s_1451cf610_32 *)a2->f0x40_64;
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v2 = (a3 & 0xffffffffffffff00) | (v1->f0x3c_8 & 1);
        }
    } else {
        v2 = (a3 & 0xffffffffffffff00) | a2->f0x9d_8;
    }
    sub_1451cf650(a1->f0x10_64, (uint32_t)a3, v2); return;
}
