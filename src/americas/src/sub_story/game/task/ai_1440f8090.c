#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1440f8090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_1408ce580.h"
#include "americas/src/sub_story/game/task/ai_142830350.h"
#include "americas/src/sub_story/game/task/ai_142837d10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

void sub_1440f8090(struct s_1440f8090_0 *a1, struct s_140019720_1 *a2, uint128_t a3)
{
    void *v1;

    sub_140019720((void *)a1 + 1792, a2);
    a1->f0x720_32 = a3;
    sub_1440f8100(a1);
    v1 = (void *)a1 + 32;
    sub_142837d10(v1, a2);
    if (a2 == NULL) {
        sub_142833f10(v1);
        a1->f0x734_32 = 0;
    }
    return;
}

void sub_1440f8100(struct s_1440f8100_0 *a1)
{
    struct s_1440f8100_34 *v1;

    if (a1->f0x738_8 == 1) {
        v1 = (struct s_1440f8100_34 *)sub_144eb7510(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x8_64 + 156)) + 1632), 14);
        if (v1 != NULL) {
            v1->f0x49c_32 = 0x40400000;
        }
    }
    a1->f0x738_8 = 0;
    return;
}
