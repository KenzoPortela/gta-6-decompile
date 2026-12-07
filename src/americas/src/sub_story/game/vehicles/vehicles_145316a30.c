#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145316a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145316a30(void *a1)
{
    void *v1;
    struct s_145316a30_33 *v2;
    uint128_t v3, v4;
    uint64_t v5, v6;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_145316a30_33 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e74c);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint128_t *)((void *)v2 + 16);
        v4 = *(uint128_t *)&g_149251060;
        v5 = v2->f0x20_64;
        v6 = *(uint64_u *)&g_149251070;
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v2->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v2);
        }
    } else {
        v4 = *(uint128_t *)&g_149251060;
        v3 = *(uint128_t *)((void *)v2 + 16);
        v6 = *(uint64_u *)&g_149251070;
        v5 = v2->f0x20_64;
    }
    if ((((uint128_t)(v6 & v5) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | ((v4 & v3) ^ *(uint128_u *)&g_14aad4060)) != 0) {
        return 1;
    }
    return 0;
}
