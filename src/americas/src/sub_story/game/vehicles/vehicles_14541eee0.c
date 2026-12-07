#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eee0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_1452e6ac0.h"

int8_t sub_14541eee0(void *a1, uint32_t a2, struct s_14541eee0_2 *a3, void *a4)
{
    int8_t v1;
    uint8_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];

    local_38 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)(a1 + (uint64_t)a2 * 208 + 144);
    sub_1452e6ac0(local_28, &local_48, &local_38);
    *(uint128_t *)a3 = *(uint128_t *)local_28;
    v1 = *(uint8_t *)&local_28[12];
    v2 = ((v1 & 0x3e) < 14) & (v1 > -1);
    if (v2 == 0) {
        a3->f0xc_32 = 63;
        *(uint128_t *)a3 = v_shuffle32x4(0, *(uint128_u *)a3, 0, 1, 2, 7);
    } else {
        a3->f0xc_32 = (uint32_t)(uint8_t)v1 & 0x3f;
    }
    return v2;
}
