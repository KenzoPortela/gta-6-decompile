#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d32e40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1417cb640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_143d32e40(struct s_143d32e40_0 *a1)
{
    struct s_143d32e40_32 *v1;
    struct s_143d32e40_33 *v2;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143d32e40_32 *)a1->f0x0_64;
    if (v1->f0x30_8 == 3) {
        v2 = (struct s_143d32e40_33 *)sub_1450f21c0(v1->f0x9c_32);
        v3 = sub_144ead4e0(v2->f0x8_64, v2->f0x28_64);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    local_28 = *(uint128_t *)((void *)a1 + 16);
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, &local_48);
    local_38 = v_fadd32x4(*(uint128_t *)((void *)a1 + 32), local_48);
    v3 = sub_1417cb640(a1->f0x30_64, &local_38, &local_28);
    return v3;
}
