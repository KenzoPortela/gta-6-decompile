#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144109950.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14053a180.h"
#include "americas/src/sub_story/game/physics/physics_1408f6560.h"
#include "americas/src/sub_story/game/physics/physics_1420b0dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_144109ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_144109c00.h"
#include "americas/src/sub_story/game/frontend/frontend_144109c10.h"
#include "americas/src/sub_story/game/frontend/frontend_144109c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe740.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"

void *sub_144109950(struct class_1465a8b10 *a1)
{
    uint16_t v1;
    uint32_t v2, v6, v7, v9, v10;
    uint8_t v3;
    uint64_t v4, v8, v11, v12, v13, v14, v15;
    void *v5;

    sub_144109b20(a1);
    v1 = a1->f0xd4_16;
    *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 314) = v1;
    v2 = a1->f0xb4_32;
    v3 = *(uint8_t *)(*(uint64_u *)(a1->f0x1098_64 + 40) + 3);
    if (v2 != a1->f0xb0_32) {
        v4 = v2;
        v5 = (void *)a1->f0xb8_64;
    } else {
        v6 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v5 = (void *)sub_144d9c140(2, (uint64_t)v6 << 1);
        v7 = a1->f0xb4_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0xb8_64, (uint64_t)v7 << 1);
        }
        v8 = a1->f0xb8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0xb8_64 = (uint64_t)v5;
        a1->f0xb0_32 = v6;
        v4 = a1->f0xb4_32;
    }
    a1->f0xb4_32 = v4 + 1;
    *(uint16_u *)(v5 + ((uint64_t)(uint32_t)v4 << 1)) = v1;
    v9 = a1->f0xd4_32;
    if (v9 == a1->f0xd0_32) {
        v10 = v9 >> 1;
        sub_1420b0dd0((void *)a1 + 208, (v9 > 1 ? v10 : 1) + v9, (uint8_t)v10);
        v11 = a1->f0xd4_32;
    } else {
        v11 = v9;
    }
    v12 = a1->f0xd8_64;
    v13 = (uint32_t)v11;
    a1->f0xd4_32 = v11 + 1;
    v14 = v12 + ((v13 << 7) + (v13 << 3));
    *(uint128_u *)(v14 + 80) = 0;
    *(uint64_u *)(v14 + 96) = 0;
    *(uint32_u *)(v14 + 104) = 0x20000;
    *(uint16_u *)(v14 + 108) = 0;
    *(uint64_u *)(v14 + 112) = 0x51400000000;
    *(uint32_u *)(v14 + 120) = 0x301ffff;
    *(uint8_t *)(v14 + 124) = v3;
    *(uint16_u *)(v14 + 125) = 512;
    *(uint64_u *)(v14 + 128) = 0x1204751d00000000;
    v15 = a1->f0xd4_32 - 1;
    return (void *)((v15 << 7) + (v15 << 3) + a1->f0xd8_64);
}

void sub_144109b10(void *a1, uint32_t a2)
{
    sub_1408f6560(*(uint64_u *)a1, a2, 0x20000); return;
}

void sub_144109b20(struct class_1465a8b10 *a1)
{
    struct s_144109b20_33 *v1;

    v1 = *(ptr_u *)(a1->f0x40_64 + 160);
    v1->f0x40_64 = (uint64_t)sub_144109ba0;
    v1->f0x7c_64 = 0x7c2b333801b71fc9;
    v1->f0x0_64 = (uint64_t)sub_144109c00;
    v1->f0x18_64 = (uint64_t)sub_144109c10;
    v1->f0x20_64 = (uint64_t)sub_144109c20;
    v1->f0x58_64 = (uint64_t)sub_144ffe740;
    v1->f0x74_32 = 0xc6552fad;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499ab258);
    return;
}
