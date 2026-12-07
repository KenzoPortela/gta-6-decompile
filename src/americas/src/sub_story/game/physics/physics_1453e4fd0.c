#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e4fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1407f2690.h"
#include "americas/src/sub_story/game/renderer/renderer_141cedde0.h"

void *sub_1453e4fd0(struct s_1453e4fd0_0 *a1)
{
    uint16_t v1, v8;
    void *v2, *v5, *v7, *v14;
    uint64_t v3, v4, v10, v11, v13, v15;
    int64_t v6;
    struct s_1453e4fd0_33 *v9, *v12;
    uint64_t local_10;

    sub_1407f2690(&local_10, *(uint64_u *)(a1->f0x20_64 + 96), a1->f0x9c_32);
    v1 = *(uint16_u *)&g_149e498e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e498e0;
        v3 = local_10;
        v4 = v1;
        v5 = v2;
        v6 = v1;
        do {
            v4 = v4 >> 1;
            v7 = v5 + v4 * 56;
            if (*(uint64_u *)v7 < v3) {
                v4 = ~v4 + v6;
                v5 = v7 + 56;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 != (uint64_t)v2 + (uint64_t)v1 * 56 && *(uint64_u *)v5 == v3) {
            return v5 + 8;
        }
    }
    v8 = *(uint16_u *)&g_149e49900;
    if (v8 == 0) {
        return NULL;
    }
    v9 = *(ptr_u *)&g_149e498f8;
    v10 = local_10;
    v11 = v8;
    v12 = v9;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 4);
        v15 = *(uint64_u *)v14;
        v11 = v15 >= v10 ? v13 : ~v13 + v11;
        v12 = (struct s_1453e4fd0_33 *)(v15 < v10 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v9 + ((uint32_t)v8 << 4) && v12->f0x0_64 == v10) {
        return (void *)v12->f0x8_64;
    }
    return NULL;
}
