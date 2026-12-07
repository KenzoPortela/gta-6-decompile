#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439c15d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643050.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3680.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/renderer/renderer_145092310.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1439c15d0(uint64_t a1, uint32_t a2)
{
    struct s_1439c1610_0 *v1;

    v1 = (struct s_1439c1610_0 *)sub_1451dc340(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1439c1610(v1, a2); return;
}

void sub_1439c1610(struct s_1439c1610_0 *a1, uint32_t a2)
{
    uint32_t v1, v12, v13;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v8, v9;
    struct s_1439c1610_35 *v10;
    struct s_1439c1610_36 *v11;
    uint32_t local_bc;
    uint8_t local_b8[116];

    v1 = a1->f0xcc4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xcc8_64;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint32_u *)(v3 + 4) != a2) {
        if (v4 == 8) {
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) == 0) {
        return;
    }
    v6 = sub_1431ad480(*(uint8_t *)(v2 + (v5 & 0x7fffffff8)));
    sub_14099b2a0((void *)a1 + (uint64_t)(uint8_t)v6 * 224 + 1024, __noarg, 1);
    if ((uint8_t)sub_145092410((uint8_t)v6) == 0) {
        return;
    }
    v7 = (void *)a1->f0x340_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint8_t)sub_140643160((uint8_t)v6);
    v9 = v8 * 120;
    local_bc = *(uint32_u *)(v7 + v9 + 8);
    *(uint128_t *)local_b8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_b8[16] = 0;
    }
    *(v256_u *)&local_b8[20] = *(v256_t *)&g_146175660;
    *(uint64_u *)&local_b8[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[60] = 0x3e8000003e800000;
    *(uint64_u *)&local_b8[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_b8[112] = 0;
    *(v256_u *)&local_b8[80] = v256(0, 0, 0, 0);
    sub_140bb3680(local_b8, v9 + a1->f0x340_64, 0.125f);
    sub_140bb2ba0(a1, local_b8, v8, &local_bc);
    v10 = *(ptr_u *)&local_b8[8];
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_1439c1610_36 *)v10->f0x18_64;
    v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    if (v12 == 1) {
        VCALL(v10, 0)(v10, 1);
    }
    if (v11 == NULL) {
        return;
    }
    v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
    if (v13 != 1) {
        return;
    }
    VCALL(v11, 0)(v11, 1);
    return;
}
