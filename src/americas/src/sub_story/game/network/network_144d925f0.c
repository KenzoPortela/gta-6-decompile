#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d925f0.h"
#include "americas/src/sub_story/game/task/ai_1410c9e20.h"

uint64_t sub_144d925f0(struct s_144d925f0_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v8, v10, v12, v19;
    void *v2, *v11;
    uint32_t v3, v7, v13, v14, v15, v16, v17, v18;
    struct s_144d925f0_32 *v4;
    int32_t v5, v6, v20;
    int64_t v9;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = (struct s_144d925f0_32 *)a1->f0x240_64;
    v5 = a1->f0x17c_32;
    v6 = v4->f0xb8_32;
    if (v6 < v5) {
        v7 = v5;
        v8 = (uint32_t)v6;
    } else {
        if ((int32_t)a1->f0x38_32 < 1) {
            v7 = v5;
        } else {
            v9 = 0;
            v10 = a1->f0x120_64;
            v11 = (void *)v4 + 24;
            do {
                v12 = v9 << 3;
                ((fn_t)*(uint64_u *)((void *)v4 + v12 + 104))(a1, v10, ((uint64_t)(*(uint32_u *)((void *)v4 + (v9 << 2) + 192) * *(uint32_u *)a3) << 3) + *(uint64_u *)(a2 + v12), v11);
                v9 = v9 + 1;
                v10 = v10 + 96;
                v11 = v11 + 8;
            } while (v9 < (int32_t)a1->f0x38_32);
            v7 = a1->f0x17c_32;
        }
        v4->f0xb8_32 = 0;
        v8 = 0;
    }
    v13 = v4->f0xbc_32;
    v14 = v7 - (uint32_t)v8;
    v15 = v14 >= v13 ? v13 : v14;
    v16 = *(uint32_u *)v2;
    v17 = v3 - v16;
    v18 = v15 < v17 ? v15 : v17;
    v19 = VCALL(&a1->f0x248_64, 1)(a1, (void *)v4 + 24, v8, v1 + ((uint64_t)v16 << 3), v18);
    *(uint32_u *)v2 = *(uint32_u *)v2 + v18;
    v4->f0xbc_32 = v4->f0xbc_32 - v18;
    v20 = v18 + v4->f0xb8_32;
    v4->f0xb8_32 = v20;
    if (v20 >= (int32_t)a1->f0x17c_32) {
        *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    }
    return v19;
}
