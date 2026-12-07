#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1455a9c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"

float sub_1455a9c20(struct s_1455a9c20_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v17, *v19;
    uint64_t v2, v13, v14;
    uint32_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v15, v18;
    float v8, v21;
    uint8_t v16;
    struct s_1455a9c20_32 *v20;

    v1 = (void *)a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    if (a1->f0x18_16 <= a2) {
        return -1.0f;
    }
    v5 = *(uint16_u *)(a1->f0x10_64 + ((uint64_t)a2 << 2)) + a3;
    if (v5 >= a1->f0x28_16) {
        return -1.0f;
    }
    v6 = *(uint16_u *)(a1->f0x20_64 + ((uint64_t)v5 << 2)) + a4;
    if (v6 >= a1->f0x38_16) {
        return -1.0f;
    }
    v7 = v4 + ((uint64_t)v6 << 2);
    if (v7 >= a1->f0x8_16) {
        return -1.0f;
    }
    v8 = *(float_u *)(a1->f0x0_64 + ((uint64_t)v7 << 2));
    if (v3 == 0) {
        return v8;
    }
    if (v2 == 0) {
        return v8;
    }
    v9 = a1->f0x60_32;
    if (v9 == 0) {
        return v8;
    }
    v10 = v9 - 1;
    v11 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = a1->f0x68_64;
    v14 = ((v12 >> 16) ^ v12) & v10;
    v15 = *(uint32_u *)(v13 + v14 * 24);
    if (((v15 == v3) | (v15 == 0)) != 0) {
        v16 = v15 != 0;
    } else {
        v17 = (void *)(v13 + 24);
        do {
            v14 = ((uint32_t)(((uint64_t)v17 + v14 * 24 - v13) >> 3) * 0xaaaaaaab) & v10;
            v18 = *(uint32_u *)(v13 + v14 * 24);
            v16 = v18 != 0;
        } while (v18 != 0 && v18 != v3);
    }
    if (v16 != 0) {
        v19 = (void *)(v13 + v14 * 24);
        v20 = (struct s_1455a9c20_32 *)sub_1421fb670(*(uint32_u *)(v19 + 8), *(uint64_u *)(v19 + 16), v2);
        if (v20 != NULL) {
            v21 = v20->f0x4_f32;
            *(uint8_t *)v1 = f32_lessgreater(v21, 1.0f) | f32_unordered(v21, 1.0f);
            return v21 * v21 * v8;
        }
    }
    return v8;
}
