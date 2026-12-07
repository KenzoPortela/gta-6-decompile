#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143997e50.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"

void sub_143997e50(uint32_t a1, void *a2, struct s_143997e50_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = 15;
    if (a1 == 0) {
        a3->f0xa_8 = v1;
        return;
    }
    v2 = a1;
    v3 = 0;
    while (*(uint8_t *)(a2 + v3) == 0) {
        v3 = v3 + 1;
        if (v2 == v3) {
            a3->f0xa_8 = v1;
            return;
        }
    }
    v4 = 0;
    for (;;) {
        if (*(uint8_t *)(a2 + v4) > 1) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            v1 = 7;
            a3->f0xa_8 = v1;
            return;
        }
    }
    v5 = 0;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(a2 + v5) > 2), 1)) {
            v1 = 1;
            break;
        }
        v5 = v5 + 1;
        v1 = 3;
    } while (v2 != v5);
    a3->f0xa_8 = v1;
    return;
}
