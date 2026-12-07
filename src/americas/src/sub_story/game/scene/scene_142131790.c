#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142131790.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"

struct s_142131790_1 *sub_142131790(struct s_142131790_0 *a1, struct s_142131790_1 *a2, uint32_t a3)
{
    struct s_142131790_32 *v1;
    uint64_t v2, v3;

    if (a3 != 6) {
        if (a3 > 33) {
            v1 = NULL;
            v2 = 0xffffffff;
            goto L_b2;
        }
        v3 = (uint64_t)a3 & 0x3f;
        if (lshr64(0x21100100, v3) & 1) {
            v1 = (struct s_142131790_32 *)a1->f0x20_64;
            v2 = 0;
            goto L_b2;
        }
        if (!(lshr64(0x210800000, v3) & 1)) {
            v1 = NULL;
            v2 = 0xffffffff;
            goto L_b2;
        }
    }
    v1 = (struct s_142131790_32 *)a1->f0x20_64;
    v2 = sub_14001bd40(*(uint64_u *)(*(uint64_u *)(v1->f0x3b30_64 + 16) + 128), 0x8133de19);
L_b2:
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    return a2;
}
