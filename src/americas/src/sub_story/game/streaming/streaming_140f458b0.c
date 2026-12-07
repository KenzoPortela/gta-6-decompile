#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f458b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_140a5a180.h"
#include "americas/src/sub_story/game/peds/peds_140a5a2f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_140f458b0(struct s_140f458b0_0 *a1, int16_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int16_t v1;
    struct s_144e3f970_0 *v2;
    uint32_t v3, v4, v6, v23, v27;
    void *v5, *v7, *v30;
    uint64_t v8, v9, v10, v11, v12, v13, v14, v15, v18, v20, v24, v28, v29;
    uint8_t v16;
    struct s_140f458b0_34 *v17;
    struct s_140a5a230_0 *v19;
    struct s_140f458b0_37 *v21, *v25;
    bool v22;
    struct s_140f458b0_42 *v26;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v1 <= a2) {
        a1 = NULL;
        return (void *)a1;
    }
    v2 = (struct s_144e3f970_0 *)a1->f0x170_64;
    *(uint8_t *)&local_78[15] = a4;
    if ((uint8_t)sub_144e3f970(v2, (uint16_t)a2) != 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v3 = a9;
    v4 = a6;
    v5 = (void *)a8;
    v6 = a7;
    v7 = (void *)a5;
    v8 = (uint64_t)((int64_t)v1 * 5 + 111) & 0xfffffffffffffff0;
    ((void (*)(FD_ANYARGS))__chkstk)(0);
    v9 = (uint64_t)local_78 - v8;
    *(uint64_u *)(v9 + 32) = 0xffffffff00000000;
    v10 = v9 + 40;
    *(uint32_u *)v10 = 0;
    *(uint16_u *)(v9 + 44) = 0xffff;
    v11 = v9 + 48;
    *(uint64_u *)v11 = 0;
    v12 = v9 + 56;
    *(uint16_u *)v12 = 256;
    *(uint32_u *)(v9 + 64) = 0;
    *(uint32_u *)(v9 + 84) = 0;
    v13 = v9 + 96;
    v14 = (int64_t)v1 << 2;
    v15 = v9 + v14 + 96;
    *(uint8_t *)(v9 + 91) = 1;
    *(uint16_u *)(v9 + 92) = v1;
    if (v1 != 4) {
        memset(v13, 0, v14);
        memset(v15, 0, (int64_t)v1);
        v5 = (void *)a8;
        v6 = a7;
    } else {
        *(uint128_t *)v13 = 0;
        *(uint32_u *)v15 = 0;
    }
    *(uint32_u *)(v9 + 80) = v3;
    v16 = *(uint8_t *)&local_78[15];
    v17 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)v9 = *(uint128_t *)v5;
    *(uint128_t *)(v9 + 16) = *(uint128_t *)v7;
    *(uint64_u *)v10 = a3;
    *(uint8_t *)(v9 + 90) = v16;
    *(uint16_u *)(v9 + 88) = a2;
    *(uint32_u *)v11 = v4;
    *(uint32_u *)(v9 + 52) = v6;
    v18 = v17->f0x28_64 + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v18 + 8) != (uint16_t)(a3 >> 16)) {
        v19 = NULL;
    } else {
        v19 = *(ptr_u *)v18;
    }
    *(uint8_t *)v12 = (uint8_t)sub_140a5a230(v19, 0);
    *(uint8_t *)(v9 + 57) = (uint8_t)sub_140a5a2f0(a3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    v21 = *(ptr_u *)v20;
    v22 = v21 != NULL;
    if (v22) {
        v23 = v21->f0x4c14_32;
    } else {
        __chkstk();
        v24 = v9 - 0x4e20;
        memset(v9 - 0x4e1c, 0, 0x4e14);
        *(uint32_u *)v24 = 128;
        *(uint32_u *)(v9 - 6680) = 64;
        *(uint32_u *)(v9 - 528) = 64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)v20 = v24;
        v23 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 45))(a1, v9)   != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(ptr_u *)v20;
        if (v25->f0x4c14_32 > v23) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)v20;
            }
            v26 = *(ptr_u *)&g_14abbf348;
            v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v23 << 3) + 0x4c18);
            v28 = v27 >> 16;
            v29 = v26->f0x28_64 + ((uint32_t)(uint16_t)v27 << 4);
            if (*(uint16_u *)(v29 + 8) == (uint16_t)(v27 >> 16)) {
                v30 = *(ptr_u *)v29;
                if (v30 != NULL) {
                    a1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v30, 22))(v30, v26, v28)   != 0 ? (struct s_140f458b0_0 *)v30 : a1;
                }
            }
        }
    } else {
        a1 = NULL;
    }
    if (v22) {
        return (void *)a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v20 = 0;
    return (void *)a1;
}
