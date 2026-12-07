#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a46e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9090.h"

void sub_1430a46e0(struct s_1430a46e0_0 *a1, struct s_1430a46e0_1 *a2, uint64_t a3)
{
    struct s_1430a46e0_32 *v1;
    uint64_t v2;

    if (a1->f0x434_8 != 1) {
        return;
    }
    if (a1->f0x42d_8 == 1) {
        v1 = (struct s_1430a46e0_32 *)a1->f0x290_64;
        if (v1 != NULL) {
            v2 = (a3 & 0xffffffffffffff00) | v1->f0x17f_8;
            sub_140cd9090(a2->f0x8_64, a1->f0x10_64, v2); return;
        }
    }
    v2 = 0;
    sub_140cd9090(a2->f0x8_64, a1->f0x10_64, v2); return;
}
