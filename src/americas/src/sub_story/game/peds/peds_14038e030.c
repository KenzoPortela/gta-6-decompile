#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14038e030.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_145551a40.h"

int8_t sub_14038e030(void *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t local_798;
    uint8_t local_788[64];
    uint8_t local_748[1840];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        v2 = (void *)g_14a94bbb0 + (int64_t)(int32_t)sub_145551a40() * 1840;
    } else {
        v2 = (void *)sub_144e3bfa0(v1);
    }
    memcpy(local_748, v2, 1840);
    *(uint128_t *)local_788 = *(uint128_t *)a1;
    *(uint128_t *)&local_788[16] = *(uint128_t *)(a1 + 32);
    *(uint128_t *)&local_788[32] = *(uint128_u *)(a1 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_788[48] = *(uint128_t *)(a1 + 48);
    sub_144fa32f0(local_748, local_788, 0);
    local_798 = *(uint128_t *)a2;
    return sub_144e3bfb0(local_748, &local_798);
}
