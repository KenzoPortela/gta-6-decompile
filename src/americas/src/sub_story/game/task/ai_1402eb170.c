#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1451ac800.h"

int32_t sub_1402eb170(struct s_1402eb170_0 *a1)
{
    uint32_t v1, v5;
    struct s_1402eb170_32 *v2;
    void *v3;
    uint64_t v4;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1402eb170_32 *)sub_144f68b80(v1);
    if (v2 != NULL && (int32_t)v2->f0x5f2c_32 <= 0) {
        v3 = (void *)a1 + 112;
        local_48 = *(uint128_t *)v3;
        sub_144dc3790(&local_48, local_28);
        v4 = sub_1451ac800(0, v1, 0x1ffff, local_28);
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 != 0) {
            return v5;
        }
        local_58 = *(uint128_t *)v3;
        sub_144dc3790(&local_58, local_38);
        if ((uint8_t)sub_1451ac800(4, a1->f0x9c_32, 0x1ffff, local_38) != 0) {
            return v5;
        }
    }
    return 0;
}
