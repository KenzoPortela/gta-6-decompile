#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/physics/physics_1413baf90.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/task/ai_14173fb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/text/text_14195e3e0.h"
#include "americas/src/sub_story/game/camera/camera_1438494f0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141bab670(struct s_1450bc1b0_1 *a1, struct s_1413bbbb0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141bab670_33 *v1;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    uint8_t local_988[40];
    uint8_t local_960[16];
    uint8_t local_950[21];
    uint8_t local_938[24];

    v1 = (struct s_141bab670_33 *)a6;
    v2 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    v3 = (void *)a7;
    *(uint64_u *)&local_960[8] = 0;
    *(uint64_u *)&local_950[8] = 0;
    *(uint8_t *)&local_988[32] = 1;
    *(uint32_u *)&local_988[36] = 0xffffffff;
    *(uint32_u *)&local_950[16] = 0;
    *(uint8_t *)&local_950[20] = 0;
    *(uint128_t *)local_988 = *(uint128_u *)v1;
    *(uint64_u *)&local_988[16] = v1->f0x10_64;
    *(uint32_u *)&local_988[24] = a4;
    *(uint32_u *)&local_988[28] = a3;
    sub_1450bc1b0(local_960, a1);
    sub_1413bbbb0(local_950, a2);
    *(uint8_t *)&local_950[17] = v2;
    sub_141bab7e0(local_938, local_988);
    if ((v1->f0x7_8 & 1) != 0) {
        sub_1438494f0(local_938, local_988);
    } else {
        sub_141bab7d0(local_938, local_988);
    }
    if (v3 != NULL) {
        *(uint32_u *)v3 = *(uint32_u *)&local_938[20];
    }
    v4 = *(uint32_u *)&local_938[16];
    sub_14173fb60(local_938);
    v5 = *(ptr_u *)&local_950[8];
    if (v5 != NULL) {
        sub_1452e2b10(v5, *(uint16_u *)local_950);
    }
    *(uint64_u *)&local_950[8] = 0;
    v6 = *(ptr_u *)&local_960[8];
    if (v6 != NULL) {
        sub_1452e2b10(v6, *(uint16_u *)local_960);
    }
    return v4;
}

void sub_141bab7d0(struct s_14195e800_0 *a1, struct s_14195e800_1 *a2)
{
    sub_14195e800(a1, a2, 0); return;
}

struct s_141bab7e0_0 *sub_141bab7e0(struct s_141bab7e0_0 *a1, struct s_141bab7e0_1 *a2)
{
    struct s_1450bc1b0_1 *v1;
    struct s_1450caf90_0 *v2;

    *(uint128_t *)a1 = 0;
    a1->f0x10_64 = 0xffffffffffffffff;
    a1->f0x18_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 28) = 0;
        a1->f0x2c_64 = 0;
    }
    a1->f0x34_64 = 0xffffffff00000000;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x60_64 = a2->f0x10_64;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)((void *)a2 + 24);
    v1 = (struct s_1450bc1b0_1 *)a2->f0x30_64;
    a1->f0x80_64 = (uint64_t)v1;
    if (v1 != NULL) {
        a1->f0x78_16 = (uint16_t)sub_1450caf90(v1, (void *)a1 + 128);
    }
    v2 = (struct s_1450caf90_0 *)a2->f0x40_64;
    a1->f0x90_64 = (uint64_t)v2;
    if (v2 != NULL) {
        a1->f0x88_16 = (uint16_t)sub_1450caf90(v2, (void *)a1 + 144);
    }
    a1->f0x9c_8 = a2->f0x4c_8;
    a1->f0x98_32 = a2->f0x48_32;
    a1->f0xa8_64 = 0;
    a1->f0x184_8 = 0;
    *(v256_u *)((void *)a1 + 184) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 408) = 0;
    a1->f0x5d0_64 = 48;
    sub_141773510(a1, a2->f0x30_64);
    return a1;
}
