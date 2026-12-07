#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453de3f0.h"

int32_t sub_1453de3f0(uint32_t a1, struct s_1453de3f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v2, *v5;
    struct s_1453de3f0_1 *v3;
    uint64_t v17, v18;

    v1 = ~a1;
    if (((((uint8_t)(uint64_t)a2 & 3) == 0) | ((uint32_t)a3 == 0)) == 0) {
        v2 = (void *)a2 + 1;
        for (;;) {
            v3 = (void *)a2 + 1;
            v1 = (v1 >> 8) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(a2->f0x0_8 ^ (uint8_t)v1) << 2));
            v4 = (uint32_t)a3 - 1;
            if ((uint32_t)a3 == 1) {
                a3 = v4;
                a2 = v3;
                break;
            }
            v5 = v2 + 1;
            if (((uint32_t)(uint64_t)v2 & 3) == 0) {
                a3 = v4;
                a2 = v3;
                break;
            }
            a2 = v3;
            a3 = v4;
            v2 = v5;
        }
    }
    if ((uint32_t)a3 >= 32) {
        for (;;) {
            v6 = v1 ^ a2->f0x0_32;
            v7 = (uint32_t)a3 - 32;
            v8 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v6 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v6 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v6 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v6 >> 24) << 2)) ^ a2->f0x4_32;
            v9 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v8 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v8 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v8 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v8 >> 24) << 2)) ^ a2->f0x8_32;
            v10 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v9 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v9 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v9 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v9 >> 24) << 2)) ^ a2->f0xc_32;
            v11 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v10 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v10 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v10 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v10 >> 24) << 2)) ^ a2->f0x10_32;
            v12 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v11 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v11 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v11 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v11 >> 24) << 2)) ^ a2->f0x14_32;
            v13 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v12 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v12 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v12 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v12 >> 24) << 2)) ^ a2->f0x18_32;
            v14 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v13 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v13 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v13 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v13 >> 24) << 2)) ^ a2->f0x1c_32;
            a2 = (void *)a2 + 32;
            v1 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v14 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v14 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v14 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v14 >> 24) << 2));
            if (v7 > 31) {
                a3 = v7;
            } else {
                a3 = v7;
                break;
            }
        }
    }
    if ((uint32_t)a3 < 4) {
        v1 = v1;
    } else {
        for (;;) {
            v15 = v1 ^ a2->f0x0_32;
            v16 = (uint32_t)a3 - 4;
            v1 = *(uint32_u *)(g_1461895a0 + ((uint64_t)((v15 >> 8) & 0xff) << 2)) ^ *(uint32_u *)(g_1461899a0 + ((uint64_t)(v15 & 0xff) << 2)) ^ *(uint32_u *)(g_1461891a0 + ((uint64_t)((v15 >> 16) & 0xff) << 2)) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(v15 >> 24) << 2));
            if (v16 > 3) {
                a2 = (void *)a2 + 4;
                a3 = v16;
            } else {
                a3 = v16;
                a2 = (void *)a2 + 4;
                break;
            }
        }
    }
    if (__builtin_expect(!!((uint32_t)a3 != 0), 0)) {
        v17 = 0;
        for (;;) {
            v18 = v17 + 1;
            v1 = (v1 >> 8) ^ *(uint32_u *)(g_146188da0 + ((uint64_t)(*(uint8_t *)((void *)a2 + v17) ^ (uint8_t)v1) << 2));
            if ((uint32_t)a3 == (uint32_t)v18) break;
            v17 = v18;
        }
    }
    return ~v1;
}
