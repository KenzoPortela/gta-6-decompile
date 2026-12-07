#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9c370.h"
#include "americas/src/sub_story/game/scene/scene_1400fdca0.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"

uint64_t sub_144f9c370(struct s_144f9c370_0 *a1, struct s_144f9c370_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v11;
    uint64_t v2, v5, v10, v12;
    int64_t v4;
    void *v6, *v7, *v8, *v9, *v13, *v14;

    v1 = a2->f0x1c_32;
    v2 = sub_1400fdd60(a3, a1->f0x12c_32, a1->f0x30_32, v1 << 4);
    if ((int32_t)a2->f0xc_32 < 1) {
        return v2;
    }
    v3 = v1 << 3;
    if (v3 == 0) {
        return v2;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a4 + (v4 << 3));
        v7 = a3 + (v5 << 3);
        v8 = *(ptr_u *)v7;
        v9 = *(ptr_u *)(v7 + 8);
        v10 = 0;
        v11 = 1;
        do {
            v12 = v10 << 1;
            v13 = v8 + v12;
            v14 = v9 + v12;
            *(uint8_t *)(v6 + v10) = (uint8_t)((*(uint8_t *)v13 + v11 + (*(uint8_t *)v14 + (uint32_t)*(uint8_t *)(v13 + 1)) + *(uint8_t *)(v14 + 1)) >> 2);
            v10 = v10 + 1;
            v11 = v11 ^ 3;
        } while (v3 != (uint32_t)v10);
        v4 = v4 + 1;
        v5 = v5 + 2;
    } while (v4 < (int32_t)a2->f0xc_32);
    return v3;
}
