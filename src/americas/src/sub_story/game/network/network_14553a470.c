#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553a470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1404c7a90.h"
#include "americas/src/sub_story/game/control/control_141978a20.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526d350.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

__regs_t sub_14553a470(struct s_14553a470_0 *a1, struct s_14553a470_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm0;
    struct s_14553a470_32 *v1, *v5, *v10;
    uint64_t v2, v3, v8, v14;
    uint32_t v4, v6, v9;
    float v7;
    bool v11;
    struct s_14553a470_33 *v12;
    uint16_t v13;
    struct s_1450cb0e0_0 *v15;
    uint8_t local_48[28];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if ((a2->f0x28_8 & 0x40) != 0) {
        v1 = (struct s_14553a470_32 *)a1->f0x20_64;
        if (v1 == NULL) {
            return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
        }
        v2 = *(uint32_u *)&g_1499f775c;
        v1 = (struct s_14553a470_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)((void *)v1 + 16, v2,   &xmm0);
        if (v1 == NULL) {
            return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
        }
        v3 = ((int8_t (*)(FD_ANYARGS))sub_14526d350)(a1, 1,   &xmm0);
        if ((uint8_t)v3 == 0) {
            v1 = (struct s_14553a470_32 *)((int8_t (*)(FD_ANYARGS))sub_14526d350)(a1, 2,   &xmm0);
            if ((uint8_t)(uint64_t)v1 == 0) {
                return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
            }
        }
    }
    v4 = a2->f0x28_32;
    if (!((v4 >> 9) & 1)) {
        v5 = (struct s_14553a470_32 *)a1->f0x20_64;
        if (v5 == NULL || (v5->f0x52_8 & 1) == 0) {
            return __regs(  ((uint64_t)v4 & 0xffffffffffffff00) | 1,   xmm0);
        }
    }
    if (((int8_t)v4 < 0 && (*(uint8_t *)(a1->f0x20_64 + 132) & 7) == 1) || ((v4 >> 8) & 1 && (*(uint8_t *)(a1->f0x20_64 + 132) & 7) != 1)) {
        return __regs(  ((uint64_t)v4 & 0xffffffffffffff00) | 1,   xmm0);
    }
    if ((int16_t)v4 < 0) {
        if ((*(uint8_t *)(a1->f0x20_64 + 153) & 8) != 0) goto L_b10;
    }
    v6 = a2->f0x2c_32;
    if (v6 != -1) {
        if ((*(uint32_u *)(a1->f0x20_64 + 164) & v6) == 0) {
            return __regs(  ((uint64_t)v4 & 0xffffffffffffff00) | 1,   xmm0);
        }
    }
L_b10:
    if ((v4 & 0x3c00) != 0) {
        v1 = (struct s_14553a470_32 *)((uint64_t (*)(FD_ANYARGS))sub_144e7de50)(a1, 0xffffffff,   &xmm0);
        if (v1 == NULL) {
            return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
        }
        if (v1->f0xe4_8 == 10) {
            return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
        }
        VCALL(a1, 70)(a1, local_48);
        v7 = *(float_u *)&local_48[24] - *(float_u *)&local_48[8];
        v8 = (uint32_t)sub_1404c7a90(v7, v1->f0xe4_8);
        v9 = a2->f0x28_32;
        v10 = (void *)g_14674ffe0 + *(int32_u *)(g_14674ffe0 + (v8 << 2));
        switch (v8) {
        case 0:
            v11 = (v9 >> 10) & 1;
            break;
        case 1:
            v11 = (v9 >> 13) & 1;
            break;
        case 2:
            v11 = (v9 >> 11) & 1;
            break;
        case 3:
            v11 = (v9 >> 12) & 1;
            break;
        default:
            __indirect_jump(__undef64(),   v10,   v9,   a2,   local_48,   a1,   v1,   g_14674ffe0,   a2);
        }
        if (v11) {
            v1 = v10;
            xmm0 = (uint128_t)as_u32(v7);
            return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
        }
        *(ptr_u *)local_48 = a1;
        v12 = (void *)a2 + 48;
        ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a1, local_48,   &xmm0);
    } else {
        v12 = (void *)a2 + 48;
        *(ptr_u *)local_48 = a1;
        if (a1 != NULL) {
            ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(a1, local_48,   &xmm0);
        }
    }
    v13 = v12->f0x8_16;
    if (v13 == v12->f0xa_16) {
        ((void (*)(FD_ANYARGS))sub_141978a20)(v12, (uint64_t)v13 + 16, v13,   &xmm0);
        v14 = v12->f0x8_16;
    } else {
        v14 = v13;
    }
    v12->f0x8_16 = v14 + 1;
    v1 = (struct s_14553a470_32 *)(((uint32_t)(uint16_t)v14 << 3) + v12->f0x0_64);
    v15 = *(ptr_u *)local_48;
    if ((void *)v1 != local_48) {
        ((void (*)(FD_ANYARGS))sub_145302dc0)(v1, v15,   &v1,   &xmm0);
        v15 = *(ptr_u *)local_48;
    }
    if (v15 == NULL) {
        return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v15, local_48,   &xmm0,   &v1);
    return __regs(  ((uint64_t)v1 & 0xffffffffffffff00) | 1,   xmm0);
}
