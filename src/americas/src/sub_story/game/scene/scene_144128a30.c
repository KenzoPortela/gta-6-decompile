#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128a30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"

void *sub_144128a30(struct s_144128a30_0 *a1)
{
    uint32_t v1, v9;
    void *v2, *v4, *v15, *v17;
    float v3, v6, v10, v11, v12, v18;
    uint64_t v5, v7, v8, v13, v14, v16;

    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return NULL;
    }
    if (v1 == 1) {
        return (void *)a1 + 20;
    }
    v2 = (void *)a1 + 20;
    v3 = 0.0f;
    v4 = (void *)a1 + 28;
    v5 = v1;
    for (;;) {
        v6 = v3 + *(float_u *)v4;
        if (v5 != 1) {
            v3 = v6;
            v4 = v4 + 12;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v7 = *(uint64_u *)&g_14ab7ef38;
    v8 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v9 = v1 - 1;
    *(uint64_u *)&g_14ab7ef38 = v8;
    if (v1 == 1) {
        return v2;
    }
    v10 = v6 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
    v11 = v10;
    v12 = a1->f0x1c_f32;
    if (v12 > v10) {
        return v2;
    }
    v14 = (uint64_t)v9 * 12;
    v13 = (uint64_t)v9 - 1;
    v15 = (void *)a1 + v14 + 8;
    v16 = 0;
    v17 = v2;
    for (;;) {
        if (v13 == v16) {
            v16 = v9;
            v17 = v15;
            break;
        }
        v18 = v11 - v12;
        v12 = *(float_u *)(v17 + 20);
        v17 = v17 + 12;
        v16 = v16 + 1;
        if (v12 > v18) break;
        v11 = v18;
    }
    return (void *)(v16 < v9 ? (uint64_t)v17 : (uint64_t)v2 + v14);
}
