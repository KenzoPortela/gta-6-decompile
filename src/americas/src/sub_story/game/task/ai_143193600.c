#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143193600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/animation/animation_14027f460.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_143193600(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_14027f120_0 *rax;
    struct s_143193600_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v6, v7;

    if (a1 == 0x1ffff) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = (struct s_14027f120_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        rax = (struct s_14027f120_0 *)(uint64_t)v2;
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14027f120_0 *)sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (rax == NULL) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    rax = (struct s_14027f120_0 *)sub_144e6e9f0(rax);
    if (a2 > 7) {
        return (uint8_t)(uint64_t)rax & 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        *(uint32_u *)a4 = 0;
        v5 = a3;
        rax = (struct s_14027f120_0 *)sub_14027f120(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 1:
        *(uint32_u *)a4 = 0;
        v5 = (uint64_t)a3 | 0x100000000;
        rax = (struct s_14027f120_0 *)sub_14027f120(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 2:
        *(uint32_u *)a4 = 0;
        v5 = (uint64_t)a3 | 0x200000000;
        rax = (struct s_14027f120_0 *)sub_14027f120(rax, v5, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 3:
        *(uint32_u *)a4 = 0;
        v6 = 0x300000000;
        v7 = a3;
        break;
    case 4:
        *(uint32_u *)a4 = 0;
        rax = (struct s_14027f120_0 *)sub_14027f460(a3, a4);
        return (uint8_t)(uint64_t)rax & 1;
    case 5:
        *(uint32_u *)a4 = 0;
        v6 = 0x500000000;
        v7 = a3;
        break;
    case 6:
        *(uint32_u *)a4 = 0;
        v6 = 0x600000000;
        v7 = a3;
        break;
    case 7:
        *(uint32_u *)a4 = 0;
        v6 = 0x700000000;
        v7 = a3;
        break;
    default:
        __unreachable();
    }
    v5 = v6 | v7;
    rax = (struct s_14027f120_0 *)sub_14027f120(rax, v5, a4);
    return (uint8_t)(uint64_t)rax & 1;
}

float sub_143193750(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143193750_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5, v7, v8, v9;
    struct s_1401ff510_0 *v6;

    if (a1 == 0x1ffff) {
        return 0.0f;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0.0f;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0.0f;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == 0) {
        return 0.0f;
    }
    v6 = (struct s_1401ff510_0 *)sub_144e6e9f0(v5);
    if (a2 > 7) {
        return 0.0f;
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        return ((float (*)(FD_ANYARGS))sub_1401ff510)(v6, v7, 32);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        return ((float (*)(FD_ANYARGS))sub_1401ff510)(v6, v7, 32);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        return ((float (*)(FD_ANYARGS))sub_1401ff510)(v6, v7, 32);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        return sub_1431d4190(a3);
    case 5:
        v8 = 0x500000000;
        v9 = a3;
        break;
    case 6:
        v8 = 0x600000000;
        v9 = a3;
        break;
    case 7:
        v8 = 0x700000000;
        v9 = a3;
        break;
    default:
        __unreachable();
    }
    v7 = v8 | v9;
    return ((float (*)(FD_ANYARGS))sub_1401ff510)(v6, v7, 32);
}

int8_t sub_143193850(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    return sub_143193600(a1, a2, a3, a4);
}

void sub_143193860(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_143193750(a1, a2, a3); return;
}
