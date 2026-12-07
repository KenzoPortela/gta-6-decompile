#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a7ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9590.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/audio/audio_141d04c70.h"
#include "americas/src/sub_story/game/audio/audio_141d04cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_143746b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145a7ce80(struct s_145a7ce80_0 *a1, uint64_t a2, struct s_145a7ce80_2 *a3)
{
    struct s_145a7ce80_33 *v1;
    v256_t v2, v3, v5, v6, v7, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19;
    void *v4, *v8, *v12;
    uint64_t v20, v27, v34;
    struct s_145a7ce80_37 *v21;
    uint32_t v22, v23, v25, v26, v29, v30, v32, v33, v36, v37, v39, v40;
    struct s_145a7ce80_38 *v24;
    struct s_145a7ce80_39 *v28;
    struct s_145a7ce80_40 *v31;
    struct s_145a7ce80_41 *v35;
    struct s_145a7ce80_42 *v38;
    uint64_t local_260;
    uint8_t local_258[32];
    uint8_t local_238[32];
    uint8_t local_218[32];
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint8_t local_1f0[32];
    uint8_t local_1d0[128];
    uint8_t local_150[32];
    uint8_t local_130[128];
    uint8_t local_b0[32];
    uint8_t local_90[41];

    if ((uint64_t)a1->f0x4_32 * 504 + a1->f0x8_64 == a2) {
        sub_143746b20(a1, a3); return;
    }
    v1 = (struct s_145a7ce80_33 *)sub_141d04d90(a1, a2);
    local_1f8 = a3->f0x60_32;
    v2 = *(v256_u *)a3;
    v3 = *(v256_u *)((void *)a3 + 32);
    *(v256_u *)local_218 = *(v256_u *)((void *)a3 + 64);
    *(v256_u *)local_238 = v3;
    *(v256_u *)local_258 = v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1f4 = a3->f0x64_32;
    v4 = (void *)a3 + 104;
    v5 = *(v256_u *)v4;
    *(uint128_u *)v4 = 0;
    *(v256_u *)local_1f0 = v5;
    *(uint128_u *)((void *)a3 + 120) = 0;
    *(uint128_u *)local_1d0 = 0;
    sub_141d04cd0(local_1d0, (void *)a3 + 136);
    *(uint16_u *)&local_1d0[20] = a3->f0x9c_16;
    *(uint32_u *)&local_1d0[16] = a3->f0x98_32;
    v6 = *(v256_u *)((void *)a3 + 192);
    v7 = *(v256_u *)((void *)a3 + 224);
    *(v256_u *)&local_1d0[24] = *(v256_u *)((void *)a3 + 160);
    *(v256_u *)&local_1d0[56] = v6;
    *(v256_u *)&local_1d0[88] = v7;
    *(uint32_u *)&local_1d0[120] = a3->f0x100_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_1d0[124] = a3->f0x104_32;
    v8 = (void *)a3 + 264;
    v9 = *(v256_u *)v8;
    *(uint128_u *)v8 = 0;
    *(v256_u *)local_150 = v9;
    *(uint128_u *)((void *)a3 + 280) = 0;
    *(uint128_u *)local_130 = 0;
    sub_141d04cd0(local_130, (void *)a3 + 296);
    *(uint16_u *)&local_130[20] = a3->f0x13c_16;
    *(uint32_u *)&local_130[16] = a3->f0x138_32;
    v10 = *(v256_u *)((void *)a3 + 352);
    v11 = *(v256_u *)((void *)a3 + 384);
    *(v256_u *)&local_130[24] = *(v256_u *)((void *)a3 + 320);
    *(v256_u *)&local_130[56] = v10;
    *(v256_u *)&local_130[88] = v11;
    *(uint32_u *)&local_130[120] = a3->f0x1a0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_130[124] = a3->f0x1a4_32;
    v12 = (void *)a3 + 424;
    v13 = *(v256_u *)v12;
    *(uint128_u *)v12 = 0;
    local_260 = (uint64_t)&local_b0[16];
    *(v256_u *)local_b0 = v13;
    *(uint128_u *)((void *)a3 + 440) = 0;
    *(uint128_u *)local_90 = 0;
    sub_141d04cd0(local_90, (void *)a3 + 456);
    *(uint16_u *)&local_90[20] = a3->f0x1dc_16;
    *(uint32_u *)&local_90[16] = a3->f0x1d8_32;
    *(uint128_t *)&local_90[24] = *(uint128_u *)((void *)a3 + 480);
    *(uint8_t *)&local_90[40] = a3->f0x1f0_8;
    v1->f0x60_32 = local_1f8;
    v14 = *(v256_u *)local_258;
    v15 = *(v256_u *)local_238;
    *(v256_u *)((void *)v1 + 64) = *(v256_u *)local_218;
    *(v256_u *)((void *)v1 + 32) = v15;
    *(v256_u *)v1 = v14;
    v1->f0x64_32 = local_1f4;
    sub_141d04c70((void *)v1 + 104, local_1f0);
    sub_141d04c70((void *)v1 + 120, &local_1f0[16]);
    sub_1406b9590((void *)v1 + 136, local_1d0);
    v1->f0x98_32 = *(uint32_u *)&local_1d0[16];
    v1->f0x9c_16 = *(uint16_u *)&local_1d0[20];
    v1->f0x100_32 = *(uint32_u *)&local_1d0[120];
    v16 = *(v256_u *)&local_1d0[56];
    *(v256_u *)((void *)v1 + 224) = *(v256_u *)&local_1d0[88];
    v17 = *(v256_u *)&local_1d0[24];
    *(v256_u *)((void *)v1 + 192) = v16;
    *(v256_u *)((void *)v1 + 160) = v17;
    v1->f0x104_32 = *(uint32_u *)&local_1d0[124];
    sub_141d04c70((void *)v1 + 264, local_150);
    sub_141d04c70((void *)v1 + 280, &local_150[16]);
    sub_1406b9590((void *)v1 + 296, local_130);
    v1->f0x138_32 = *(uint32_u *)&local_130[16];
    v1->f0x13c_16 = *(uint16_u *)&local_130[20];
    v1->f0x1a0_32 = *(uint32_u *)&local_130[120];
    v18 = *(v256_u *)&local_130[56];
    *(v256_u *)((void *)v1 + 384) = *(v256_u *)&local_130[88];
    v19 = *(v256_u *)&local_130[24];
    *(v256_u *)((void *)v1 + 352) = v18;
    *(v256_u *)((void *)v1 + 320) = v19;
    v1->f0x1a4_32 = *(uint32_u *)&local_130[124];
    sub_141d04c70((void *)v1 + 424, local_b0);
    sub_141d04c70((void *)v1 + 440, local_260);
    sub_1406b9590((void *)v1 + 456, local_90);
    v1->f0x1dc_16 = *(uint16_u *)&local_90[20];
    v1->f0x1d8_32 = *(uint32_u *)&local_90[16];
    *(uint128_u *)((void *)v1 + 480) = *(uint128_t *)&local_90[24];
    v1->f0x1f0_8 = *(uint8_t *)&local_90[40];
    *(uint32_u *)&local_90[4] = 0;
    v20 = *(uint64_u *)&local_90[8];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0;
    v21 = *(ptr_u *)&local_b0[24];
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            VCALL(v21, 1)(v21);
            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                VCALL(v21, 2)(v21);
            }
        }
    }
    v24 = *(ptr_u *)&local_b0[8];
    if (v24 != NULL) {
        v25 = atomic_add32((uint64_t)&v24->f0x8_32, 0xffffffff);
        if (v25 == 1) {
            VCALL(v24, 1)(v24);
            v26 = atomic_add32((uint64_t)&v24->f0xc_32, 0xffffffff);
            if (v26 == 1) {
                VCALL(v24, 2)(v24);
            }
        }
    }
    *(uint32_u *)&local_130[4] = 0;
    v27 = *(uint64_u *)&local_130[8];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)local_130 = 0;
    *(uint64_u *)&local_130[8] = 0;
    v28 = *(ptr_u *)&local_150[24];
    if (v28 != NULL) {
        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
        if (v29 == 1) {
            VCALL(v28, 1)(v28);
            v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
            if (v30 == 1) {
                VCALL(v28, 2)(v28);
            }
        }
    }
    v31 = *(ptr_u *)&local_150[8];
    if (v31 != NULL) {
        v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v32 == 1) {
            VCALL(v31, 1)(v31);
            v33 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
            if (v33 == 1) {
                VCALL(v31, 2)(v31);
            }
        }
    }
    *(uint32_u *)&local_1d0[4] = 0;
    v34 = *(uint64_u *)&local_1d0[8];
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    *(uint32_u *)local_1d0 = 0;
    *(uint64_u *)&local_1d0[8] = 0;
    v35 = *(ptr_u *)&local_1f0[24];
    if (v35 != NULL) {
        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
        if (v36 == 1) {
            VCALL(v35, 1)(v35);
            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
            if (v37 == 1) {
                VCALL(v35, 2)(v35);
            }
        }
    }
    v38 = *(ptr_u *)&local_1f0[8];
    if (v38 != NULL) {
        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
        if (v39 == 1) {
            VCALL(v38, 1)(v38);
            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
            if (v40 == 1) {
                VCALL(v38, 2)(v38);
            }
        }
    }
    return;
}
