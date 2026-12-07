#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419171a0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/network/network_141b6cc60.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

int32_t sub_1419171a0(void *a1, uint64_t a2, struct s_1419171a0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    struct s_1419171a0_32 *v1;
    uint8_t v2, v3, v4, v6;
    uint16_t v5;
    uint64_t v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (struct s_1419171a0_32 *)a5;
    if (v1->f0x182_8 != 0) {
        return 0;
    }
    v2 = v1->f0x160_8;
    if (v2 == 0) {
        rax = (rax & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(a1 + 82) & 2) == 0);
        local_5c = rax;
    } else {
        local_5c = 0;
    }
    if (a3 == NULL) {
        local_60 = 0;
    } else {
        local_60 = (rax & 0xffffffffffffff00) | (uint8_t)(a3->f0x1c8_32 != 0);
    }
    v3 = v2 ^ 1;
    v4 = v1->f0x1a8_8 ^ 1;
    if (v1->f0x144_8 != 0) {
        v5 = a2;
        v6 = 1;
    } else {
        v5 = a2;
        v6 = (*(uint8_t *)(a1 + 86) & 4) >> 2;
    }
    sub_144f92060(a1, local_58);
    v7 = sub_1419172e0(v5, local_58, a4, (uint8_t)local_5c, a1, v6, v1->f0x150_32, v3, (uint8_t)local_60, v3, 0, 0, v4, a4);
    if ((uint32_t)v7 != 0) {
        return v7;
    }
    return 0;
}

int32_t sub_1419172e0(uint16_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint64_t a14)
{
    uint32_t v1;
    uint64_t v2, v10, v11;
    uint8_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    v9 = a13;
    v10 = a14;
    local_48 = *(uint128_t *)a2;
    v11 = sub_141b6cc60(a1, &local_48, 1.0f, 1.75f, a3, a4, v2, v3, v1, v4, 0, v5, v6, v7, v8, v9, v10);
    return sub_1433e2bc0((uint32_t)v11);
}
