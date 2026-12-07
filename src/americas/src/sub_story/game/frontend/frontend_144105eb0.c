#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144105eb0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140450c70.h"
#include "americas/src/sub_story/game/physics/physics_1420b0b70.h"
#include "americas/src/sub_story/game/physics/physics_1420b0dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440fc410.h"
#include "americas/src/sub_story/game/renderer/renderer_144103570.h"
#include "americas/src/sub_story/game/frontend/frontend_144106120.h"
#include "americas/src/sub_story/game/frontend/frontend_144106180.h"
#include "americas/src/sub_story/game/frontend/frontend_144106190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144ff8b10.h"
#include "americas/src/sub_story/game/frontend/frontend_145805260.h"
#include "americas/src/sub_story/game/network/network_145debf70.h"
#include "americas/src/sub_story/game/network/network_145f038c0.h"

void *sub_144105eb0(struct class_1465a8b10 *a1)
{
    struct s_144105eb0_33 *v1;
    uint16_t v2;
    uint32_t v3, v7, v8, v10, v11;
    uint8_t v4;
    uint64_t v5, v9, v12, v13, v14, v15, v16;
    void *v6;

    sub_144106090(a1);
    v1 = (struct s_144105eb0_33 *)sub_145805260(*(uint64_u *)(a1->f0x40_64 + 232));
    v2 = a1->f0xd4_16;
    v1->f0x13a_16 = v2;
    v3 = a1->f0xb4_32;
    v4 = *(uint8_t *)(*(uint64_u *)(a1->f0x1098_64 + 56) + 1623);
    if (v3 != a1->f0xb0_32) {
        v5 = v3;
        v6 = (void *)a1->f0xb8_64;
    } else {
        v7 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v6 = (void *)sub_144d9c140(2, (uint64_t)v7 << 1);
        v8 = a1->f0xb4_32;
        if (v8 != 0) {
            memcpy(v6, a1->f0xb8_64, (uint64_t)v8 << 1);
        }
        v9 = a1->f0xb8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xb8_64 = (uint64_t)v6;
        a1->f0xb0_32 = v7;
        v5 = a1->f0xb4_32;
    }
    a1->f0xb4_32 = v5 + 1;
    *(uint16_u *)(v6 + ((uint64_t)(uint32_t)v5 << 1)) = v2;
    v10 = a1->f0xd4_32;
    if (v10 == a1->f0xd0_32) {
        v11 = v10 >> 1;
        sub_1420b0dd0((void *)a1 + 208, (v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
        v12 = a1->f0xd4_32;
    } else {
        v12 = v10;
    }
    v13 = a1->f0xd8_64;
    v14 = (uint32_t)v12;
    a1->f0xd4_32 = v12 + 1;
    v15 = v13 + ((v14 << 7) + (v14 << 3));
    *(uint128_u *)(v15 + 80) = 0;
    *(uint64_u *)(v15 + 96) = 0;
    *(uint32_u *)(v15 + 104) = 0x3002d;
    *(uint16_u *)(v15 + 108) = 0;
    *(uint64_u *)(v15 + 112) = 0x51400000000;
    *(uint32_u *)(v15 + 120) = 0x301ffff;
    *(uint8_t *)(v15 + 124) = v4;
    *(uint16_u *)(v15 + 125) = 768;
    *(uint64_u *)(v15 + 128) = 0xf5edf2700000000;
    v16 = a1->f0xd4_32 - 1;
    return (void *)((v16 << 7) + (v16 << 3) + a1->f0xd8_64);
}

void sub_144106080(void *a1, uint32_t a2)
{
    sub_1420b0b70(*(uint64_u *)a1, a2, 0x3002d); return;
}

void sub_144106090(struct class_1465a8b10 *a1)
{
    struct s_144106090_33 *v1;

    v1 = (struct s_144106090_33 *)sub_145805260(*(uint64_u *)(a1->f0x40_64 + 232));
    v1->f0x40_64 = (uint64_t)sub_144106120;
    v1->f0x7c_64 = 0xa864ff0ecad97123;
    v1->f0x0_64 = (uint64_t)sub_145f038c0;
    v1->f0x18_64 = (uint64_t)sub_144106180;
    v1->f0x20_64 = (uint64_t)sub_144106190;
    v1->f0x58_64 = (uint64_t)sub_144ff8b10;
    v1->f0x74_32 = 0xdea3948e;
    v1->f0x134_16 = (uint16_t)sub_145debf70(a1, *(uint64_u *)&g_1499aadd8);
    return;
}
