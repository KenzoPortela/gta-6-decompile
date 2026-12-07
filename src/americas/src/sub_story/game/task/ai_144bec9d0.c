#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bec9d0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"

void sub_144bec9d0(void *a1, void *a2, uint128_t a3, uint32_t a4)
{
    void *v1, *v3;
    struct s_14522b9d0_1 *v2;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[28];

    *(uint128_t *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 0xffffffff;
    v1 = *(ptr_u *)&g_14ab7f678;
    *(uint32_u *)&local_48[12] = (uint32_t)(((a4 << 2) & 8) + ((uint64_t)(((uint8_t)a4 & 1) == 0) << 2) + 0x1240380) ^ 8;
    local_58 = *(uint128_t *)a2;
    v2 = (struct s_14522b9d0_1 *)sub_14150d210(v1, &local_58, a3, local_48, 0xbf800000, 0);
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab7f678;
        local_68 = *(uint128_t *)a2;
        sub_14522b9d0(v3, v2, &local_68, a1, 0x3dcccccd, 0x3f800000);
    }
    return;
}
