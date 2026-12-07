#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbe2a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/task/ai_1406abcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/network_14512a220.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"

void sub_140fbe2a0(struct class_1465f7790 *a1, struct s_144ddfe30_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v16;
    void *v2, *v3, *v4;
    struct s_140fbe2a0_32 *v5, *v9;
    uint64_t v7, v10, v12, v13, v14, v15;
    uint8_t v8, v11;
    uint8_t local_54[20];

    v1 = a1->f0xfc_16;
    v2 = (void *)a1->f0x18_64;
    *(ptr_u *)&local_54[12] = a4;
    *(ptr_u *)&local_54[4] = a3;
    v3 = ((char *)(v2)) + (v1 & 0x1ff);
    v4 = ((char *)(v3)) + 5;
    if (*(uint8_t *)v4 == 0) {
        return;
    }
    v5 = ((struct s_140fbe2a0_32 *)(((char *)(v3)) + 6));
    v6 = 0;
    do {
        sub_144dd3330(((void *)(v5->f0x0_32)), local_54);
        v7 = sub_140fbe420(a1, *(uint32_u *)local_54);
        v8 = v5->f0x4_8;
        if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
            v9 = ((struct s_140fbe2a0_32 *)(((char *)((void *)v5)) + 5));
            if (v8 == 0) {
                v5 = v9;
                goto continue_b4;
            }
            v10 = 0;
            for (;;) {
                v11 = v9->f0x0_8;
                if (v11 < 15) {
                    if (((uint32_t)0x7880 >> ((uint32_t)v11 & 0x1f)) & 1) {
                        v12 = a1->vt->vf9(a1, v9->f0xa_32, 1, 0);
                    } else {
                        v12 = 0;
                    }
                } else {
                    v12 = 0;
                }
                if (v9->f0x9_8 <= 2) {
                    v13 = *(uint64_u *)&g_14ab7ef38;
                    *(uint64_u *)&g_14ab7ef38 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                }
                ((struct class_1465f9120 *)(a1))->sub_144ddfe30(a2, v9->f0x0_8, v9->f0x1_32, v12, 1, *(uint64_u *)&local_54[4], *(uint64_u *)&local_54[12], a5, a6);
                v14 = v5->f0x4_8;
                v10 = v10 + 1;
                v9 = ((struct s_140fbe2a0_32 *)(((char *)((void *)v9)) + 14));
                if (v10 >= v14) break;
            }
        } else {
            v14 = (__clobbered_rcx & 0xffffffffffffff00) | v8;
        }
        v15 = (uint8_t)v14;
        v5 = (struct s_140fbe2a0_32 *)((uint8_t)v14 == 0 ? (uint64_t)v5 + 5 : (uint64_t)v5 + (((uint32_t)(uint8_t)v14 << 4) - v15 - v15) + 5);
    continue_b4:
        v16 = v6 + 1;
        v6 = v16;
    } while (v6 < *(uint8_t *)v4);
    return;
}

int32_t sub_140fbe420(struct class_1465f7790 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_58[24];
    uint8_t local_40[32];

    sub_140fbe4a0(((struct s_1406ab8d0_32 *)(local_58)));
    if ((uint32_t)sub_1406abcf0(((struct s_1406ab8d0_32 *)(local_58)), ((struct class_1465f9120 *)(a1)), a2, 0) != 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)sub_14512a220(((struct s_1406ab8d0_32 *)(local_58)), ((struct class_1465f9120 *)(a1)), __noarg, __noarg);
    }
    *(uint32_u *)&local_58[12] = 0;
    v2 = *(uint64_u *)&local_58[16];
    if (__builtin_expect(!!(((v2 == 0) | ((uint64_t)local_40 == v2)) == 0), 0)) {
        sub_144d9c130(v2);
    }
    return v1;
}

struct s_140fbe4a0_0 *sub_140fbe4a0(struct s_140fbe4a0_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = (uint64_t)a1 + 24;
    a1->f0x8_32 = 1;
    return a1;
}
