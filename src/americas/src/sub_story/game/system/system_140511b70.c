#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140511b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee7830.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140511b70_0 *sub_140511b70(struct s_140511b70_0 *a1, struct s_140511b70_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v3, *v7, *v10;
    uint64_t v4, v5, v8, v9;
    uint32_t v6;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a5;
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 48);
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_32 = a2->f0xc_32;
    a1->f0x1c_8 = a4;
    a1->f0x1d_8 = v1;
    a1->f0x1e_16 = 0;
    a1->f0x20_64 = a3;
    a1->f0x4c_16 = (uint16_t)sub_1403d5620(*(uint64_u *)&g_14ab83d78, a2->f0x8_32, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)a1 + 80;
    v3 = (void *)a2 + 16;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = *(uint64_u *)v4;
    if (v5 == 0) {
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    *(v256_u *)v2 = *(v256_u *)v3;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint64_u *)v4;
    }
    if (v5 == 0) {
        a1->f0x70_32 = 0;
    }
    a1->f0x74_64 = 0;
    a1->f0x7c_32 = 0;
    if (a1->f0x10_64 == 0) {
        sub_140ee7830(&local_38, a4, v1);
        local_48 = local_38;
        sub_145258940(&local_48, &local_50);
        a1->f0x10_64 = local_50;
    }
    a1->f0x48_32 = 0;
    a1->f0x28_32 = 0xffffffff;
    a1->f0x2c_32 = 0xffffffff;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_32 = 0xffffffff;
    a1->f0x38_32 = 0xffffffff;
    a1->f0x3c_32 = 0xffffffff;
    a1->f0x40_32 = 0xffffffff;
    a1->f0x44_32 = 0xffffffff;
    v6 = a2->f0x44_32;
    if (v6 == 0) {
        return a1;
    }
    v7 = (void *)a2->f0x48_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(v7 + v9);
        if (v10 != NULL) {
            VCALL(v10, 5)(v10, a1);
        }
        v9 = v9 + 8;
    } while (v8 != v9);
    return a1;
}
