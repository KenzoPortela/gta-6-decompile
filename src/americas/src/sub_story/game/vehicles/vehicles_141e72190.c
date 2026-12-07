#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72190.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

int32_t sub_141e72190(struct s_141e72190_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v8, v12, v15, v16, v19, v20, v21, v24, v26, v27;
    uint64_t v5, v6, v11, v17, v18, v22, v23;
    void *v7, *v10, *v14;
    uint8_t v9, v13;
    v256_t v25;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) != 0), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1 - 1;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v5 = a1->f0x8_64;
    v7 = (void *)(v5 + v6 * 48);
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a2) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v5 + 48);
        for (;;) {
            v6 = ((uint32_t)((v6 * 48 + (uint64_t)v10 - v5) >> 4) * 0xaaaaaaab) & v2;
            v11 = v6 * 48;
            v7 = (void *)(v5 + v11);
            v12 = *(uint32_u *)v7;
            v13 = v12 != 0;
            if (__builtin_expect(!!((v13 & (v12 != a2)) == 0), 1)) {
                v9 = v13;
                break;
            }
        }
    }
    if (v9 == 0) {
        return (uint64_t)v1;
    }
    v14 = (void *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v7 - v5 + 48) >> 4) * 0xaaaaaaab) & v2) * 48);
    v15 = *(uint32_u *)v14;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = v15;
        v17 = v1;
        for (;;) {
            v18 = (uint32_t)v17;
            v19 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = v17 - 1;
            v22 = (uint64_t)(((v20 >> 16) ^ v20) & v21) * 48 + v5;
            if ((uint64_t)v7 < v22) {
                v23 = v18;
            } else {
                v23 = 0;
            }
            if ((uint64_t)v14 >= v22) {
                v18 = 0;
            }
            if ((uint32_t)((v23 * 48 + (uint64_t)v7 - v22) >> 4) * 0xaaaaaaab >= (uint32_t)((v18 * 48 + (uint64_t)v14 - v22) >> 4) * 0xaaaaaaab) {
                v24 = v21;
            } else {
                v25 = *(v256_u *)v14;
                *(v256_u *)(v7 + 16) = *(v256_u *)(v14 + 16);
                *(v256_u *)v7 = v25;
                v26 = a1->f0x0_32;
                v5 = a1->f0x8_64;
                v24 = v26 - 1;
                v17 = v26;
                v7 = v14;
            }
            v14 = (void *)(v5 + (uint64_t)(((uint32_t)(((uint64_t)v14 - v5 + 48) >> 4) * 0xaaaaaaab) & v24) * 48);
            v27 = *(uint32_u *)v14;
            if (v27 == 0) break;
            v16 = v27;
        }
    } else {
        v17 = v1;
    }
    *(uint32_u *)v7 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v17;
}
