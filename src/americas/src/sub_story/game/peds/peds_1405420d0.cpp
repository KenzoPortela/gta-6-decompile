#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1405420d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1405420d0_0 *sub_1405420d0(struct s_1405420d0_0 *a1, struct s_1405420d0_1 *a2)
{
    v256_t v1, v6, v13;
    struct s_1450caf90_0 *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;
    struct s_1450caf90_0 *v5;
    uint32_t v7, v15, v19;
    void *v8, *v10, *v14, *v16, *v18, *v20;
    uint64_t v9, v17, v21;
    struct s_1450caf90_0 *v11;
    struct s_1450caf90_0 *v12;
    struct s_1450caf90_0 *v22;

    v1 = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)a1 = v1;
    v2 = (struct s_1450caf90_0 *)a2->f0x30_64;
    a1->f0x30_64 = (uint64_t)v2;
    if (v2 != NULL) {
        sub_1450caf90(v2, ((char *)((void *)a1)) + 48);
    }
    v3 = (struct s_1450caf90_0 *)a2->f0x38_64;
    a1->f0x38_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_1450caf90(v3, ((char *)((void *)a1)) + 56);
    }
    v4 = (struct s_1450caf90_0 *)a2->f0x40_64;
    a1->f0x40_64 = (uint64_t)v4;
    if (v4 != NULL) {
        sub_1450caf90(v4, ((char *)((void *)a1)) + 64);
    }
    v5 = (struct s_1450caf90_0 *)a2->f0x48_64;
    a1->f0x48_64 = (uint64_t)v5;
    if (v5 != NULL) {
        sub_1450caf90(v5, ((char *)((void *)a1)) + 72);
    }
    memcpy(((char *)((void *)a1)) + 80, ((char *)((void *)a2)) + 80, 260);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x158_64 = 0;
    }
    a1->f0x158_64 = a2->f0x158_64;
    v6 = *(v256_u *)(((char *)((void *)a2)) + 384);
    *(v256_u *)(((char *)((void *)a1)) + 352) = *(v256_u *)(((char *)((void *)a2)) + 352);
    *(v256_u *)(((char *)((void *)a1)) + 384) = v6;
    a1->f0x1a0_64 = a2->f0x1a0_64;
    *(uint128_u *)&a1->f0x1a8_32 = 0;
    v7 = a2->f0x1ac_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x1b0_64;
        v9 = (uint64_t)v7 << 3;
        v10 = (void *)sub_144d9c140(8, v9);
        a1->f0x1b0_64 = (uint64_t)v10;
        if (v10 == NULL) {
            __trap("bp");
        }
        a1->f0x1a8_32 = v7;
        memcpy(v10, v8, v9);
        a1->f0x1ac_32 = v7;
    }
    v11 = (struct s_1450caf90_0 *)a2->f0x1b8_64;
    a1->f0x1b8_64 = (uint64_t)v11;
    if (v11 != NULL) {
        sub_1450caf90(v11, ((char *)((void *)a1)) + 440);
    }
    v12 = (struct s_1450caf90_0 *)a2->f0x1c0_64;
    a1->f0x1c0_64 = (uint64_t)v12;
    if (v12 != NULL) {
        sub_1450caf90(v12, ((char *)((void *)a1)) + 448);
    }
    v13 = *(v256_u *)(((char *)((void *)a2)) + 456);
    *(v256_u *)(((char *)((void *)a1)) + 480) = *(v256_u *)(((char *)((void *)a2)) + 480);
    *(v256_u *)(((char *)((void *)a1)) + 456) = v13;
    v14 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v14 = 0;
    v15 = a2->f0x204_32;
    if (v15 != 0) {
        v16 = (void *)a2->f0x208_64;
        v17 = (uint64_t)v15 << 3;
        sub_141e07720(((struct s_14082a380_0 *)(v14)), v15);
        memcpy(((void *)(a1->f0x208_64)), v16, v17);
        a1->f0x204_32 = v15;
    }
    v18 = ((char *)((void *)a1)) + 528;
    *(uint128_t *)v18 = 0;
    v19 = a2->f0x214_32;
    if (v19 != 0) {
        v20 = (void *)a2->f0x218_64;
        v21 = (uint64_t)v19 << 3;
        sub_141e07720(((struct s_14082a380_0 *)(v18)), v19);
        memcpy(((void *)(a1->f0x218_64)), v20, v21);
        a1->f0x214_32 = v19;
    }
    a1->f0x220_32 = a2->f0x220_32;
    v22 = (struct s_1450caf90_0 *)a2->f0x228_64;
    a1->f0x228_64 = (uint64_t)v22;
    if (v22 != NULL) {
        sub_1450caf90(v22, ((char *)((void *)a1)) + 552);
    }
    a1->f0x230_8 = a2->f0x230_8;
    a1->f0x234_32 = a2->f0x234_32;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x240_64))->ctor();
    a1->f0x240_64 = (uint64_t)&g_14641c978;
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    a1->f0x280_32 = a2->f0x280_32;
    a1->f0x284_32 = a2->f0x284_32;
    *(uint128_u *)(((char *)((void *)a1)) + 648) = 0;
    a1->f0x298_64 = 0;
    a1->f0x2a0_32 = 0xffffff;
    *(uint128_u *)&a1->f0x298_64 = *(uint128_u *)(((char *)((void *)a2)) + 664);
    *(uint128_u *)(((char *)((void *)a1)) + 680) = 0;
    a1->f0x2b8_16 = a2->f0x2b8_16;
    a1->f0x2c0_64 = a2->f0x2c0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 712) = 0;
    a1->f0x2d8_32 = a2->f0x2d8_32;
    a1->f0x2dc_32 = a2->f0x2dc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 736) = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x2f8_32 = 0xffffff;
    *(uint128_t *)&a1->f0x2f0_64 = *(uint128_t *)(((char *)((void *)a2)) + 752);
    *(uint128_t *)(((char *)((void *)a1)) + 768) = 0;
    a1->f0x310_16 = a2->f0x310_16;
    a1->f0x328_32 = a2->f0x328_32;
    *(uint128_u *)(((char *)((void *)a1)) + 792) = *(uint128_u *)(((char *)((void *)a2)) + 792);
    *(uint128_t *)(((char *)((void *)a1)) + 816) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 832) = *(uint128_t *)(((char *)((void *)a2)) + 832);
    *(uint128_t *)(((char *)((void *)a1)) + 848) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 864) = *(uint128_t *)(((char *)((void *)a2)) + 864);
    *(uint128_t *)(((char *)((void *)a1)) + 880) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = *(uint128_t *)(((char *)((void *)a2)) + 896);
    *(uint128_t *)(((char *)((void *)a1)) + 912) = *(uint128_t *)(((char *)((void *)a2)) + 912);
    a1->f0x3a0_64 = a2->f0x3a0_64;
    ((struct class_1465c1168 *)((struct class_1465c1168 *)&a1->f0x3b0_64))->ctor();
    a1->f0x3b0_64 = (uint64_t)&g_14641c978;
    *(uint128_t *)(((char *)((void *)a1)) + 992) = 0;
    a1->f0x3f0_32 = a2->f0x3f0_32;
    a1->f0x3f4_32 = a2->f0x3f4_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1016) = 0;
    a1->f0x408_64 = 0;
    a1->f0x410_32 = 0xffffff;
    *(uint128_u *)&a1->f0x408_64 = *(uint128_u *)(((char *)((void *)a2)) + 1032);
    *(uint128_u *)(((char *)((void *)a1)) + 1048) = 0;
    a1->f0x428_16 = a2->f0x428_16;
    a1->f0x430_64 = a2->f0x430_64;
    *(uint128_u *)(((char *)((void *)a1)) + 1080) = 0;
    a1->f0x448_32 = a2->f0x448_32;
    a1->f0x44c_32 = a2->f0x44c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = 0;
    a1->f0x460_64 = 0;
    a1->f0x468_32 = 0xffffff;
    *(uint128_t *)&a1->f0x460_64 = *(uint128_t *)(((char *)((void *)a2)) + 1120);
    *(uint128_t *)(((char *)((void *)a1)) + 1136) = 0;
    a1->f0x480_16 = a2->f0x480_16;
    a1->f0x498_32 = a2->f0x498_32;
    *(uint128_u *)(((char *)((void *)a1)) + 1160) = *(uint128_u *)(((char *)((void *)a2)) + 1160);
    *(uint128_t *)(((char *)((void *)a1)) + 1184) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = *(uint128_t *)(((char *)((void *)a2)) + 1200);
    *(uint128_t *)(((char *)((void *)a1)) + 1216) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1232) = *(uint128_t *)(((char *)((void *)a2)) + 1232);
    *(uint128_t *)(((char *)((void *)a1)) + 1248) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = *(uint128_t *)(((char *)((void *)a2)) + 1264);
    *(uint128_t *)(((char *)((void *)a1)) + 1280) = *(uint128_t *)(((char *)((void *)a2)) + 1280);
    a1->f0x510_64 = a2->f0x510_64;
    return a1;
}
