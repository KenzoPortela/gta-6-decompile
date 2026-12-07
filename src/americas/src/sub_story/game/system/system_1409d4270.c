#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

uint64_t sub_1409d4270(uint32_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t local_2c;

    v1 = a1;
    v2 = a2;
    sub_144f61e80(&local_2c);
    ((__regs_t (*)(FD_ANYARGS))sub_1409d42c0)(sub_144f61f30(local_2c) + 1208, v1, v2, a3, a4,   &v3);
    return v3;
}

__regs_t sub_1409d42c0(struct s_1409d42c0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v7, v8, v9;
    bool v4;
    void *v5;
    uint128_t v6;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v2 = a3;
    v3 = a2;
    v4 = a2 > 8;
    if (!v4) {
        switch (v3) {
        case 0: case 1: case 2: case 3: case 6:
            break;
        case 4:
            if (*(uint64_u *)&g_149df7890 == 0) {
                sub_145bd9160();
            }
            break;
        case 5:
            if (*(uint64_u *)&g_149df7898 == 0) {
                sub_145bd91a0();
            }
            break;
        case 7:
            if (*(uint64_u *)&g_149df7888 == 0) {
                sub_145bd9120();
            }
            break;
        case 8:
            if (*(uint64_u *)&g_14ab6c898 == 0) {
                sub_145bd9220();
            }
            break;
        default:
            __unreachable();
        }
        sub_140004b40(&g_14ab7f9a0);
    }
    v5 = (void *)((void * (*)(FD_ANYARGS))sub_1429ce0d0)(a1->f0x94_32, a1->f0x98_64, a2, v2,   &v6);
    if (v5 == NULL) {
        v7 = 5;
    } else {
        VCALL(v5, 7)(v5, a4, v1,   &v6,   &v8);
        v7 = (uint32_t)v8;
    }
    if (v4) {
        return __regs(  (uint32_t)v7,   v6);
    }
    v9 = *(int32_u *)(g_146751e44 + (v3 << 2)) + (uint64_t)g_146751e44;
    switch (v3) {
    case 0: case 1: case 2: case 3: case 6:
        break;
    case 4:
        if (*(uint64_u *)&g_149df7890 == 0) {
            sub_145bd9160();
        }
        break;
    case 5:
        if (*(uint64_u *)&g_149df7898 == 0) {
            sub_145bd91a0();
        }
        break;
    case 7:
        if (*(uint64_u *)&g_149df7888 == 0) {
            sub_145bd9120();
        }
        break;
    case 8:
        if (*(uint64_u *)&g_14ab6c898 == 0) {
            sub_145bd9220();
        }
        break;
    default:
        __indirect_jump(__undef64(),   g_146751e44,   v9,   v2,   v3,   v7,   a1,   v3);
    }
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &v6);
    return __regs(  (uint32_t)v7,   v6);
}
