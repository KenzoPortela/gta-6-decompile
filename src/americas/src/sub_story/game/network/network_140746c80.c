#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

int8_t sub_140746c80(uint32_t a1, struct s_140746c80_1 *a2)
{
    uint64_t v1, v3;
    v256_t v2, v4, v5;

    if ((uint8_t)sub_144fb0f10() != 0) {
        if (a1 <= 3) {
            v1 = (uint64_t)a1 * 336;
            *(uint128_u *)a2 = *(uint128_u *)(g_1498482b8 + v1);
            sub_140746d90((void *)a2 + 16, (void *)&g_1498482c8 + v1);
            v2 = *(v256_u *)(g_149848308 + v1);
            *(v256_u *)((void *)a2 + 48) = *(v256_u *)(g_1498482e8 + v1);
            *(v256_u *)((void *)a2 + 80) = v2;
            sub_14512a7a0((void *)a2 + 112, *(uint32_u *)(g_149848328 + v1));
            a2->f0x74_16 = *(uint16_u *)(g_14984832c + v1);
            sub_14512a7a0((void *)a2 + 120, *(uint32_u *)(g_149848330 + v1));
            a2->f0x7c_16 = *(uint16_u *)(g_149848334 + v1);
            a2->f0x80_16 = *(uint16_u *)(g_149848338 + v1);
            v3 = *(uint64_u *)(g_149848340 + v1);
            a2->f0x88_64 = v3;
            v4 = *(v256_u *)(g_149848348 + v1);
            v5 = *(v256_u *)(g_149848368 + v1);
            *(v256_u *)((void *)a2 + 206) = *(v256_u *)(g_149848386 + v1);
            *(v256_u *)((void *)a2 + 176) = v5;
            *(v256_u *)((void *)a2 + 144) = v4;
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 606, 0xe9c0d73e, 2, a1);
    }
    return 0;
}
