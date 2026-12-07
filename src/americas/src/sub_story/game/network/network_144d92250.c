#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d92250.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/network/network_144d91590.h"

void sub_144d92250(struct s_144d92250_0 *a1, struct s_144d92250_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    int32_t v1;
    uint32_t v2, v19;
    struct s_144d92250_32 *v3;
    void *v4, *v5, *v6, *v7, *v8, *v10, *v12, *v13, *v14, *v15, *v20;
    uint64_t v9, v11, v16, v17, v18;

    v1 = a5;
    if (v1 < 1) {
        return;
    }
    v2 = a1->f0x74_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_144d92250_32 *)a1->f0x248_64;
    v4 = (void *)a1->f0x188_64;
    v5 = (void *)v3->f0x10_64;
    v6 = (void *)v3->f0x20_64;
    v7 = (void *)v3->f0x18_64;
    v8 = (void *)v3->f0x28_64;
    v9 = (uint32_t)v1;
    for (;;) {
        v10 = *(ptr_u *)a4;
        v11 = (uint64_t)(uint32_t)a3 << 3;
        v12 = *(ptr_u *)(a2->f0x0_64 + v11);
        v13 = *(ptr_u *)(a2->f0x8_64 + v11);
        v14 = *(ptr_u *)(a2->f0x10_64 + v11);
        v15 = *(ptr_u *)(a2->f0x18_64 + v11);
        v16 = 0;
        do {
            v17 = (uint32_t)*(uint8_t *)(v14 + v16) << 2;
            v18 = (uint32_t)*(uint8_t *)(v13 + v16) << 2;
            v19 = (uint32_t)*(uint8_t *)(v12 + v16) ^ 0xff;
            v20 = v10 + (v16 << 2);
            *(uint8_t *)v20 = *(uint8_t *)(v4 + (int32_t)(v19 - *(uint32_u *)(v5 + v17)));
            *(uint8_t *)(v20 + 1) = *(uint8_t *)(v4 + (int32_t)(v19 - ((int32_t)(*(uint32_u *)(v6 + v17) + *(uint32_u *)(v8 + v18)) >> 16)));
            *(uint8_t *)(v20 + 2) = *(uint8_t *)(v4 + (int32_t)(v19 - *(uint32_u *)(v7 + v18)));
            *(uint8_t *)(v20 + 3) = *(uint8_t *)(v15 + v16);
            v16 = v16 + 1;
        } while (v2 != v16);
        if ((int32_t)v9 > 1) {
            a3 = (uint32_t)a3 + 1;
            a4 = a4 + 8;
            v9 = (uint32_t)(v9 - 1);
        } else {
            break;
        }
    }
    return;
}
