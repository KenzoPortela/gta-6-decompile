#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140239c10(struct s_140239c10_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v8, v10, v13, v19;
    uint64_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v18, v20;
    struct s_140239c10_32 *v6;
    struct s_140239c10_33 *v7;
    struct s_140239c10_34 *v12;
    struct s_140239c10_35 *v17;
    struct s_14107d9d0_0 *v21;
    uint8_t local_68[16];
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
    local_58 = xmm6;
    v1 = a1->f0x294_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (uint64_t)v1 << 7;
        __chkstk();
        v3 = (uint64_t)local_68 - v2;
        v4 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = v3 - v4;
        *(uint32_u *)&local_68[4] = 0;
        *(uint64_u *)&local_68[8] = v5;
        *(uint32_u *)local_68 = v1;
        sub_140004b40(&g_149dd7a80);
        v7 = (void *)a1 + 672;
        v6 = *(ptr_u *)&g_14abbf348;
        v8 = 0;
        v9 = v1;
        do {
            if (v7->f0x8_32 == 2 || v7->f0x7c_32 != a2) goto continue_b3;
            v10 = v7->f0x78_32;
            v11 = v6->f0x28_64 + ((uint32_t)(uint16_t)v10 << 4);
            if (*(uint16_u *)(v11 + 8) != (uint16_t)(v10 >> 16)) goto continue_b3;
            v12 = *(ptr_u *)v11;
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = v8 + 1;
                v14 = v3 + ((uint64_t)v8 << 7);
                *(uint16_u *)(v14 + 20) = 0;
                *(uint128_u *)(v14 + 24) = 0;
                *(uint128_u *)(v14 + 36) = 0;
                *(uint64_u *)(v14 + 52) = 0xffffffff;
                *(uint32_u *)(v14 + 60) = 0xffffffff;
                *(v256_u *)(v14 + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(v14 + 94) = v256(0, 0, 0, 0);
                v15 = v14 + 126;
                *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfc;
                *(uint8_t *)(v14 + 127) = 0;
                sub_140239e40(v12->f0x10_32, v7, v14);
                v7->f0x8_32 = 2;
                *(uint128_t *)((void *)v7 + 112) = 0;
                v7->f0x2084_32 = 0x3f800000;
                v7->f0x0_64 = 0;
                v7->f0x2080_8 = 0;
                v8 = v13;
            }
        continue_b3:
            v7 = (void *)v7 + 8336;
            v9 = v9 - 1;
        } while (v9 != 0);
        sub_144d9dab0(&g_149dd7a80);
        if (v8 == 0) {
            v16 = 0;
            sub_14107d4e0(v16, v5);
            return;
        }
        v17 = *(ptr_u *)&g_14abbf348;
        v18 = (uint64_t)v8 << 7;
        do {
            v19 = *(uint32_u *)(v3 + 48);
            v20 = v17->f0x28_64 + ((uint32_t)(uint16_t)v19 << 4);
            if (*(uint16_u *)(v20 + 8) != (uint16_t)(v19 >> 16)) goto continue_b13;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                sub_14107d9d0(v21, v3, local_68);
                v17 = *(ptr_u *)&g_14abbf348;
            }
        continue_b13:
            v3 = v3 + 128;
            v18 = v18 - 128;
        } while (v18 != 0);
        v5 = *(uint64_u *)&local_68[8];
        v16 = *(uint32_u *)&local_68[4];
        sub_14107d4e0(v16, v5);
        return;
    }
    v5 = 0;
    v16 = 0;
    sub_14107d4e0(v16, v5);
    return;
}

void sub_140239e40(uint32_t a1, struct s_140239e40_1 *a2, struct s_140239ed0_0 *a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a2->f0xa0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16) || *(uint64_u *)v2 == 0), 0)) {
        v3 = a1 + (a1 == 0);
        v4 = 0xfffffffe00000000;
    } else {
        v3 = a2->f0xa0_64;
        v4 = v3 & 0xffffffff00000000;
    }
    sub_140239ed0(a3, (void *)a2 + 128, (uint32_t)v3 | v4, a2->f0xb0_32, a2->f0xa8_64);
    return;
}

void sub_140239ed0(struct s_140239ed0_0 *a1, void *a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t v1;

    v1 = a5;
    a1->f0x30_64 = a3;
    a1->f0x70_32 = as_u32(a4);
    a1->f0x38_64 = v1;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x7c_16 = 1;
    return;
}
