#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14259c2b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14259c2b0(struct s_14259c2b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v10, v13, v14, v15, v17, v19, v20, v22, v23;
    void *v3, *v6, *v7, *v11, *v12, *v16, *v21;
    uint32_t v5, v8, v9, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 2;
    if ((uint32_t)(v1 >> 2) == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v2;
    v6 = v3 + (v4 << 2);
    if (v5 <= a1->f0x0_32) {
        v7 = v3;
        v8 = v4;
    } else {
        local_50 = (uint64_t)a2;
        local_48 = (uint64_t)v6;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v9 = a1->f0x4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v7, a1->f0x8_64, (uint64_t)v9 << 2);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v4 = a1->f0x4_32;
        v8 = v4;
    }
    if (v6 == a2) {
        v11 = v7 + (v4 << 2);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v3;
        v15 = v4 << 2;
        v16 = v7 + v15;
        v17 = v14 & 0x3fffffffc;
        v11 = v7 + v17;
        v18 = v8 - (uint32_t)(v14 >> 2);
        v19 = (uint32_t)(v1 >> 2);
        if (v18 >= (uint32_t)(v1 >> 2)) {
            v20 = v19 << 2;
            v21 = v16 - v20;
            memcpy(v16, v21, v20);
            v22 = (uint64_t)v21 - (uint64_t)v11;
            memmove(v16 - v22, v11, v22);
            v12 = a3;
            v13 = v1;
        } else {
            v23 = (uint64_t)v18 << 2;
            memcpy(v16 + (v19 << 2) - v23, v11, v15 - v17);
            v12 = a3 + v23;
            memcpy(v11, a3, v23);
            v11 = v11 + v23;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 2);
    return;
}
