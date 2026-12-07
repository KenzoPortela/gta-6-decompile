#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f68bd0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

int8_t sub_144f68bd0(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    struct s_144f68bd0_32 *v2;
    void *v3;
    uint32_t v4;
    uint64_t v5;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = *(uint128_t *)a1;
    v2 = (struct s_144f68bd0_32 *)sub_144da6540(a2);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1080_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3 + ((uint64_t)(a3 >> 5) << 2) + 24);
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)((v4 >> (a3 & 0x1f)) & 1);
        }
    }
    local_48 = v1;
    sub_144dc3790(&local_48, local_38);
    v5 = sub_145289370(local_38, a3);
    return v5;
}
