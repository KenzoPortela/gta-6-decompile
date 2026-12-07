#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fd5cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"

int32_t sub_141fd5cd0(struct s_141fd5cd0_0 *a1, void *a2)
{
    struct s_141fd5cd0_32 *v1;
    struct s_141fd5cd0_33 *v2;
    uint32_t v3;

    v1 = (struct s_141fd5cd0_32 *)VCALL(a2, 18)(a2);
    v2 = (struct s_141fd5cd0_33 *)sub_140edb990(a1->f0x9c_32);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((void *)v1 == v2) {
        return v3;
    }
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x30_8 != 2) {
        return 0;
    }
    if ((uint8_t)(v1->f0xfa_8 - 12) <= 2 && v2->f0x30_8 == 2 && (uint8_t)(v2->f0xfa_8 - 12) <= 2) {
        if ((uint8_t)sub_14138ba40(v1, v2) != 0) {
            return v3;
        }
    }
    return 0;
}
