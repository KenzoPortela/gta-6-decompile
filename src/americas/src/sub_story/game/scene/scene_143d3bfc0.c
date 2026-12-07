#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d3bfc0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143d3bfc0(struct s_143d3bfc0_0 *a1, struct s_143d3bfc0_1 *a2, void *a3, void *a4)
{
    struct s_143d3bfc0_32 *v1;
    int16_t v2, v11;
    int32_t v3;
    uint32_t v4, v31, v33, v36, v37;
    int64_t v5;
    uint64_t v6, v7, v8, v10, v12, v13, v15, v18, v25, v27, v34, v39;
    v256_t v9, v21, v23, v30;
    void *v14, *v16, *v17, *v19, *v20, *v22, *v24, *v26, *v28, *v29, *v32, *v35, *v38;
    uint64_t local_48;

    v1 = (struct s_143d3bfc0_32 *)sub_143d3c2a0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x200_16;
    v3 = *(uint32_u *)a4;
    if (v2 != a1->f0x202_16) {
        if (v3 >= v2) {
            v4 = v2;
        } else {
            v5 = v2;
            v6 = (uint64_t)v2 * 52 + 8;
            do {
                v5 = v5 - 1;
                v7 = a1->f0x1f8_64 + v6;
                *(uint64_u *)(v7 - 8) = *(uint64_u *)(v7 - 60);
                *(v256_u *)v7 = *(v256_u *)(v7 - 52);
                *(v256_u *)(v7 + 12) = *(v256_u *)(v7 - 40);
                v6 = v6 - 52;
            } while (v5 > v3);
            v4 = a1->f0x200_16;
        }
        a1->f0x200_16 = v4 + 1;
        v8 = a1->f0x1f8_64 + (int64_t)v3 * 52;
        *(uint32_u *)v8 = v1->f0x0_32;
        *(uint32_u *)(v8 + 4) = v1->f0x4_32;
        v9 = *(v256_u *)((void *)v1 + 8);
        *(v256_u *)(v8 + 20) = *(v256_u *)((void *)v1 + 20);
        *(v256_u *)(v8 + 8) = v9;
        v10 = a1->f0x1f8_64;
    } else {
        v11 = v2 + 16;
        local_48 = (uint64_t)a3;
        a1->f0x202_16 = v11;
        if (v2 == 0xfff0) {
            v10 = 0;
        } else {
            v12 = (uint64_t)v11 * 52;
            v10 = sub_144d9c140(4, v12);
            v13 = 0;
            do {
                v14 = (void *)(v10 + v13);
                if (v14 != NULL) {
                    sub_140faf130(v14);
                }
                v13 = v13 + 52;
            } while (v12 != v13);
        }
        v15 = (int64_t)v3 * 52;
        if (v3 != 0) {
            v16 = (void *)a1->f0x1f8_64;
            v17 = v16 + v15;
            v18 = 0;
            do {
                v19 = v16 + v18;
                v20 = (void *)(v10 + v18);
                *(uint32_u *)v20 = *(uint32_u *)v19;
                *(uint32_u *)(v20 + 4) = *(uint32_u *)(v19 + 4);
                v21 = *(v256_u *)(v19 + 20);
                *(v256_u *)(v20 + 8) = *(v256_u *)(v19 + 8);
                *(v256_u *)(v20 + 20) = v21;
                v18 = v18 + 52;
            } while ((uint64_t)v19 + 52 != (uint64_t)v17);
        }
        v22 = (void *)(v10 + v15);
        *(uint32_u *)v22 = v1->f0x0_32;
        *(uint32_u *)(v22 + 4) = v1->f0x4_32;
        v23 = *(v256_u *)((void *)v1 + 8);
        *(v256_u *)(v22 + 20) = *(v256_u *)((void *)v1 + 20);
        *(v256_u *)(v22 + 8) = v23;
        v25 = a1->f0x200_16;
        v24 = (void *)a1->f0x1f8_64;
        if ((uint64_t)v3 != v25) {
            v26 = (void *)(v10 + 60);
            v27 = v25 * 52 + (uint64_t)v24;
            do {
                v28 = v24 + v15;
                v29 = v26 + v15;
                *(uint32_u *)(v29 - 8) = *(uint32_u *)v28;
                *(uint32_u *)(v29 - 4) = *(uint32_u *)(v28 + 4);
                v30 = *(v256_u *)(v28 + 20);
                *(v256_u *)v29 = *(v256_u *)(v28 + 8);
                *(v256_u *)(v29 + 12) = v30;
                v15 = v15 + 52;
            } while ((uint64_t)v28 + 52 != v27);
            v24 = (void *)a1->f0x1f8_64;
        }
        if (v24 != NULL) {
            sub_144d9c130(v24);
        }
        a1->f0x1f8_64 = v10;
        a1->f0x200_16 = a1->f0x200_16 + 1;
    }
    v31 = *(uint32_u *)a4;
    *(uint32_u *)a4 = v31 + 1;
    v32 = (void *)(v10 + (uint64_t)v31 * 52);
    *(uint32_u *)(v32 + 4) = *(uint32_u *)a3;
    v33 = a2->f0x4_32;
    if (v33 != a2->f0x0_32) {
        v34 = v33;
        v35 = (void *)a2->f0x8_64;
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
        v37 = a2->f0x4_32;
        if (__builtin_expect(!!(v37 != 0), 0)) {
            v38 = (void *)a2->f0x8_64;
            if (v37 != 1) {
                memcpy(v35, v38, (uint64_t)v37 << 3);
            } else {
                *(uint64_u *)v35 = *(uint64_u *)v38;
            }
        }
        v39 = a2->f0x8_64;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
        a2->f0x8_64 = (uint64_t)v35;
        a2->f0x0_32 = v36;
        v34 = a2->f0x4_32;
    }
    a2->f0x4_32 = v34 + 1;
    *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = v32;
    return;
}

void *sub_143d3c2a0(struct s_143d3c2a0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x200_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1f8_64;
        v3 = (uint64_t)v1 * 52;
        do {
            if ((*(uint8_t *)(v2 + 4) & 8) != 0) {
                return v2;
            }
            v2 = v2 + 52;
            v3 = v3 - 52;
        } while (v3 != 0);
    }
    return NULL;
}
