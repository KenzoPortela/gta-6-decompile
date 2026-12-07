#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/renderer/renderer_141601e30.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145763630.h"

void class_146310470::vf51()
{
    uint32_t v1, v3, v4, v5, v11, v13, v16;
    void *v2, *v15, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34;
    uint64_t v6, v14, v17, v18, v36;
    struct s_1419e9490_32 *v7;
    struct s_1419e9490_33 *v8;
    struct s_145763630_0 *v9;
    struct s_1419e9490_34 *v10;
    bool v12;
    int32_t v35;

    v1 = this->f0x158_32;
    v2 = (void *)this->f0x160_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 400) {
        v7 = ((struct s_1419e9490_32 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (struct s_1419e9490_33 *)v7->f0x8_64;
            sub_141601e30(((struct s_14148ff70_34 *)(v8)));
            v8->f0x38_64 = (uint64_t)&g_146316cb0;
            v8->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(((void *)(v8->f0x138_64)));
            v9 = (struct s_145763630_0 *)v8->f0x30_64;
            if (v9 != NULL) {
                sub_145763630(v9, ((struct s_145763630_1 *)(((char *)((void *)v8)) + 16)));
            }
            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            sub_1455060a0(v10, v8);
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v8);
            }
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) goto L_b18;
                    v11 = v11 + 1;
                }
                v11 = v3;
            } else {
                v11 = v3;
            }
        L_b18:
            v13 = this->f0x158_32;
            v14 = (uint64_t)(v11 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v11 & 0xf) * 24;
            v7 = (struct s_1419e9490_32 *)(v14 + 16);
            v15 = (void *)this->f0x160_64;
            if (v14 == (uint64_t)(v13 & 0xfffffff) * 400 + (uint64_t)v15) {
                v16 = v13;
                v2 = v15;
                break;
            }
            v4 = v11;
        }
    } else {
        v16 = v1;
    }
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 400;
        v18 = 0;
        for (;;) {
            v19 = ((char *)(v2)) + v18;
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
            v18 = v18 + 400;
            if (v17 == v18) break;
        }
    }
    this->f0x15c_32 = 0;
    v35 = this->f0x16c_32;
    if (v35 >= 1) {
        v36 = (int64_t)v35 + 1;
        do {
            sub_1419e9770(((struct s_14050c330_0 *)(*(uint64_u *)(this->f0x170_64 + (v36 << 3) - 16))));
            v36 = v36 - 1;
        } while (v36 > 1);
    }
    this->f0x149_8 = this->f0x149_8 & 0x7f;
    return;
}
