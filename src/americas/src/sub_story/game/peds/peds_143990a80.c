#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_1406c1660.h"
#include "americas/src/sub_story/game/peds/peds_140bb2ba0.h"
#include "americas/src/sub_story/game/audio/audio_140d85c60.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143990a80(struct s_143990a80_0 *a1, struct s_1431ad3c0_1 *a2, void *a3)
{
    struct s_143990a80_33 *v1;
    uint32_t v2, v12, v13;
    uint8_t v3, v4, v5;
    uint64_t v6, v7, v8, v9;
    struct s_143990a80_36 *v10;
    struct s_143990a80_37 *v11;
    uint8_t local_98[116];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_143990a80_33 *)sub_144f12500(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 != NULL && (v1->f0x216_8 & 0x20) != 0) {
        return;
    }
    *(uint128_t *)local_98 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_98[16] = 0;
    }
    *(v256_u *)&local_98[20] = *(v256_t *)&g_146175660;
    *(uint64_u *)&local_98[52] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[60] = 0x3e8000003e800000;
    *(uint64_u *)&local_98[68] = 0xbf800000bf800000;
    *(uint32_u *)&local_98[112] = 0;
    *(v256_u *)&local_98[80] = v256(0, 0, 0, 0);
    if (a3 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v4 = *(uint8_t *)a3;
        v5 = v4 & 1;
        v3 = v5;
        *(uint8_t *)&local_98[113] = (v4 >> 1) & 1;
        a1->f0xeb0_8 = (a1->f0xeb0_8 & 0xfe) | v5;
        if ((*(uint8_t *)a3 & 4) != 0) {
            a1->f0x339_8 = a1->f0x339_8 | ((uint8_t)((uint32_t)1 << (*(uint8_t *)(a3 + 1) & 0x1f)) & 0xf);
        }
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | *(uint8_t *)(a3 + 1);
    }
    if ((uint8_t)sub_1431ad3c0(local_98, a2) != 0) {
        sub_140bb2ba0(a1, local_98, v2, 0);
    }
    if (v3 != 0) {
        if ((uint8_t)v2 != 0) {
            v6 = sub_1450bea70(0, 0);
            sub_140d85c60(a1, 0, (uint32_t)v6, 0);
            if ((uint8_t)v2 == 1) goto L_b18;
        }
        v7 = sub_1450bea70(0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        sub_140d85c60(a1, 1, (uint32_t)v7, 0);
        if ((uint8_t)v2 != 2) {
        L_b18:
            v8 = sub_1450bea70(0, (__clobbered_rdx & 0xffffffffffffff00) | 2);
            sub_140d85c60(a1, 2, (uint32_t)v8, 0);
            if ((uint8_t)v2 == 3) goto L_b20;
        }
        v9 = sub_1450bea70(0, (__clobbered_rdx & 0xffffffffffffff00) | 3);
        sub_140d85c60(a1, 3, (uint32_t)v9, 0);
    L_b20:
        a1->f0x338_8 = a1->f0x338_8 | 1;
    }
    v10 = *(ptr_u *)&local_98[8];
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_143990a80_37 *)v10->f0x18_64;
    v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
    if (v12 == 1) {
        VCALL(v10, 0)(v10, 1);
    }
    if (v11 != NULL) {
        v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    return;
}
