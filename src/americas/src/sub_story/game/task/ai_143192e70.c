#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143192e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431bcc00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_143192e70(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t rax;
    uint64_t v1, v7, v8, v9;
    struct s_143192e70_32 *v2;
    uint32_t v3, v4;
    void *v5;
    struct s_140066b50_0 *v6;

    if (a1 == 0x1ffff) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        rax = v3;
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        rax = v3;
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    rax = sub_144e6ea40(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (rax == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(rax);
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 > 7) {
        rax = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    }
    switch ((uint64_t)a2) {
    case 0:
        v7 = a3;
        rax = sub_140066b50(v6, v7);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    case 1:
        v7 = (uint64_t)a3 | 0x100000000;
        rax = sub_140066b50(v6, v7);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    case 2:
        v7 = (uint64_t)a3 | 0x200000000;
        rax = sub_140066b50(v6, v7);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
    case 3:
        v8 = 0x300000000;
        v9 = a3;
        break;
    case 4:
        rax = ((int32_t (*)(FD_ANYARGS))sub_1431bd000)(a3, 64);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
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
    rax = sub_140066b50(v6, v7);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (uint8_t)rax);
}

int32_t sub_143192f80(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143192e70(a1, a2, a3);
}
