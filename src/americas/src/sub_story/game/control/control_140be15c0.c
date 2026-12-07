#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be15c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140be15c0_0 *sub_140be15c0(struct s_140be15c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v11, v16, v21, v27;
    void *v2, *v3, *v5, *v8, *v9, *v13, *v14, *v18, *v19, *v23, *v24, *v26, *v29, *v30;
    uint64_t v4, v7, v10, v12, v15, v17, v20, v22, v25, v28, v31;
    struct s_140be15c0_32 *v32;

    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    a1->f0x48_32 = 0xffffffff;
    a1->f0x4c_16 = 0xffff;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    a1->f0xd0_32 = 0;
    sub_140be19d0((void *)a1 + 56, 1);
    v1 = a1->f0x3c_32;
    v2 = (void *)a1->f0x40_64;
    v3 = v2 + (uint64_t)v1 * 40;
    a1->f0x3c_32 = v1 + 1;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v4 = *(uint64_u *)(v3 + 8);
        *(uint32_u *)(v3 + 4) = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        *(uint32_u *)(v3 + 4) = 0;
    }
    *(uint64_u *)(v3 + 8) = 0;
    *(uint32_u *)v3 = 0;
    v5 = v3 + 24;
    *(uint64_u *)v5 = 0xffffffffffffffff;
    *(uint32_u *)(v3 + 32) = 0xffffffff;
    *(uint16_u *)v5 = 0;
    *(uint64_u *)(v3 + 16) = 0x400000020;
    a1->f0x48_8 = 0;
    v6 = a1->f0x3c_32;
    if (v6 != a1->f0x38_32) {
        v7 = v6;
    } else {
        sub_140be19d0((void *)a1 + 56, (v6 > 1 ? v6 >> 1 : 1) + v6);
        v7 = a1->f0x3c_32;
    }
    v8 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v7 + 1;
    v9 = v8 + (uint64_t)(uint32_t)v7 * 40;
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v10 = *(uint64_u *)(v9 + 8);
        *(uint32_u *)(v9 + 4) = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    } else {
        *(uint32_u *)(v9 + 4) = 0;
    }
    *(uint64_u *)(v9 + 8) = 0;
    *(uint32_u *)v9 = 0;
    *(uint64_u *)(v9 + 24) = 0xffffffffffffffff;
    *(uint32_u *)(v9 + 32) = 0xffffffff;
    *(uint16_u *)(v9 + 26) = 0;
    *(uint64_u *)(v9 + 16) = 0x400000020;
    a1->f0x49_8 = v6;
    v11 = a1->f0x3c_32;
    if (v11 != a1->f0x38_32) {
        v12 = v11;
    } else {
        sub_140be19d0((void *)a1 + 56, (v11 > 1 ? v11 >> 1 : 1) + v11);
        v12 = a1->f0x3c_32;
    }
    v13 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v12 + 1;
    v14 = v13 + (uint64_t)(uint32_t)v12 * 40;
    if (__builtin_expect(!!(v13 == NULL), 0)) {
        v15 = *(uint64_u *)(v14 + 8);
        *(uint32_u *)(v14 + 4) = 0;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
    } else {
        *(uint32_u *)(v14 + 4) = 0;
    }
    *(uint64_u *)(v14 + 8) = 0;
    *(uint32_u *)v14 = 0;
    *(uint64_u *)(v14 + 24) = 0xffffffffffffffff;
    *(uint32_u *)(v14 + 32) = 0xffffffff;
    *(uint16_u *)(v14 + 28) = 0;
    *(uint64_u *)(v14 + 16) = 0x400000020;
    a1->f0x4a_8 = v11;
    v16 = a1->f0x3c_32;
    if (v16 != a1->f0x38_32) {
        v17 = v16;
    } else {
        sub_140be19d0((void *)a1 + 56, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = a1->f0x3c_32;
    }
    v18 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v17 + 1;
    v19 = v18 + (uint64_t)(uint32_t)v17 * 40;
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        v20 = *(uint64_u *)(v19 + 8);
        *(uint32_u *)(v19 + 4) = 0;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    } else {
        *(uint32_u *)(v19 + 4) = 0;
    }
    *(uint64_u *)(v19 + 8) = 0;
    *(uint32_u *)v19 = 0;
    *(uint64_u *)(v19 + 24) = 0xffffffffffffffff;
    *(uint32_u *)(v19 + 32) = 0xffffffff;
    *(uint16_u *)(v19 + 30) = 0;
    *(uint64_u *)(v19 + 16) = 0x400000020;
    a1->f0x4b_8 = v16;
    v21 = a1->f0x3c_32;
    if (v21 != a1->f0x38_32) {
        v22 = v21;
    } else {
        sub_140be19d0((void *)a1 + 56, (v21 > 1 ? v21 >> 1 : 1) + v21);
        v22 = a1->f0x3c_32;
    }
    v23 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v22 + 1;
    v24 = v23 + (uint64_t)(uint32_t)v22 * 40;
    if (__builtin_expect(!!(v23 == NULL), 0)) {
        v25 = *(uint64_u *)(v24 + 8);
        *(uint32_u *)(v24 + 4) = 0;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
    } else {
        *(uint32_u *)(v24 + 4) = 0;
    }
    *(uint64_u *)(v24 + 8) = 0;
    *(uint32_u *)v24 = 0;
    v26 = v24 + 32;
    *(uint32_u *)v26 = 0xffffffff;
    *(uint64_u *)(v24 + 24) = 0xffffffffffffffff;
    *(uint16_u *)v26 = 0;
    *(uint64_u *)(v24 + 16) = 0x400000020;
    a1->f0x4c_8 = v21;
    v27 = a1->f0x3c_32;
    if (v27 != a1->f0x38_32) {
        v28 = v27;
    } else {
        sub_140be19d0((void *)a1 + 56, (v27 > 1 ? v27 >> 1 : 1) + v27);
        v28 = a1->f0x3c_32;
    }
    v29 = (void *)a1->f0x40_64;
    a1->f0x3c_32 = v28 + 1;
    v30 = v29 + (uint64_t)(uint32_t)v28 * 40;
    if (__builtin_expect(!!(v29 == NULL), 0)) {
        v31 = *(uint64_u *)(v30 + 8);
        *(uint32_u *)(v30 + 4) = 0;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    } else {
        *(uint32_u *)(v30 + 4) = 0;
    }
    *(uint64_u *)(v30 + 8) = 0;
    *(uint32_u *)v30 = 0;
    *(uint32_u *)(v30 + 32) = 0xffffffff;
    *(uint64_u *)(v30 + 24) = 0xffffffffffffffff;
    *(uint16_u *)(v30 + 34) = 0;
    *(uint64_u *)(v30 + 16) = 0x400000020;
    a1->f0x4d_8 = v27;
    a1->f0x8_32 = 0;
    v32 = (struct s_140be15c0_32 *)a1->f0x0_64;
    v32->f0x344_64 = 0x41200000461c4000;
    v32->f0x34c_32 = 0xbf800000;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x120_16 = 0;
    return a1;
}

