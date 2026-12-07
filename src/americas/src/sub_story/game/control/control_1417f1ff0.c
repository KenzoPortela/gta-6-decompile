#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1417f1ff0.h"

int32_t sub_1417f1ff0(struct s_1417f1ff0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = a1->f0x840_32;
    if (v1 < 1) {
        return 255;
    }
    v2 = 0;
    while (*(uint64_u *)((void *)a1 + (v2 << 3) + 64) != a2) {
        v2 = v2 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v2), 0)) {
            return 255;
        }
    }
    return v2;
}
