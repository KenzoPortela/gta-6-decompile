#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ab6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413da7a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1456ab6c0(struct s_1456ab6c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int32_t v1;
    uint32_t v2;
    struct s_1456ab6c0_32 *v3;
    uint64_t v4;
    void *v5;
    uint8_t stack_arg_0[8];

    v1 = a1->f0x84_32;
    v2 = (a4 << 8) | ((a3 << 12) | (a2 << 16));
    if (v1 >= 1) {
        v3 = (void *)a1 + 136;
        v4 = (uint32_t)v1;
        do {
            if ((v3->f0x0_32 ^ v2) < 256 && (v3->f0x4_32 & 0x7fffffff) == 0x1a032242) {
                sub_1456ab760(v3, stack_arg_0);
                return;
            }
            v3 = (void *)v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    if ((uint32_t)v1 == a1->f0x80_32) {
        return;
    }
    a1->f0x84_32 = v1 + 1;
    v5 = (void *)a1 + ((uint64_t)(uint32_t)v1 << 4);
    v3 = v5 + 136;
    v3->f0x0_32 = v2 | 0xff;
    *(uint32_u *)(v5 + 140) = 0x1a032242;
    sub_1456ab760(v3, stack_arg_0);
    return;
}

void sub_1456ab760(struct s_1456ab760_0 *a1, void *a2)
{
    int32_t v1;
    struct s_1450cb0e0_0 *v2;
    uint32_t v3;

    v1 = a1->f0x4_32;
    if (v1 < 0) {
        v2 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_1450cb0e0(v2, (void *)a1 + 8);
            v3 = a1->f0x4_32;
        }
        a1->f0x8_64 = 0;
        a1->f0x4_32 = v3 & 0x7fffffff;
    } else if (a1->f0x8_64 == *(uint64_u *)a2) {
        return;
    }
    a1->f0x8_64 = *(uint64_u *)a2;
    return;
}
