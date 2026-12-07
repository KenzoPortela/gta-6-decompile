#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144042560.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d59f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

struct s_144042560_0 *sub_144042560(struct s_144042560_0 *a1, struct s_144042560_1 *a2)
{
    uint32_t v1, v2, v9;
    uint64_t v3, v4, v5, v6, v8, v12, v13, v18, v19;
    struct class_14658ff50 *v7;
    uint128_t v10, v11;
    v256_t v14, v15;
    void *v16;
    int32_t v17;
    uint64_t local_38;

    v1 = a2->f0xf0_32;
    *(uint128_u *)a1 = 0;
    if (v1 == 0) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
    } else {
        v5 = (uint64_t)v1 << 4;
        sub_144fc9930(&local_38, 0);
        v4 = sub_144d9c140(8, v5);
        sub_144fd9d80(local_38);
        a1->f0x8_64 = v4;
        a1->f0x0_32 = v1;
        v2 = a1->f0x4_32;
        v3 = v1;
    }
    if (v2 != v1) {
        v6 = (uint64_t)v2 << 4;
        v7 = (struct class_14658ff50 *)(v4 + v6);
        v8 = (v3 << 4) - v6;
        do {
            if (v7 != NULL) {
                ((struct class_1461ac380 *)((struct class_1461ac380 *)v7))->ctor();
                v7->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
            }
            v7 = ((struct class_14658ff50 *)(((char *)((void *)v7)) + 16));
            v8 = v8 - 16;
        } while (v8 != 0);
    }
    a1->f0x4_32 = v1;
    v9 = a2->f0xf0_32;
    *(uint128_u *)&a1->f0x10_32 = 0;
    if (v9 == 0) {
        v10 = 0;
        v11 = 0;
    } else {
        v12 = (uint64_t)v9 << 3;
        sub_144fc9930(&local_38, 0);
        v13 = sub_144d9c140(4, v12);
        ((struct s_144fd9d80_16 * (*)(FD_ANYARGS))sub_144fd9d80)(local_38,   &v11,   &v10);
        a1->f0x18_64 = v13;
        a1->f0x10_32 = v9;
    }
    v14 = concat256_128(v11, v10);
    v15 = v_eq32x8(v14, v14);
    a1->f0x14_32 = v9;
    *(v256_u *)(((char *)((void *)a1)) + 224) = v15;
    v16 = ((char *)((void *)a1)) + 32;
    *(v256_u *)v16 = v15;
    *(v256_u *)(((char *)((void *)a1)) + 64) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 128) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v15;
    *(v256_u *)(((char *)((void *)a1)) + 240) = v15;
    v17 = a2->f0xf0_32;
    a1->f0x110_32 = v17;
    if (v17 != 0) {
        v18 = (int64_t)v17 << 2;
        v19 = 0;
        do {
            *(uint32_u *)(((char *)(v16)) + v19) = *(uint32_u *)(((char *)((void *)a2)) + v19);
            v19 = v19 + 4;
        } while (v18 != v19);
    }
    return a1;
}
