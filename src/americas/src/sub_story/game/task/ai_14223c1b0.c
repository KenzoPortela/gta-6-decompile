#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14223c1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14223c1b0_0 *sub_14223c1b0(struct s_14223c1b0_0 *a1, struct s_14223c1b0_1 *a2, struct s_14223c1b0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint64_t v1, v11;
    uint32_t v2, v3, v6, v9;
    void *v4, *v5, *v12;
    struct s_14223c1b0_34 *v7;
    struct s_14223c1b0_36 *v8;
    struct s_1450caf90_0 *v10;
    v256_t v13;

    v1 = a6;
    v2 = a7;
    v3 = a8;
    v4 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (void *)*(uint64_t __seg_gs *)0x58;
    v6 = *(uint32_u *)v4;
    v7 = *(ptr_u *)v5;
    a1->f0x0_32 = a4;
    if (*(uint8_t *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x4_32 = v6;
    a1->f0x8_64 = v1;
    a1->f0x10_32 = v2;
    a1->f0x14_32 = v3;
    v8 = (struct s_14223c1b0_36 *)a3->f0x0_64;
    a1->f0x20_64 = (uint64_t)v8;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
    }
    a1->f0x28_32 = a3->f0x8_32;
    sub_145072400((void *)a1 + 48, (void *)a3 + 16);
    v10 = (struct s_1450caf90_0 *)a3->f0x50_64;
    a1->f0x70_64 = (uint64_t)v10;
    if (v10 != NULL) {
        sub_1450caf90(v10, (void *)a1 + 112);
    }
    a1->f0x88_32 = a3->f0x68_32;
    *(uint128_u *)((void *)a1 + 120) = *(uint128_u *)((void *)a3 + 88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = v7->f0x1448_64;
    if (v11 == 0) {
        a1->f0x90_64 = 0;
    }
    a1->f0x90_64 = a3->f0x70_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = v7->f0x1448_64;
    }
    if (v11 == 0) {
        a1->f0x98_64 = 0;
    }
    v12 = (void *)a1 + 232;
    a1->f0x98_64 = a3->f0x78_64;
    v13 = *(v256_u *)((void *)a3 + 148);
    *(v256_u *)((void *)a1 + 160) = *(v256_u *)((void *)a3 + 128);
    *(v256_u *)((void *)a1 + 180) = v13;
    a1->f0xe0_64 = 0;
    if ((int8_t)a2->f0xf_8 < 0) {
        *(uint128_u *)v12 = *(uint128_u *)a2;
    } else {
        sub_1401bd1f0(v12, a2->f0x0_64, a2->f0x8_16);
    }
    a1->f0xf8_32 = a2->f0x10_32;
    a1->f0x100_32 = 1;
    return a1;
}
