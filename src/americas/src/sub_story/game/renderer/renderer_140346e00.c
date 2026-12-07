#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140346e00.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/control/control_14139c410.h"

struct class_1462feb60 *sub_140346e00(struct s_140346e00_0 *a1, struct class_1462feb60 *a2, uint32_t a3)
{
    uint8_t v1;
    struct s_140346e00_32 *v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a3 > 5), 0)) {
        v1 = 255;
        if (a3 > 30) {
            v2 = NULL;
            goto L_b5;
        }
        if (!(((uint32_t)0x42600000 >> (a3 & 0x1f)) & 1)) {
            v2 = NULL;
            goto L_b5;
        }
        v3 = 73;
    } else {
        switch ((uint64_t)a3) {
        case 0:
            v3 = 72;
            break;
        case 1:
            v3 = 73;
            break;
        case 2:
            v3 = 74;
            break;
        case 3:
            v3 = 75;
            break;
        case 4:
            v3 = 76;
            break;
        case 5:
            v3 = 77;
            break;
        default:
            __unreachable();
        }
    }
    v2 = (struct s_140346e00_32 *)a1->f0x20_64;
    v4 = sub_14139c410(*(uint64_u *)(v2->f0x3b30_64 + 8));
    v1 = *(uint8_t *)(v4 + v3);
L_b5:
    a2->vt = (void *)&g_1462feb60;
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x10_8 = v1;
    return a2;
}
