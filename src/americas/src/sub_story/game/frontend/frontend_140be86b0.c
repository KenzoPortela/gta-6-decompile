#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140be86b0(struct s_140be86b0_0 *a1)
{
    uint64_t v1;
    struct s_141680be0_0 *v2;
    uint32_t v3, v4;
    void *v5;

    if (a1->f0x18_32 == 0) {
        return;
    }
    v1 = VCALL(a1, 14)(a1);
    v2 = (struct s_141680be0_0 *)VCALL(a1, 15)(a1, a1->f0x18_32);
    if (v2 == NULL) {
        return;
    }
    sub_141680be0(v2);
    a1->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v3 = a1->f0x18_32;
    v4 = v3 & 0x3fffff;
    if (v4 <= 31) {
        v5 = (void *)(v1 + (uint64_t)v4 * 56);
        if (*(uint32_u *)(v5 + 8) == v3) {
            sub_140004b40(&g_14abcdd38);
            *(uint128_u *)v5 = 0;
            sub_144d9dab0(&g_14abcdd38);
        }
    }
    a1->f0x18_32 = 0;
    return;
}
