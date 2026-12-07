#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497de30.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"

int32_t sub_14497de30(struct s_14497de30_0 *a1, void *a2, struct s_14497de30_2 *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v13;
    void *v3, *v5, *v7, *v8, *v9, *v10, *v12, *v16, *v17, *v18;
    uint64_t v4, v6, v11, v14, v15, v19;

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
        v5 = *(ptr_u *)a2;
        v6 = (uint64_t)(uint32_t)a4 << 3;
        v7 = *(ptr_u *)(a3->f0x0_64 + v6);
        v8 = *(ptr_u *)(a3->f0x8_64 + v6);
        v9 = *(ptr_u *)(a3->f0x10_64 + v6);
        v10 = *(ptr_u *)(a3->f0x18_64 + v6);
        v11 = 0;
        do {
            v12 = v5 + (v11 << 2);
            v13 = *(uint8_t *)(v12 + 2);
            v14 = (uint32_t)*(uint8_t *)v12 ^ 0xff;
            v15 = (uint32_t)*(uint8_t *)(v12 + 1) ^ 0xff;
            *(uint8_t *)(v10 + v11) = *(uint8_t *)(v12 + 3);
            v16 = v3 + (v15 << 2);
            v17 = v3 + (v14 << 2);
            v18 = v3 + ((uint64_t)(v13 ^ 0xff) << 2);
            *(uint8_t *)(v7 + v11) = (uint8_t)((*(uint32_u *)(v16 + 1024) + *(uint32_u *)v17 + *(uint32_u *)(v18 + 2048)) >> 16);
            *(uint8_t *)(v8 + v11) = (uint8_t)((*(uint32_u *)(v16 + 4096) + *(uint32_u *)(v17 + 3072) + *(uint32_u *)(v18 + 5120)) >> 16);
            *(uint8_t *)(v9 + v11) = (uint8_t)((*(uint32_u *)(v16 + 6144) + *(uint32_u *)(v17 + 5120) + *(uint32_u *)(v18 + 7168)) >> 16);
            v11 = v11 + 1;
        } while (v2 != v11);
        v19 = (uint32_t)(v4 - 1);
        if ((int32_t)v4 > 1) {
            a2 = a2 + 8;
            a4 = (uint32_t)a4 + 1;
            v4 = v19;
        } else {
            break;
        }
    }
    return v19;
}
