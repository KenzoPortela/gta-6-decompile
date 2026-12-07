#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126660.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

int32_t sub_143126660(void *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v4;
    struct s_143126660_32 *v2;
    uint64_t v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = (struct s_143126660_32 *)sub_14522be80(a2);
    if (v2 == NULL || (int32_t)v2->f0x15f0_32 < 1) {
        v3 = 0;
    } else {
        local_58 = v1;
        sub_144dc3790(&local_58, &local_48);
        v4 = *(uint128_t *)a3;
        local_78 = local_48;
        local_68 = v4;
        v3 = sub_1405af130(v2, &local_68, a4, &local_78);
    }
    return v3;
}
