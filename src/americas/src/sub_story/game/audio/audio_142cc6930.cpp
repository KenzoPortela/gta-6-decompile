#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cc6930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/audio/audio_142cc68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee1350.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_146365550::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v9, v16;
    struct s_142cc6930_33 *v2;
    void *v5, *v10, *v11, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31, *v32, *v33, *v34;
    struct s_142cc6930_34 *v6;
    uint64_t v12, v17, v18;
    uint128_t v13, v14;
    uint8_t local_124[4];
    uint8_t local_120[48];
    uint128_t local_f0;
    uint8_t local_e0[67];
    uint8_t local_98[104];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cc6930_34 *)sub_1404dd470(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = this->f0x8_32;
    if (v7 != 0) {
        v8 = v7;
    } else {
        v9 = this->f0xc_32;
        if (v9 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)sub_142ee2ae0(v9);
        }
    }
    *(uint8_t *)local_120 = 0;
    *(uint8_t *)&local_120[8] = 0;
    *(uint8_t *)&local_120[40] = 0;
    *(uint8_t *)&local_120[44] = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_f0)), 0);
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_e0)), 0);
    *(uint32_u *)&local_e0[52] = 0;
    *(v256_u *)&local_e0[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint8_t *)&local_e0[64] = 0;
    }
    *(uint16_u *)&local_e0[65] = 0;
    *(uint32_u *)&local_e0[36] = v8;
    v10 = ((char *)((void *)v6)) + 400;
    *(uint32_u *)&local_e0[32] = this->f0x10_32;
    *(uint32_u *)&local_e0[52] = this->f0x14_32;
    *(uint64_u *)&local_120[40] = (sub_1411bc4b0(0xffffffff, 0) << 32) + 1;
    *(uint32_u *)&local_e0[48] = 0x931119c0;
    v11 = (void *)v6->f0x198_64;
    v12 = VCALL(v11, 1)(v11, 0);
    v13 = *(uint128_t *)&g_14abb6900;
    *(uint32_u *)&local_e0[44] = v12;
    *(uint128_u *)local_e0 = v13;
    *(uint32_u *)&local_e0[56] = 0xa1212100;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(uint128_t *)&g_14abb6900;
    *(uint8_t *)&local_e0[64] = 0;
    *(uint64_u *)&local_98[96] = 0;
    local_f0 = v14;
    *(uint128_u *)&local_98[80] = 0;
    sub_142ee4c60(((struct class_146396d00 *)(v10)), local_124, ((struct s_141819a70_1 *)(local_120)), ((struct s_14006be10_32 *)(local_98)));
    if (*(uint8_t *)local_120 != 1) {
        return;
    }
    v15 = *(ptr_u *)&local_120[24];
    v16 = *(uint32_u *)&local_120[16];
    if (v16 != 0) {
        v17 = ((uint64_t)v16 << 4) + ((uint64_t)v16 << 6);
        v18 = 0;
        do {
            v19 = ((char *)(v15)) + v18;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v19)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v19)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v19)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v19)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v19)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v19)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v19)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v19)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v19)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v19)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v19)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v19)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v19)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v19)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v19)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v18 = v18 + 80;
        } while (v17 != v18);
        v15 = *(ptr_u *)&local_120[24];
    }
    *(uint32_u *)&local_120[20] = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    return;
}
