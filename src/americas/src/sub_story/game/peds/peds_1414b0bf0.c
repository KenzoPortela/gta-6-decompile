#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414b0bf0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cb90.h"
#include "americas/src/sub_story/game/audio/audio_140630840.h"
#include "americas/src/sub_story/game/network/network_1407d8de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

void sub_1414b0bf0(struct s_1407da290_0 *a1, struct s_1414b0bf0_1 *a2)
{
    uint128_t v1, v7;
    uint32_t v2, v4;
    struct s_1414b0bf0_32 *v3;
    void *v5;
    uint64_t v6;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint32_u *)(g_14633b6ec + ((int64_t)(int32_t)a2->f0x3c_32 << 4));
    sub_144fd9dd0(&local_80, ((uint64_t (*)(FD_ANYARGS))sub_14023cb90)(224));
    local_48 = *(uint128_t *)a2;
    v2 = a2->f0x30_32;
    local_78 = 0;
    v3 = (struct s_1414b0bf0_32 *)sub_1407d99b0(v2, &local_48, 0, v1, 0, 0, &local_78);
    sub_144fd9d80(local_80);
    v4 = a2->f0x38_32;
    v5 = (void *)v3 + 16;
    if (v4 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v6 = v4;
        v7 = 0x3f800000;
    }
    sub_1407d9900(v5, v6, v7);
    local_58 = *(uint128_t *)((void *)a2 + 16);
    local_68 = *(uint128_t *)((void *)a2 + 32);
    sub_1407d9930(v5, &local_68, &local_58);
    sub_1407da290(a1, v3);
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    return;
}
