#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531ecf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9ff0.h"
#include "americas/src/sub_story/game/audio/audio_1442843d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a210.h"

__regs_t sub_14531ecf0(struct s_14531ecf0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint64_t v1, v8, v9, v13, v14, v16;
    uint32_t v2, v3, v4, v5, v6, v7, v12;
    uint16_t v10, v11;
    uint128_t v15;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm6;
    v2 = ((uint32_t)a1->f0x8_8 << 8) | a1->f0x18_8;
    v3 = v2 * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = *(uint32_u *)&g_149a9be70;
    if (v6 == 0) {
        __trap("bp");
    }
    v7 = v6 - 1;
    v8 = v7 & v5;
    v9 = (v8 << 4) + (uint64_t)g_149a9be78;
    v10 = *(uint16_u *)v9;
    if (v10 != (uint16_t)v2) {
        if (v10 != 0) {
            do {
                v8 = v7 & (uint32_t)(((v8 << 4) + 16) >> 4);
                v9 = (v8 << 4) + (uint64_t)g_149a9be78;
                v11 = *(uint16_u *)v9;
                if (v11 == (uint16_t)v2) {
                    r10 = a3;
                    r11 = (uint64_t)a1;
                    goto L_b2;
                }
            } while (v11 != 0);
        }
        v12 = *(uint32_u *)&g_149a9be74;
        if (v12 == v6 * 75 / 100) {
            __trap("bp");
        }
        *(uint16_u *)v9 = v2;
        *(uint32_u *)&g_149a9be74 = v12 + 1;
        for (;;) {
            if (v6 == (uint32_t)v8) {
                v13 = v6;
                break;
            }
            v13 = (uint32_t)v8;
            if (*(uint16_u *)(g_149a9be78 + (v13 << 4)) != 0) break;
            v8 = (uint32_t)v8 + 1;
        }
        r10 = a3;
        r11 = (uint64_t)a1;
        goto L_b5;
    }
    for (;;) {
    L_b2:
        if (v6 == (uint32_t)v8) {
            v13 = v6;
            break;
        }
        v13 = (uint32_t)v8;
        r10 = v13 << 4;
        if (*(uint16_u *)(g_149a9be78 + r10) != 0) break;
        v8 = (uint32_t)v8 + 1;
    }
L_b5:
    v14 = *(uint64_u *)(g_149a9be80 + ((uint64_t)(uint32_t)v13 << 4));
    if (v14 != (uint64_t)sub_1405d9ff0) {
        __indirect_jump(v14,   v14,   a1,   sub_1405d9ff0,   a3,   a4,   r10,   r11);
    }
    ((void (*)(FD_ANYARGS))sub_1405d9ff0)(a1, a2, a3, a4, v1,   &v15,   &v16);
    return __regs(  v16,   v15);
}
