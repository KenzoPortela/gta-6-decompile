#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

uint64_t sub_1455aabc0(struct s_1455aabc0_0 *a1, uint64_t a2)
{
    uint16_t v1, v3;
    void *v2, *v6, *v8, *v10, *v15, *v19;
    uint64_t v4, v7, v9, v12, v14, v17, v18;
    struct s_1455aabc0_32 *v5, *v13;
    uint32_t v11, v16, v20;

    v1 = a1->f0x18_16;
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0x30_16;
    v4 = ((uint32_t)v1 << 5) + (uint64_t)v2;
    if (v3 != 0) {
        if (v1 == 0) {
            return 0;
        }
        v5 = (struct s_1455aabc0_32 *)a1->f0x28_64;
        v6 = (void *)v5 + ((uint64_t)v3 << 3);
        for (;;) {
            v7 = v1;
            v8 = v2;
            do {
                v9 = v7 >> 1;
                v10 = v8 + (v9 << 5);
                v11 = *(uint32_u *)v10;
                v7 = v11 >= (uint32_t)a2 ? v9 : ~v9 + v7;
                v8 = (void *)(v11 < (uint32_t)a2 ? (uint64_t)v10 + 32 : (uint64_t)v8);
            } while ((int64_t)v7 > 0);
            if ((uint64_t)v8 != v4 && *(uint32_u *)v8 == (uint32_t)a2) {
                return (uint64_t)v8 + 8;
            }
            v12 = v3;
            v13 = v5;
            do {
                v14 = v12 >> 1;
                v15 = (void *)v13 + (v14 << 3);
                v16 = *(uint32_u *)v15;
                v12 = v16 >= (uint32_t)a2 ? v14 : ~v14 + v12;
                v13 = (struct s_1455aabc0_32 *)(v16 < (uint32_t)a2 ? (uint64_t)v15 + 8 : (uint64_t)v13);
            } while ((int64_t)v12 > 0);
            if (v13 == v6 || v13->f0x0_32 != (uint32_t)a2) {
                return 0;
            }
            a2 = v13->f0x4_32;
        }
    }
    if (v1 == 0) {
        return 0;
    }
    v17 = v1;
    do {
        v18 = v17 >> 1;
        v19 = v2 + (v18 << 5);
        v20 = *(uint32_u *)v19;
        v17 = v20 >= (uint32_t)a2 ? v18 : ~v18 + v17;
        v2 = (void *)(v20 < (uint32_t)a2 ? (uint64_t)v19 + 32 : (uint64_t)v2);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v2 == v4 || *(uint32_u *)v2 != (uint32_t)a2) {
        return 0;
    }
    v8 = v2;
    return (uint64_t)v8 + 8;
}
