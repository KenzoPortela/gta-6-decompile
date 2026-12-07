#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d52260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

__regs_t sub_142d52260(struct s_141774370_0 *a1, struct s_142d52260_1 *a2, uint32_t a3)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v5, v8, v9, v11, v12, v13, v15;
    uint8_t v2;
    struct s_142d52260_32 *v3;
    void *v4;
    uint32_t v6, v7, v10;
    uint128_t v14;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    v1 = a3;
    sub_1407d1e30(local_1f8);
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (void *)a2 - v3->f0x0_64;
    v5 = v3->f0x8_32;
    v6 = (uint32_t)((uint64_t)v4 / v5) & 0x1ffff;
    v7 = (((uint32_t)v2 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v8 = *(int32_u *)(g_146753600 + (v1 << 2));
    *(uint32_u *)&local_1f8[56] = v7;
    v9 = v8 + (uint64_t)g_146753600;
    switch (v1) {
    case 0:
        goto L_b7;
    case 1:
        v10 = 0x9c023eca;
        break;
    case 2:
        v10 = 0x3844c3a7;
        break;
    case 3: case 4:
        v10 = 0x7ac8b040;
        break;
    case 5:
        v10 = 0x9123729a;
        break;
    case 6:
        v11 = *(uint64_u *)&g_146df5b88;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_146df5b88 = v12;
        v10 = ((uint32_t)v12 & 0x7fff) < 0x3fff ? (uint32_t)0x9ae2b3fc : 0x697b520f;
        break;
    default:
        __indirect_jump(__undef64(),   v9,   v7,   g_146753600,   local_1f8,   a1,   v1,   v3,   v5,   v4);
    }
    *(uint32_u *)&local_d8[16] = v10;
    sub_141774370(a1, local_1f8, 0);
L_b7:
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_d8,   &v13,   &v14);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v15 = *(uint64_u *)&local_1f8[216];
        if (v15 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15,   &v14,   &v13);
        }
    }
    return __regs(  v13,   v14);
}
