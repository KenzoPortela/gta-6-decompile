#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9c280.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int32_t sub_144f9c280(struct s_144f9c280_0 *a1, void *a2, struct s_144f9c280_2 *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2;
    void *v3, *v6, *v7, *v8, *v9, *v11, *v12, *v13;
    uint64_t v4, v5, v10, v14;

    v1 = a5;
    if (v1 < 1) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0x30_32;
    if (v2 == 0) {
        return (uint64_t)(uint32_t)v1;
    }
    v3 = *(ptr_u *)(a1->f0x1c8_64 + 16);
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = (uint64_t)(uint32_t)a4 << 3;
        v6 = *(ptr_u *)(a3->f0x0_64 + v5);
        v7 = *(ptr_u *)(a3->f0x8_64 + v5);
        v8 = *(ptr_u *)(a3->f0x10_64 + v5);
        v9 = *(ptr_u *)a2;
        v10 = 0;
        do {
            v11 = v3 + ((uint64_t)*(uint8_t *)(v9 + 1) << 2);
            v12 = v3 + ((uint64_t)*(uint8_t *)v9 << 2);
            v13 = v3 + ((uint64_t)*(uint8_t *)(v9 + 2) << 2);
            *(uint8_t *)(v6 + v10) = (uint8_t)((*(uint32_u *)(v11 + 1024) + *(uint32_u *)v12 + *(uint32_u *)(v13 + 2048)) >> 16);
            *(uint8_t *)(v7 + v10) = (uint8_t)((*(uint32_u *)(v11 + 4096) + *(uint32_u *)(v12 + 3072) + *(uint32_u *)(v13 + 5120)) >> 16);
            *(uint8_t *)(v8 + v10) = (uint8_t)((*(uint32_u *)(v11 + 6144) + *(uint32_u *)(v12 + 5120) + *(uint32_u *)(v13 + 7168)) >> 16);
            v10 = v10 + 1;
            v9 = v9 + 3;
        } while (v2 != v10);
        v14 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a4 = (uint32_t)a4 + 1;
            a2 = a2 + 8;
            v4 = v14;
        } else {
            break;
        }
    }
    return v14;
}
