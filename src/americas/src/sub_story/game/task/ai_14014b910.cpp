#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

struct class_1462feb60 *sub_14014b910(struct s_14014b910_0 *a1, struct class_1462feb60 *a2, uint32_t a3)
{
    struct s_14014b910_32 *v1, *v3;
    int64_t v2, v4, v8, v9;
    uint64_t v5, v6, v7, v10, v12;
    uint8_t v11;
    uint8_t local_38[32];

    if (a3 <= 5) {
        switch ((uint64_t)a3) {
        case 0:
            v1 = (struct s_14014b910_32 *)a1->f0x20_64;
            v2 = 0;
            goto L_b13;
        case 1:
            v1 = (struct s_14014b910_32 *)a1->f0x20_64;
            v2 = 1;
            goto L_b13;
        case 2:
            v3 = (struct s_14014b910_32 *)a1->f0x20_64;
            v4 = 2;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v4);
            v6 = (uint64_t)local_38;
            v7 = 0;
            goto L_b9;
        case 3:
            v3 = (struct s_14014b910_32 *)a1->f0x20_64;
            v8 = 3;
            break;
        case 4:
            v3 = (struct s_14014b910_32 *)a1->f0x20_64;
            v9 = 4;
            v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v9);
            v6 = (uint64_t)local_38;
            v7 = 0;
            goto L_b9;
        case 5:
            v3 = (struct s_14014b910_32 *)a1->f0x20_64;
            v8 = 5;
            break;
        default:
            __unreachable();
        }
        v5 = (uint32_t)sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v3->f0x3b30_64)), v8);
        v6 = (uint64_t)local_38;
        v7 = 1;
    L_b9:
        ((struct class_146698d80 *)((struct class_146698d80 *)v6))->ctor(v3, v5, v7);
        v10 = *(uint64_u *)(v6 + 8);
        v11 = *(uint8_t *)(v6 + 16);
        a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        a2->f0x8_64 = v10;
        a2->f0x10_8 = v11;
        return a2;
    }
    if (a3 > 30 || !(((uint32_t)0x42600000 >> (a3 & 0x1f)) & 1)) {
        a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
        a2->f0x8_64 = 0;
        a2->f0x10_8 = 255;
        return a2;
    }
    v1 = (struct s_14014b910_32 *)a1->f0x20_64;
    v2 = 1;
L_b13:
    v12 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)v1->f0x3b30_64)), v2);
    a2->vt = ((struct class_1462feb60_vtbl *)((void *)&g_1462feb60));
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x10_8 = v12;
    return a2;
}
