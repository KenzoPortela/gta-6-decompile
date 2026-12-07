#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/script/script_140890730.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc380.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f41fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d452a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"

void sub_143d452c0(struct s_143d452c0_0 *a1, uint32_t a2)
{
    struct s_143d452c0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13;
    struct s_143d452c0_33 *v8;
    uint32_t v9;
    struct s_143d452c0_34 *v17;
    struct s_143d452c0_35 *v18;
    struct s_140f41fc0_0 *v19;

    if (a1->f0x2e0_32 == a2) {
        return;
    }
    v1 = *(ptr_u *)&g_14a922f20;
    if (((a2 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a2) break;
            v6 = v6 + 4;
            if (__builtin_expect(!!(v5 == v6), 1)) {
                return;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a2) break;
            if (v16 > a2) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 != NULL && v8->f0x19_8 == 1) {
        a1->f0x2e0_32 = v8->f0x20_32;
        memcpy((void *)a1 + 976, (void *)v8 + 120, 132);
        v17 = (struct s_143d452c0_34 *)sub_140ddc560(v8->f0x10_64);
        sub_143d452a0(a1, v17->f0x4_32, v17->f0x8_64);
        v18 = (struct s_143d452c0_35 *)sub_144ece580(a1->f0x8_64);
        if (v18 != NULL) {
            sub_140890730(sub_144db6340(v18->f0x9c_32) + 1664, (void *)a1 + 744);
            v19 = (struct s_140f41fc0_0 *)sub_1408a1820(v18->f0x9c_32);
            if (v19 != NULL) {
                sub_140f41fc0(v19, 2, sub_140ef3fb0(v8->f0x10_64)); return;
            }
        }
    }
    return;
}
