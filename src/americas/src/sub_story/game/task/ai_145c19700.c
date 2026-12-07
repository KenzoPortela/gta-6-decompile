#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c19700.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141d0c960.h"

void sub_145c19700(struct s_145c19700_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v9, v10, v12, v15, v16, v18, v19, v20;
    void *v3, *v6, *v7, *v11, *v13, *v17, *v21;
    uint32_t v5, v8, v14;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    local_48 = (uint64_t)a4;
    v5 = v4 + v2;
    v6 = v3 + (v4 << 3);
    if (v5 <= a1->f0x0_32) {
        v7 = v3;
        v8 = v4;
    } else {
        sub_141d0c960(a1, v5);
        v4 = a1->f0x4_32;
        v7 = (void *)a1->f0x8_64;
        v8 = v4;
    }
    if (v6 != a2) {
        v9 = (uint64_t)a2 - (uint64_t)v3;
        v10 = v4 << 3;
        v11 = v7 + v10;
        v12 = v9 & 0x7fffffff8;
        v13 = v7 + v12;
        v14 = v8 - (uint32_t)(v9 >> 3);
        v15 = (uint32_t)(v1 >> 3);
        if (v14 >= (uint32_t)(v1 >> 3)) {
            v16 = v15 << 3;
            v17 = v11 - v16;
            memcpy(v11, v17, v16);
            v18 = (uint64_t)v17 - (uint64_t)v13;
            memmove(v11 - v18, v13, v18);
            v19 = v1;
        } else {
            v20 = (uint64_t)v14 << 3;
            memcpy(v11 + (v15 << 3) - v20, v13, v10 - v12);
            v21 = a3 + v20;
            memcpy(v13, a3, v20);
            v13 = v13 + v20;
            a3 = v21;
            v19 = (uint64_t)a4 - (uint64_t)v21;
        }
    } else {
        v13 = v7 + (v4 << 3);
        v19 = v1;
    }
    memcpy(v13, a3, v19);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}