void sub_140be19d0(struct s_140be19d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v16, v18, v19;
    uint32_t v3;
    void *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v17;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        v6 = v4 + 24;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 != NULL) {
                *(uint128_u *)v8 = 0;
                v9 = v8 + 16;
                *(uint64_u *)v9 = 0;
                v10 = v6 + v7;
                v11 = v10 - 24;
                *(uint64_u *)v8 = *(uint64_u *)v11;
                *(uint32_u *)(v10 - 20) = 0;
                v12 = v10 - 16;
                *(uint64_u *)(v8 + 8) = *(uint64_u *)v12;
                *(uint64_u *)v12 = 0;
                v13 = v10 - 8;
                *(uint64_u *)v13 = 0;
                *(uint64_u *)v9 = *(uint64_u *)v13;
                *(uint32_u *)v11 = 0;
                v14 = v10 + 8;
                *(uint32_u *)(v8 + 32) = *(uint32_u *)v14;
                *(uint64_u *)(v8 + 24) = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0xffffffffffffffff;
                *(uint32_u *)v14 = 0xffffffff;
            }
            v7 = v7 + 40;
        } while (v5 != v7);
        v15 = v4 + 8;
        v16 = 0;
        do {
            v17 = v15 + v16;
            *(uint32_u *)(v17 - 4) = 0;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v16 = v16 + 40;
            *(uint128_u *)(v17 - 8) = 0;
        } while (v5 != v16);
    }
    v19 = a1->f0x8_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
