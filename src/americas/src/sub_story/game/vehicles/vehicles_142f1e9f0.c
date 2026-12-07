#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f1e9f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9390.h"

void sub_142f1e9f0(struct s_142f1e9f0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6;

    if (a1->f0x0_32 != 0) {
        sub_141fe9390(a1);
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 224;
    v4 = 1;
    do {
        sub_1409a5630(*(uint64_u *)(a1->f0x10_64 + v2 * 120 + 104));
        v2 = v2 + 1;
        if (v2 >= v1) goto continue_b7;
        v5 = v3;
        v6 = v1;
        do {
            sub_1409a5630(*(uint64_u *)(a1->f0x10_64 + v5));
            v6 = v6 - 1;
            v5 = v5 + 120;
        } while (v4 != v6);
    continue_b7:
        v3 = v3 + 120;
        v4 = v4 + 1;
    } while (v2 != v1);
    return;
}
