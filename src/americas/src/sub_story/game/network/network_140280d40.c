#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"
#include "americas/src/sub_story/game/peds/peds_145156730.h"
#include "americas/src/sub_story/game/peds/peds_145156df0.h"

void sub_140280d40(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v6;
    struct s_140280d40_32 *v2;
    uint32_t v3, v5;
    uint128_t v4;
    uint128_t local_5a8;
    uint128_t local_598;
    uint8_t local_588[1348];

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 < 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_144ee7210();
    v2 = (struct s_140280d40_32 *)sub_144ee7160((uint16_t)v1);
    *(uint128_t *)((void *)v2 + 32) = *(uint128_t *)a3;
    *(uint32_u *)&local_588[1344] = 0;
    if (v2->f0x10c_32 == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((uint8_t)sub_145156720(v2->f0xf6f_8, 8) == 0) {
        v3 = 0;
    } else {
        sub_145156df0(v2, local_588, a6, a5, a8, a7);
        v3 = *(uint32_u *)&local_588[1344];
    }
    *(uint128_t *)a1 = *(uint128_t *)a3;
    v4 = v2->f0x80_32;
    v5 = v2->f0x110_32;
    local_598 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    local_5a8 = *(uint128_t *)a3;
    v6 = sub_145156730(&local_5a8, &local_598, a1, v5, local_588, v3);
    if (a4 == NULL) {
        return;
    }
    *(uint32_u *)a4 = v6;
    return;
}
