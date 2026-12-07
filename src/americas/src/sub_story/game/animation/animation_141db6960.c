#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db6960.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/frontend/frontend_140c888d0.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d170.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_141db6960(void)
{
    struct s_141db6960_32 *v1;
    uint32_t v2, v4, v19, v20, v21, v22, v23, v25, v28, v29, v30, v31, v32, v34, v35, v36;
    uint64_t v3, v7, v10, v11, v13, v14, v16, v18, v24, v26, v33, v37;
    struct s_141db6960_33 *v5;
    void *v6, *v27;
    struct s_141db6960_34 *v8;
    int32_t v9, v12, v15;
    struct s_141db6960_36 *v17;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    sub_145eb39f0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff00000197;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 407) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_78);
    if (v5->f0x94_32 != -1) {
        sub_145a4d170(*(uint64_u *)&g_14abcd240, v5, *(uint64_u *)&g_14763b048);
    }
    v8 = *(ptr_u *)&g_14763b048;
    v9 = v8->f0xe4_32;
    if (v9 >= 1) {
        v10 = (int64_t)v9 * 704;
        v11 = 0;
        do {
            sub_14129c230(v8->f0xe8_64 + v11);
            v11 = v11 + 704;
        } while (v10 != v11);
    }
    v12 = v8->f0xd4_32;
    if (v12 >= 1) {
        v13 = (int64_t)v12 * 88;
        v14 = 0;
        do {
            sub_14129c2c0(*(uint64_u *)(*(uint64_u *)&g_14763b048 + 216) + v14, 0, 0);
            v14 = v14 + 88;
        } while (v13 != v14);
        v8 = *(ptr_u *)&g_14763b048;
    }
    v15 = v8->f0x10c_32;
    if (v15 >= 1) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)&g_14763b048;
            v18 = v17->f0x110_64 + (v16 << 3);
            v19 = *(uint32_u *)v18;
            v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
            v22 = (v21 >> 16) ^ v21;
            for (;;) {
                v23 = v17->f0x168_32;
                if (v23 == 0) goto continue_b23;
                v24 = v17->f0x170_64;
                v25 = v23 - 1;
                v26 = v22 & v25;
                v27 = (void *)(v24 + (v26 << 4));
                v28 = *(uint32_u *)v27;
                if (v28 != v19) {
                    v29 = v28;
                    while (v29 != 0) {
                        v26 = (uint32_t)(((uint64_t)v27 - v24 + 16) >> 4) & v25;
                        v27 = (void *)(v24 + (v26 << 4));
                        v30 = *(uint32_u *)v27;
                        if (v30 == v19) goto L_b29;
                        v29 = v30;
                    }
                    if (v17->f0x16c_32 == v23 * 75 / 100) goto continue_b23;
                    *(uint32_u *)v27 = v19;
                    v17->f0x16c_32 = v17->f0x16c_32 + 1;
                    v24 = v17->f0x170_64;
                    v31 = (uint32_t)(((uint64_t)v27 - v24) >> 4);
                    v32 = v17->f0x168_32;
                    if (v32 == v31) {
                        v33 = v31;
                        break;
                    }
                    v33 = v31;
                    for (;;) {
                        if (*(uint32_u *)(v24 + ((uint64_t)(uint32_t)v33 << 4)) != 0) goto break_b32;
                        v34 = (uint32_t)v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            goto break_b32;
                        }
                        v33 = v34;
                    }
                }
                for (;;) {
                L_b29:
                    if (v23 == (uint32_t)v26) {
                        v33 = v23;
                        goto break_b32;
                    }
                    v33 = (uint32_t)v26;
                    if (*(uint32_u *)(v24 + (v33 << 4)) != 0) goto break_b32;
                    v26 = (uint32_t)v26 + 1;
                }
            continue_b23:
                sub_140c888d0((void *)v17 + 360, v23 << 1);
            }
        break_b32:
            v16 = v16 + 1;
            *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v33 << 4) + 8) = v18;
        } while (v16 != (uint64_t)v15);
        v8 = *(ptr_u *)&g_14763b048;
    }
    v35 = v8->f0x40_32;
    if (v8->f0x138_32 < v35) {
        sub_145791040((void *)v8 + 312, v35);
        v8 = *(ptr_u *)&g_14763b048;
    }
    v36 = v8->f0x44_32;
    if (v8->f0x148_32 < v36) {
        sub_145791040((void *)v8 + 328, v36);
        v8 = *(ptr_u *)&g_14763b048;
        v37 = v8->f0x44_32;
    } else {
        v37 = v36;
    }
    if (v8->f0x158_32 < (uint32_t)v37) {
        sub_145791040((void *)v8 + 344, v37); return;
    }
    return;
}
