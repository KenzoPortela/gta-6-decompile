#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1454d5e50(struct s_1454d5e50_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    void *v2, *v4, *v8, *v9, *v13, *v14, *v18, *v19, *v22, *v24;
    uint32_t v3, v5, v6, v10, v11, v15, v16, v20, v21;
    uint16_t v7, v12, v17;
    uint8_t v23;
    uint64_t v25, v27;
    struct s_1450cb0e0_0 *v26;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 352);
    }
    a1->f0x160_64 = 0;
    v2 = (void *)a1->f0x158_64;
    v3 = a1->f0x154_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = v3;
        for (;;) {
            if (*(uint32_u *)v4 != 0) {
                *(uint32_u *)v4 = 0;
                v6 = a1->f0x154_32 - 1;
                a1->f0x154_32 = v6;
                v5 = v6;
            }
            v4 = v4 + 8;
            if (v5 == 0) break;
        }
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v7 = a1->f0x142_16;
    v8 = (void *)a1->f0x148_64;
    if (v7 != 0) {
        v9 = v8;
        v10 = v7;
        do {
            if (*(uint32_u *)v9 != 0) {
                v11 = v10 - 1;
                *(uint32_u *)v9 = 0;
                a1->f0x142_16 = v11;
                v10 = v11;
            }
            v9 = v9 + 16;
        } while ((uint16_t)v10 != 0);
    }
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x140_16 = 0;
    a1->f0x148_64 = 0;
    v12 = a1->f0x132_16;
    v13 = (void *)a1->f0x138_64;
    if (v12 != 0) {
        v14 = v13;
        v15 = v12;
        do {
            if (*(uint32_u *)v14 != 0) {
                v16 = v15 - 1;
                *(uint32_u *)v14 = 0;
                a1->f0x132_16 = v16;
                v15 = v16;
            }
            v14 = v14 + 8;
        } while ((uint16_t)v15 != 0);
    }
    if (v13 != NULL) {
        sub_144d9c130(v13);
    }
    a1->f0x130_16 = 0;
    a1->f0x138_64 = 0;
    v17 = a1->f0x22_16;
    v18 = (void *)a1->f0x28_64;
    if (v17 != 0) {
        v19 = v18;
        v20 = v17;
        do {
            if (*(uint32_u *)v19 != 0) {
                v21 = v20 - 1;
                *(uint32_u *)v19 = 0;
                a1->f0x22_16 = v21;
                v20 = v21;
            }
            v19 = v19 + 8;
        } while ((uint16_t)v20 != 0);
    }
    if (((v18 == NULL) | ((uint64_t)a1 + 48 == (uint64_t)v18)) == 0) {
        sub_144d9c130(v18);
    }
    a1->f0x20_16 = 32;
    a1->f0x28_64 = 0;
    v22 = (void *)a1->f0x18_64;
    v23 = a1->f0x11_8;
    if (v23 != 0) {
        v24 = v22 + 48;
        v25 = (uint32_t)v23 << 6;
        do {
            v26 = *(ptr_u *)v24;
            if (v26 != NULL) {
                sub_1450cb0e0(v26, v24);
            }
            *(uint64_u *)v24 = 0;
            v24 = v24 + 64;
            v25 = v25 - 64;
        } while (v25 != 0);
        v22 = (void *)a1->f0x18_64;
    }
    a1->f0x11_8 = 0;
    if (v22 != NULL) {
        sub_144d9c130(v22);
    }
    a1->f0x10_8 = 0;
    a1->f0x18_64 = 0;
    v27 = a1->f0x8_64;
    a1->f0x1_8 = 0;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    a1->f0x0_8 = 0;
    a1->f0x8_64 = 0;
    return;
}
