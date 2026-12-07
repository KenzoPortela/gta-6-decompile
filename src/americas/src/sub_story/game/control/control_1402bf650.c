#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1402bf650.h"

uint64_t sub_1402bf650(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    int64_t v2;

    if ((int64_t)a2 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = a2;
    do {
        a2 = a2 >> 1;
        v3 = v1 + a2;
        if (*(uint32_u *)(a1 + v3 * 40 + 32) < a3) {
            a2 = ~a2 + v2;
            v1 = v3 + 1;
        }
        v2 = a2;
    } while (v2 > 0);
    return v1;
}
