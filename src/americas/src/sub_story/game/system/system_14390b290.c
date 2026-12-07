#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14390b290.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void *sub_14390b290(void *a1, uint64_t a2, void *a3, struct s_14390b290_3 *a4)
{
    struct s_14390b290_32 *v1;
    struct s_14390b290_33 *v2;
    uint128_t v3;

    if (a4 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return a1;
    }
    v1 = (struct s_14390b290_32 *)a4->f0x48_64;
    if (((v1 == NULL) | ((a4->f0x154_8 & 1) == 0)) != 0 || v1->f0x30_8 != 3) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return a1;
    }
    v2 = (struct s_14390b290_33 *)sub_1450f21c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
        *(uint128_t *)a1 = v3;
        return a1;
    }
    if (v2->f0x58d_8 != 0) {
        v3 = u128(0x447a0000447a0000, 0x447a0000447a0000);
        *(uint128_t *)a1 = v3;
        return a1;
    }
    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)a3;
        return a1;
    }
    v3 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3);
    *(uint128_t *)a1 = v3;
    return a1;
}
