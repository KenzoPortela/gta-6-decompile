#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142378d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/peds/peds_14301c790.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"

int8_t sub_142378d60(struct s_142378d60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v6;
    void *v2, *v3;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = sub_144f68b80(a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 112;
    v3 = (void *)(v1 + 0x55d0);
    local_58 = *(uint128_t *)v2;
    sub_144dc3790(&local_58, local_38);
    v4 = a3;
    if ((uint8_t)sub_14301ccb0(v3, local_38, 1, v4) != 0) {
        sub_1401331f0(&local_6c, a1);
        v5 = sub_1402eb220(local_6c, 2, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        if (a1->f0x30_8 == 3) {
            v5 = sub_140d11730(a1, 0);
            if ((uint8_t)v5 != 0) {
                return 1;
            }
            v5 = sub_1452e3b70(a1->f0x9c_32);
            if (v5 != 0 && (*(uint8_t *)v5 & 0x20) != 0) {
                return 1;
            }
        }
    }
    local_68 = *(uint128_t *)v2;
    sub_144dc3790(&local_68, local_48);
    if ((uint8_t)sub_14301ccb0(v3, local_48, 0, v4) != 0) {
        sub_1401331f0(&local_6c, a1);
        v6 = sub_1402eb220(local_6c, 1, 0);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
