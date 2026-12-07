#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb6340.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a98f0.h"
#include "americas/src/sub_story/game/scene/scene_143eb6410.h"

void sub_143eb6340(uint32_t a1)
{
    void *v1;
    uint128_t v2;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[96];

    v1 = (void *)sub_1415a98f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 12)(v1, &local_a8, &local_b8);
        v2 = local_b8;
        *(uint128_t *)local_98 = local_a8;
        *(uint128_t *)&local_98[16] = v2;
        *(uint128_t *)local_78 = *(uint128_t *)local_98;
        *(uint128_t *)&local_78[16] = *(uint128_t *)&local_98[16];
        *(uint128_t *)&local_78[32] = 0;
        *(uint64_u *)&local_78[80] = 0;
        *(uint64_u *)&local_78[88] = 0x500000000;
        sub_140637630(local_78, sub_143eb6410, local_98, 16, &g_14aad4060, 1, 1, 0, 2);
    }
    return;
}
