#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bb5640.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_141bb5860.h"

int32_t sub_141bb5640(struct s_141bb5640_0 *a1, struct s_141bb5640_1 *a2, void *a3, struct s_141bb5640_3 *a4, uint64_t a5, uint64_t a6)
{
    uint16_t v1, v9;
    void *v2, *v5, *v7, *v10, *v13, *v14, *v15, *v18;
    uint64_t v3, v4, v11, v12, v16, v17, v19, v20;
    struct s_141bb5640_32 *v6;
    uint32_t v8;
    uint8_t local_110[15];
    uint8_t local_101[89];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_141bb5860(a2->f0x798_64, *(uint32_u *)v5, *(uint32_u *)(v5 + 4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = (struct s_141bb5640_32 *)a5;
    v7 = (void *)a1->f0x40_64;
    if (v7 == NULL) {
        v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, a3, v6, a6);
    }
    a4->f0x8_32 = a1->f0x8_32;
    a4->f0x0_64 = a1->f0x0_64;
    v9 = a1->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x10_64;
        v11 = (uint64_t)((uint32_t)v9 << 3) * 3;
        v12 = 0;
        do {
            v13 = v10 + v12;
            v14 = *(ptr_u *)v13;
            if (v14 == NULL) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 4))(v14, v6->f0x20_64)   != 0) {
                a4->f0x0_32 = a4->f0x0_32 | *(uint32_u *)(v13 + 8);
                a4->f0x4_32 = a4->f0x4_32 | *(uint32_u *)(v13 + 12);
                a4->f0x8_32 = a4->f0x8_32 | *(uint32_u *)(v13 + 16);
            }
        continue_b10:
            v12 = v12 + 24;
        } while (v11 != v12);
    }
    *(uint64_u *)&local_101[81] = 0;
    *(uint128_u *)&local_101[65] = 0;
    v15 = (void *)a1->f0x30_64;
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        VCALL(v15, 1)(v15, v6, local_110);
        v16 = *(uint64_u *)&local_101[73];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_99 & 0xfffffffffffffff0, (uint64_t)local_101 & 0xfffffffffffffff0);
        }
    } else {
        v16 = 0;
    }
    v17 = *(uint64_u *)&local_101[81];
    *(uint64_u *)&local_99[65] = *(uint64_u *)&local_101[65];
    v18 = (void *)a2 + 1696;
    *(uint64_u *)&local_99[73] = v16;
    *(uint64_u *)&local_99[81] = v17;
    if ((void *)v18 != local_a8) {
        v19 = a2->f0x700_64;
        if (v19 != 0) {
            ((fn_t)v19)(v18, local_a8);
            v16 = *(uint64_u *)&local_99[73];
        }
        if (v16 != 0) {
            ((fn_t)v16)(v18, (uint64_t)local_99 & 0xfffffffffffffff0);
        }
        a2->f0x6f0_64 = *(uint64_u *)&local_99[65];
        a2->f0x6f8_64 = v16;
        v17 = *(uint64_u *)&local_99[81];
        a2->f0x700_64 = v17;
    }
    if (v17 != 0) {
        ((fn_t)v17)((uint64_t)local_99 & 0xfffffffffffffff0);
    }
    v20 = *(uint64_u *)&local_101[81];
    if (v20 != 0) {
        ((fn_t)v20)((uint64_t)local_101 & 0xfffffffffffffff0);
    }
    return v8;
}
