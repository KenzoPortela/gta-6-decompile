#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453b9ae0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400fef20.h"
#include "americas/src/sub_story/game/vfx/vfx_140765990.h"
#include "americas/src/sub_story/game/system/system_1407659f0.h"
#include "americas/src/sub_story/game/audio/audio_14504dba0.h"
#include "americas/src/sub_story/game/vfx/vfx_145175fc0.h"

uint64_t sub_1453b9ae0(struct s_14504dba0_0 *a1, struct s_1453b9ae0_1 *a2, struct s_1453b9ae0_2 *a3)
{
    uint64_t v1, v3, v5, v8, v11, v16, v17, v18, v21;
    uint32_t v2, v7, v10, v12, v13, v15;
    void *v4, *v6, *v9, *v14, *v19;
    struct s_1451764b0_0 *v20, *v22;
    uint8_t local_44[12];

    v1 = a3->f0x8_64;
    v2 = a3->f0x4_32;
    v3 = v1 + (uint64_t)a3 + 8;
    v4 = (void *)(v1 != 1 ? v3 : 0);
    v5 = (uint64_t)v2 & 0x7fffffff;
    if (v5 == 0) {
        v6 = v4;
    } else {
        v7 = a2->f0x0_32;
        v6 = v4;
        do {
            v8 = v5 >> 1;
            v9 = v6 + ((v8 + (v5 & 0xfffffffffffffffe)) << 2);
            v10 = *(uint32_u *)v9;
            v5 = v7 < v10 ? v8 : ~v8 + v5;
            v6 = (void *)(v7 >= v10 ? (uint64_t)v9 + 12 : (uint64_t)v6);
        } while ((int64_t)v5 > 0);
    }
    if ((uint64_t)v4 + (uint64_t)v2 * 12 == (uint64_t)v6) {
        if (v2 != a3->f0x0_32) {
            v11 = v2;
        } else {
            sub_1407659f0(a3, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v1 = a3->f0x8_64;
            v11 = a3->f0x4_32;
            v3 = v1 + (uint64_t)&a3->f0x8_64;
        }
        v12 = v11 + 1;
        a3->f0x4_32 = v12;
        if (v1 == 1 || v3 == 0) {
            v13 = v12;
        } else {
            sub_140765990(v3 + (uint64_t)(uint32_t)v11 * 12, a2);
            v1 = a3->f0x8_64;
            v13 = a3->f0x4_32;
            v3 = (uint64_t)&a3->f0x8_64 + v1;
        }
        v14 = (void *)((v1 != 1 ? v3 : 0) + (uint64_t)v13 * 12 - 12);
    } else {
        v15 = ((int64_t)((uint64_t)v6 - (uint64_t)v4) >> 2) * -6148914691236517205;
        if (v2 != a3->f0x0_32) {
            v16 = v2;
        } else {
            sub_1407659f0(a3, (v2 > 1 ? v2 >> 1 : 1) + v2);
            v1 = a3->f0x8_64;
            v3 = (uint64_t)&a3->f0x8_64 + v1;
            v16 = a3->f0x4_32;
        }
        v17 = v15;
        v18 = v1 != 1 ? v3 : 0;
        v14 = (void *)(v18 + v17 * 12);
        v19 = (void *)(v18 + v16 * 12);
        if (v18 != 0) {
            sub_145176500(v19, v18 + (uint64_t)((uint32_t)v16 - 1) * 12);
        }
        v20 = v19 - 12;
        if (v20 != v14) {
            v21 = (v17 << 2) + (v17 << 3) - ((v16 << 2) + (v16 << 3)) + 12;
            do {
                v22 = (void *)v20 - 12;
                sub_1451764b0(v20, v22);
                v20 = v22;
                v21 = v21 + 12;
            } while (v21 != 0);
        }
        a3->f0x4_32 = a3->f0x4_32 + 1;
        sub_140765990(local_44, a2);
        sub_1451764b0(v14, local_44);
    }
    sub_14504dba0(a1);
    return (uint64_t)v14;
}
