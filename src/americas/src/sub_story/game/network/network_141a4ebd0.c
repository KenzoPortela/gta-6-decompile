#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a4ebd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_142754990.h"

void sub_141a4ebd0(void *a1, struct s_141a4ebd0_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v6;
    uint8_t v4;
    void *v5, *v7;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    if (a2 == a3 || a1 == a2) {
        return;
    }
    v4 = a2->f0xd_8;
    while (v4 >= *(uint8_t *)(a1 + 13)) {
        a1 = a1 + 32;
        if (a1 == a2) {
            return;
        }
        a4 = a4 - 1;
    }
    v5 = a3 - 32;
    v6 = v1 + 1;
    for (;;) {
        v7 = v5 + 32;
        if (v5 == a2) {
            sub_1427562e0(a1, a2, v7); return;
        }
        v6 = v6 - 1;
        if (*(uint8_t *)(v5 + 13) >= *(uint8_t *)((void *)a2 - 19)) {
            v5 = v5 - 32;
        } else {
            break;
        }
    }
    if (a4 == 1) {
        sub_142756310(a1, a2, v7); return;
    }
    sub_142756350(a1, a2, v7, a4, v6, v2, v3);
    return;
}
