#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438187c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/network/network_1400fad60.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_140a31c10.h"
#include "americas/src/sub_story/game/task/ai_1411e1d70.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/peds/peds_1437e7220.h"
#include "americas/src/sub_story/game/peds/peds_1437e7330.h"
#include "americas/src/sub_story/game/renderer/renderer_143d43720.h"

int32_t sub_1438187c0(struct s_1438187c0_0 *a1, struct s_143d43720_0 *a2, struct s_1438187c0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v11, v12, v15, v17, v18, v23, v24, v25, v26;
    int64_t v3;
    struct s_1438187c0_32 *v4;
    uint32_t v5, v21, v22;
    struct s_141a1fce0_0 *v6;
    struct s_1438187c0_33 *v7;
    struct s_1438187c0_34 *v8;
    uint8_t v9, v13, v14, v19, v20;
    void *v10, *v16;

    v1 = a1->f0xc_32 - 1;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1;
        v2 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v3 << 3));
            if (v4 == NULL) goto continue_b4;
            v5 = v4->f0x80_32;
            if (v5 != a3->f0x20_32) goto continue_b4;
            v6 = *(ptr_u *)&g_1493f35b0;
            if (v6 != NULL) {
                v7 = (struct s_1438187c0_33 *)sub_141a1fce0(v6, v4->f0x84_32);
                if (v7 != NULL && v7->f0x19_8 == 1) {
                    v8 = (struct s_1438187c0_34 *)sub_14073b020(v7->f0x10_64);
                    sub_143d43720(a2, v8->f0x4_32, v8->f0x8_64, v5);
                }
            }
            sub_1437e7220(a1, (uint32_t)v3);
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        continue_b4:
            if (v3 > 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    v9 = a3->f0x6e_8;
    v10 = (void *)a3->f0x40_64;
    if (v9 != 0) {
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            sub_1437e7330(a1, *(uint64_u *)(v10 + v12));
            v12 = v12 + 8;
        } while (v11 != v12);
        v13 = a3->f0x6e_8;
        v10 = (void *)a3->f0x40_64;
    } else {
        v13 = 0;
    }
    v14 = a3->f0x6f_8;
    v15 = v13;
    if (v14 != 0) {
        v16 = v10 + (v15 << 3);
        v17 = (uint32_t)v14 << 3;
        v18 = 0;
        do {
            sub_1437e7330(a1, *(uint64_u *)(v16 + v18));
            v18 = v18 + 8;
        } while (v17 != v18);
        v19 = a3->f0x6e_8;
        v13 = v19;
        v20 = a3->f0x6f_8;
        v10 = (void *)a3->f0x40_64;
        v15 = v19;
    } else {
        v20 = 0;
    }
    v21 = a3->f0x3c_32;
    v22 = v13 + (uint32_t)v20;
    v23 = v21 - v22;
    if (v21 != v22) {
        v24 = v23 << 3;
        v25 = (uint64_t)v10 + (v15 << 3) + ((uint64_t)v20 << 3);
        v26 = 0;
        for (;;) {
            sub_1437e7330(a1, *(uint64_u *)(v25 + v26));
            v26 = v26 + 8;
            if (v24 == v26) break;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
