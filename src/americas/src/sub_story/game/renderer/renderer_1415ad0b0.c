#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad0b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bb10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18ce0.h"
#include "americas/src/sub_story/game/text/text_140f18e80.h"
#include "americas/src/sub_story/game/audio/audio_14108e940.h"
#include "americas/src/sub_story/game/audio/audio_1415618b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415acfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ad1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"

void sub_1415ad0b0(struct s_1415ad0b0_0 *a1)
{
    uint32_t v1, v2, v4, v8, v9, v13, v15, v17, v18, v21, v23, v24;
    void *v3, *v6, *v16;
    int16_t v5;
    struct s_143a03970_0 *v7;
    uint8_t v10, v19;
    uint64_t v11, v12, v14, v20, v22;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        a1->f0x2c_32 = 0;
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)a1->f0x30_64;
        v4 = v2 - 1;
        a1->f0x2c_32 = v4;
        v5 = *(uint16_u *)(v3 + ((uint64_t)v4 << 1));
        if (v5 > -1) {
            v6 = (void *)(*(uint64_u *)&g_14ab4e820 + (int64_t)v5 * 288);
            v7 = *(ptr_u *)(v6 + 192);
            if (v7 != NULL) {
                sub_143a03970(v7, v6);
                goto continue_b8;
            }
            sub_140f18e80(v6);
            v8 = (uint32_t)(((uint64_t)v6 - *(uint64_u *)&g_14ab4e820) >> 5) * 0x38e38e39;
            if (*(uint32_u *)&g_14ab4e840 > v8) {
                v9 = v8;
            } else {
                v9 = 0xffffffff;
            }
            v10 = (uint8_t)v9 & 0x1f;
            v11 = v9 >> 5 << 2;
            v12 = *(uint64_u *)&g_14ab4e828 + v11;
            v13 = atomic_and32(v12, rol32(0xfffffffe, v10));
            v14 = *(uint64_u *)&g_14ab4e830;
            v15 = shl32(1, v10);
        } else {
            v16 = (void *)(((uint32_t)(uint16_t)v5 & 0x7fff) * 288 + *(uint64_u *)&g_14ab4e8a0);
            sub_1415ad1e0(v16, 0);
            v17 = (uint32_t)(((uint64_t)v16 - *(uint64_u *)&g_14ab4e8a0) >> 5) * 0x38e38e39;
            if (*(uint32_u *)&g_14ab4e8c0 > v17) {
                v18 = v17;
            } else {
                v18 = 0xffffffff;
            }
            v19 = (uint8_t)v18 & 0x1f;
            v11 = v18 >> 5 << 2;
            v20 = *(uint64_u *)&g_14ab4e8a8 + v11;
            v21 = atomic_and32(v20, rol32(0xfffffffe, v19));
            v14 = *(uint64_u *)&g_14ab4e8b0;
            v15 = shl32(1, v19);
        }
        v22 = v14 + v11;
        v23 = atomic_or32(v22, v15);
    continue_b8:
        v24 = a1->f0x2c_32;
        v2 = v24;
    } while (v2 != 0);
    a1->f0x2c_32 = 0;
    return;
}
