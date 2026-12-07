#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e33ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/network/network_1414ec640.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145b26940.h"
#include "americas/src/sub_story/game/task/ai_145da2600.h"

uint64_t sub_141e33ff0(void)
{
    struct s_141e33ff0_33 *v1;
    uint32_t v2, v4, v18, v19, v22, v24, v25, v26;
    uint64_t v3, v7, v9, v13, v27, v28, v29, v30, v31;
    struct s_141e33ff0_34 *v5, *v20;
    void *v6, *v8, *v12, *v23, *v32;
    struct s_141e33ff0_36 *v10;
    uint8_t v11, v15;
    struct s_141e33ff0_37 *v14;
    struct s_141e33ff0_38 *v16;
    struct s_141e33ff0_39 *v17;
    struct s_141e33ff0_40 *v21;
    bool v33;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145da2600();
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_68)), 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001ca;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(((char *)(v6)) + v3 + 336) == 458) {
            v5 = ((struct s_14041bc50_35 *)(((char *)(v6)) + v7));
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    if (v5->f0x94_32 != -1) {
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4176;
        v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v11 = v10->f0x8_8;
        v12 = ((char *)((void *)v5)) + 148;
        do {
            if (v11 == 0) {
                sub_1455db994();
            }
            v13 = *(uint64_u *)&g_1492757c0;
            *(uint64_u *)v9 = 0x100000;
            sub_145b26940(v5, v13);
            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v15 = v14->f0x8_8;
            if (v15 != 0) {
                v11 = v15;
            } else {
                sub_1455db994();
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v11 = v16->f0x8_8;
            }
            v17 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            *(uint64_u *)v9 = 0;
            v18 = v17->f0x4_32;
            v19 = *(uint32_u *)v12 + 1;
            for (;;) {
                if (v19 >= v18) {
                    v5 = ((struct s_14041bc50_35 *)(((char *)((void *)v17)) + 96));
                    break;
                }
                v20 = (struct s_141e33ff0_34 *)(v17->f0x8_64 + (uint64_t)v19 * 192);
                if (v20->f0x90_32 == v5->f0x90_32) {
                    v5 = v20;
                    break;
                }
                v19 = v19 + 1;
            }
            v12 = ((char *)((void *)v5)) + 148;
        } while (v5->f0x94_32 != -1);
    }
    v21 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_1492757c0));
    v22 = v21->f0x0_32;
    v23 = (void *)v21->f0x8_64;
    v24 = v22 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)(v22 & 0xfffffff) * 528;
    v28 = (uint64_t)(v25 >> 4) * 528;
    v29 = v28 + ((v25 & 0xf) << 5);
    if (v29 == v27) {
        return v28;
    }
    v30 = v27 + 16;
    v31 = v29 + 16;
    do {
        v32 = ((char *)(v23)) + v31;
        ((struct class_1461ba660 *)((struct class_1461ba660 *)((uint64_t)v32 + 8)))->vf9(*(uint32_u *)v32);
        if (v25 == v24) {
            v28 = v24;
            goto continue_b33;
        }
        v28 = v25 + 1;
        for (;;) {
            v33 = (uint32_t)v28 == v24;
            if ((uint32_t)v28 >= v24) {
                if (v33) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v23)) + (uint64_t)((uint32_t)v28 >> 4) * 528 + ((uint32_t)v28 & 0xf)))) goto continue_b33;
            v28 = (uint32_t)v28 + 1;
        }
        v28 = v24;
    continue_b33:
        v31 = (uint64_t)((uint32_t)v28 >> 4) * 528 + (((uint32_t)v28 & 0xf) << 5) + 16;
        v25 = v28;
    } while (v31 != v30);
    return v28;
}
