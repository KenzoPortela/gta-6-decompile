#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bb28f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ad0.h"
#include "americas/src/sub_story/game/peds/peds_140bb2b60.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ba0.h"
#include "americas/src/sub_story/game/peds/peds_140bb3680.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140bb28f0(struct s_140bb28f0_0 *a1)
{
    struct s_140bb28f0_33 *v1;
    float v2, v4, v5;
    uint64_t v3, v6;
    void *v7;
    struct s_140bb28f0_36 *v8;
    struct s_140bb28f0_37 *v9;
    uint32_t v10, v11;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[116];

    local_a0 = 0;
    sub_140bb2b60(a1->f0x8_64, a1->f0xe0_32, &local_a0, local_a8);
    v1 = (struct s_140bb28f0_33 *)local_a0;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140bb2ad0((void *)a1 + 216) == 0) {
        return;
    }
    v2 = v1->f0x178_f32;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = a1->f0x994_f32;
    v5 = (v1->f0x17c_f32 - v2) * 3.051851e-5f;
    v6 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if (!(v4 > f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v5, v2)) || (a1->f0xa18_8 & 1) != 0) {
        return;
    }
    sub_140d85c60(a1, __noarg, (__clobbered_r8 & 0xffffffffffffff00) | 6, 0);
    *(uint128_t *)local_98 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)v1 + 360;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_98[16] = 0;
    }
    *(v256_u *)&local_98[20] = *(v256_t *)&g_146175660;
    *(uint64_u *)&local_98[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[60] = 0x3e8000003e800000;
    *(uint64_u *)&local_98[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_98[112] = 0;
    *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
    sub_140bb3680(local_98, v7, 0.125f);
    if ((uint8_t)sub_140bb2ba0(a1, local_98, (__clobbered_r8 & 0xffffffffffffff00) | 3, 0) != 0) {
        a1->f0xeb0_8 = a1->f0xeb0_8 & 0xfb;
    }
    v8 = *(ptr_u *)&local_98[8];
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_140bb28f0_37 *)v8->f0x18_64;
    v10 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
    if (v10 == 1) {
        VCALL(v8, 0)(v8, 1);
    }
    if (v9 != NULL) {
        v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    return;
}
