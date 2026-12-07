#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f634b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/script/script_1400c7b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b70.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/scene/scene_140acba60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144f634b0(struct class_146401e50 *a1, void *a2, struct s_14016dfc0_2 *a3, uint32_t a4)
{
    uint32_t v1, v8, v11, v14, v15, v17, v38;
    uint64_t v2, v4, v18, v19;
    void *v3, *v6, *v9, *v16, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35;
    int32_t v5;
    struct s_144f634b0_33 *v7;
    struct s_144f634b0_34 *v10;
    struct s_144f634b0_35 *v12;
    struct s_144f634b0_36 *v13;
    struct s_144f634b0_32 *v36;
    struct s_144f63820_0 *v37;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint8_t local_b4[12];
    uint64_t local_a8;
    uint8_t local_a0[40];
    uint8_t local_64[8];
    uint8_t local_5c[28];

    *(ptr_u *)&local_b4[4] = a2;
    *(uint64_u *)local_64 = 7;
    sub_1400c7c90(a1, local_64, a4);
    v1 = *(uint32_u *)&local_64[4];
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)local_d8 + ((uint64_t)v1 << 2) + 124;
    v3 = (void *)a1 + 240;
    v4 = (uint64_t)local_5c;
    do {
        v5 = *(uint32_u *)v4;
        v6 = v3 + ((int64_t)v5 << 3);
        if ((uint8_t)sub_145028490(*(uint64_u *)v6) != 0) goto continue_b3;
        sub_14016dd90(((uint64_t)(uint32_t)v5 << 5) + 0x14875f1b8, local_a0, a3, a3);
        sub_14016dcf0(*(uint64_u *)&local_b4[4], &local_a8, local_a0);
        sub_140acbf50(v6, &local_a8);
        v7 = (struct s_144f634b0_33 *)local_a8;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v7, 0)(v7, 1);
            }
        }
        sub_1400d7840(local_b4, (uint32_t)v5);
        sub_14016e2f0(v6, *(uint32_u *)local_b4);
        sub_1400cd260(&local_b8, (uint32_t)v5);
        sub_14016dc20(v6, local_b8);
        v9 = *(ptr_u *)&local_a0[32];
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 1);
        }
        v10 = *(ptr_u *)&local_a0[24];
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10, 1);
            }
        }
        v12 = *(ptr_u *)&local_a0[16];
        if (v12 != NULL) {
            v13 = (struct s_144f634b0_36 *)v12->f0x18_64;
            v14 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 0)(v12, 1);
            }
            if (v13 != NULL) {
                v15 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 0)(v13, 1);
                }
            }
        }
        v16 = *(ptr_u *)&local_a0[8];
        v17 = *(uint32_u *)local_a0;
        if (v17 != 0) {
            v18 = ((uint64_t)v17 << 4) + ((uint64_t)v17 << 6);
            v19 = 0;
            do {
                v20 = v16 + v19;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v20 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v20 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v23 = v20 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                    *(uint8_t *)v23 = 128;
                }
                v24 = v20 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                    *(uint8_t *)v24 = 128;
                }
                v25 = v20 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                    *(uint8_t *)v25 = 128;
                }
                v26 = v20 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                    *(uint8_t *)v26 = 128;
                }
                v27 = v20 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v20 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v20 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v20 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v20 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v20 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v20 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v20 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v20 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v19 = v19 + 80;
            } while (v18 != v19);
            v16 = *(ptr_u *)&local_a0[8];
        }
        *(uint32_u *)&local_a0[4] = 0;
        if (v16 != NULL) {
            sub_144d9c130(v16);
        }
    continue_b3:
        v36 = (struct s_144f634b0_32 *)a1->f0x28_64;
        v37 = (struct s_144f63820_0 *)v36->f0x28_64;
        v38 = v36->f0xc_32;
        sub_144f63820(v37);
        sub_1450283f0(v6, v37, v38);
        v4 = v4 + 4;
    } while (v4 != v2);
    return;
}
