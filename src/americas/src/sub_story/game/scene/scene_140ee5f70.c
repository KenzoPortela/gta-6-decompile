#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140ee5f70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_1409d4270.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b3cc0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fe0.h"

uint64_t sub_140ee5f70(uint32_t a1, void *a2, struct s_140ee5fc0_3 *a3)
{
    uint32_t local_24;

    sub_144f61e80(&local_24);
    return ((uint64_t (*)(FD_ANYARGS))sub_140ee5fc0)(sub_144f61f30(local_24) + 1208, a1, a2, a3);
}

__regs_t sub_140ee5fc0(struct s_140ee5fc0_0 *a1, uint64_t a2, void *a3, struct s_140ee5fc0_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v3, v5, v6, v7, v10, v11, v12, v14, v15, v17, v18;
    uint32_t v2, v8;
    bool v4, v16;
    uint8_t v9;
    void *v13;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if ((int32_t)a2 > 9) {
        v1 = 0;
    } else {
        v2 = a1->f0x94_32;
        v3 = (uint32_t)a2;
        v4 = (uint32_t)a2 > 8;
        if (v4) {
            v5 = a2;
            v6 = (uint64_t)a3;
            v7 = (uint64_t)a4;
        } else {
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
            ((void * (*)(FD_ANYARGS))sub_140004b40)(&g_14ab7f9a0,   &xmm0);
            v5 = __clobbered_rdx;
            v6 = __clobbered_r8;
            v7 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        v8 = *(uint32_u *)a3;
        v9 = v8 < v2;
        v1 = (rbp & 0xffffffffffffff00) | v9;
        if (((a4->f0x8_32 != 0) & v9) != 1) {
            v10 = v8;
        } else {
            local_50 = v3;
            local_48 = (uint64_t)a3;
            v11 = 1;
            for (;;) {
                v12 = v8 + v11;
                v13 = (void *)((void * (*)(FD_ANYARGS))sub_1429ce0d0)(a1->f0x94_32, a1->f0x98_64, (uint32_t)a2, (uint32_t)(v12 - 1),   &xmm0);
                v14 = sub_1455b3cc0(v13, (uint32_t)a2);
                v15 = sub_1429ce200((uint32_t)a2, (uint32_t)v14);
                v16 = (uint32_t)v12 < v2;
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)v16;
                *(uint32_u *)(a4->f0x0_64 + (v11 << 2) - 4) = v15;
                v17 = v11 + 1;
                if (v11 >= a4->f0x8_32 || !v16) {
                    break;
                } else {
                    v11 = v17;
                }
            }
            v10 = (uint32_t)(v8 + v17 - 1);
            v5 = (uint32_t)v14;
            v6 = __clobbered_r8;
            v7 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
        }
        *(uint32_u *)a3 = v10;
        if (v4) {
            return __regs(  (uint32_t)v1,   xmm0);
        }
        v18 = *(int32_u *)(g_146751eac + (v3 << 2)) + (uint64_t)g_146751eac;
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
            __indirect_jump(__undef64(),   g_146751eac,   v18,   v5,   a4,   v1,   v3,   a3,   v6,   v7,   r10,   r11,   v2,   v10,   a1,   v3);
        }
        ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_14ab7f9a0,   &xmm0);
    }
    return __regs(  (uint32_t)v1,   xmm0);
}
