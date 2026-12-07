#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405b700.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_14405b700(uint32_t a1)
{
    uint16_t v1;
    struct s_14405b700_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e2db70;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e2db68;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14405b700_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

uint64_t sub_14405b770(uint32_t a1)
{
    uint16_t v1;
    struct s_14405b770_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_149e2db88;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2db80;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14405b770_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

__regs_t sub_14405b7e0(uint32_t a1, uint32_t a2, int32_t a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint128_t xmm0;
    uint64_t v1, v3, v6, v8;
    struct s_14405b7e0_32 *v2;
    uint16_t v4;
    struct s_14405b7e0_33 *v5, *v7;
    void *v9;
    int32_t v10;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = a2;
    v2 = (struct s_14405b7e0_32 *)sub_14405b700(a1);
    if (v2 == NULL) {
        return __regs(  0,   xmm0);
    }
    v3 = *(int32_u *)(g_1467621a4 + (v1 << 2)) + (uint64_t)g_1467621a4;
    switch (v1) {
    case 0:
        break;
    case 1:
        v2 = (void *)v2 + 24;
        break;
    case 2:
        v2 = (void *)v2 + 48;
        break;
    case 3:
        v2 = (void *)v2 + 72;
        break;
    case 4:
        v2 = (void *)v2 + 96;
        break;
    case 5:
        v2 = (void *)v2 + 120;
        break;
    default:
        __indirect_jump(__undef64(),   v2,   v3,   g_1467621a4,   (uint32_t)a3,   v1);
    }
    v4 = v2->f0x10_16;
    if (v4 == 0) {
        return __regs(  0,   xmm0);
    }
    v5 = (struct s_14405b7e0_33 *)v2->f0x8_64;
    v6 = v4;
    v7 = v5;
    do {
        v8 = v6 >> 1;
        v9 = (void *)v7 + (v8 << 3);
        v10 = *(uint32_u *)v9;
        v6 = v10 >= a3 ? v8 : ~v8 + v6;
        v7 = (struct s_14405b7e0_33 *)(v10 < a3 ? (uint64_t)v9 + 8 : (uint64_t)v7);
    } while ((int64_t)v6 > 0);
    if ((uint64_t)v7 != (uint64_t)v5 + ((uint64_t)v4 << 3) && v7->f0x0_32 == (uint32_t)a3) {
        return __tailcall(sub_14405b770(v7->f0x4_32));
    }
    return __regs(  0,   xmm0);
}
