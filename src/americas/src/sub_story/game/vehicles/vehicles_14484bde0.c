#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14484bde0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a480.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"

int32_t sub_14484bde0(struct s_14484bde0_0 *a1)
{
    uint32_t v1, v2, v3, v4;

    v1 = (uint32_t)sub_1456c6220(&g_149ed7c48, a1->f0x0_32, a1->f0x4_32);
    if (v1 == -1) {
        return 7;
    }
    v2 = *(uint32_u *)&g_149ed7c50;
    v3 = *(uint32_u *)&g_149ed7c54 * v2 - 1;
    v4 = v3 >= v1 ? v1 : v3;
    return ((int32_t (*)(FD_ANYARGS))sub_1450b4690)(v4 % v2, v4 / v2, (uint8_t)v2);
}

uint64_t sub_14484be40(void *a1)
{
    uint64_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = sub_14484bde0(&local_18);
    return sub_14484be70((uint32_t)v1);
}

uint64_t sub_14484be70(uint32_t a1)
{
    struct s_144e7e0f0_0 *v1;

    if (a1 > 15) {
        return 0;
    }
    v1 = (struct s_144e7e0f0_0 *)sub_144ddb100(0);
    return sub_144e7e0f0(v1, *(uint32_u *)(g_1466823c0 + ((uint64_t)a1 << 2)), 10);
}
