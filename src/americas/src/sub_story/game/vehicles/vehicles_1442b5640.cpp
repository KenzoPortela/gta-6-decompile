#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1442b5640.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4460.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465cf4f0::vf4(struct s_140096f50_37 *a2)
{
    void *v1, *v6, *v7, *v9;
    uint64_t v2, v3;
    struct s_1442b5640_32 *v4;
    uint32_t v5, v8;
    uint128_t v10, v11, v12;
    uint128_t local_68;
    uint8_t local_58[12];

    v1 = (void *)a2->f0x98_64;
    if (v1 == NULL || *(uint64_u *)v1 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0)));
    if (v3 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)v1));
    v5 = v4->f0x8_32;
    v6 = (void *)v4->f0x0_64;
    v7 = (void *)sub_140504440(v6, v5, this->f0x10_32);
    if (v7 != NULL) {
        v8 = this->f0x14_32;
        v9 = (void *)sub_140504440(v6, v5, v8);
        if (v9 != NULL) {
            v10 = VCALL(v7, 22)(v7, __noarg, v8);
            v11 = VCALL(v9, 22)(v9);
            local_68 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_68, local_58);
            v12 = *(uint32_u *)&local_58[8];
            v2 = (uint32_t)(v_fcmp_uge32x4(v12, v10) & v_fcmp_uge32x4(v11, v12));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
