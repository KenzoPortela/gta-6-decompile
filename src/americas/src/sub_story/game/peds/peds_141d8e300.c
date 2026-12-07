#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8e300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1427c61f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c6230.h"
#include "americas/src/sub_story/game/peds/peds_1427c62e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141d8e300(struct s_141d8e300_0 *a1)
{
    uint32_t v1;

    if (*(int32_u *)&g_1478abadc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478abadc);
        if (*(uint32_u *)&g_1478abadc == -1) {
            *(uint64_u *)&g_1478ababc = 0x600000006;
            *(uint64_u *)&g_1478abad4 = 0xb451c220dfb2bd42;
            *(uint64_u *)&g_1478abac4 = 0xa9b16c2ed45cc3ce;
            *(uint64_u *)((void *)&g_1478abac4 + 8) = 0x637bc8180242a48f;
            atexit(sub_1427c62e0);
            sub_1455db934(&g_1478abadc);
        }
    }
    v1 = *(uint32_u *)&g_1478abac0;
    a1->f0x0_64 = (uint64_t)&g_1478abac4;
    a1->f0x8_32 = v1;
    return v1;
}

uint64_t sub_141d8e3b0(struct s_141d8e3b0_0 *a1, struct s_141d8e3b0_1 *a2)
{
    struct s_141d8e3b0_34 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;

    if (*(int32_u *)&g_1478aba98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1478aba98);
        if (*(uint32_u *)&g_1478aba98 == -1) {
            *(uint128_u *)&g_1478aba88 = 0;
            atexit(sub_1427c61f0);
            sub_1455db934(&g_1478aba98);
        }
    }
    if (a2 == NULL) {
        return sub_1427c6230(a1);
    }
    v1 = (struct s_141d8e3b0_34 *)sub_144e59150(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x58_64;
        if (v2 != NULL && *(uint32_u *)v2 == 0xd058819f) {
            return sub_1427c6230(a1);
        }
    }
    v3 = *(uint64_u *)&g_1478aba90;
    v4 = *(uint32_u *)&g_1478aba8c;
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    return v3;
}
