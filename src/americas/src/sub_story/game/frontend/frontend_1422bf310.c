#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bf310.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"

void sub_1422bf310(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = a2;
        do {
            sub_1422bf340(*(uint64_u *)(a2 + v2), v3);
            v2 = v2 + 8;
            v3 = (void *)__clobbered_rdx;
        } while (v1 != v2);
    }
    return;
}

void sub_1422bf340(struct s_1422bdf20_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_14232e970_0 *v2;
    struct s_142a27fb0_0 *v4;

    v1 = sub_1422be0e0(a1);
    if (v1 != 0) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            sub_14232e970(v2, (a2 & 0xffffffffffffff00) | 1, 1); return;
        }
    }
    v3 = sub_1422bdf20(a1);
    if (v3 != 0) {
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_142a27fb0(v4, (a2 & 0xffffffffffffff00) | 1); return;
        }
    }
    return;
}
