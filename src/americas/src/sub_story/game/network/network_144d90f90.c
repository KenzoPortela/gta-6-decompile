#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d90f90.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/scene/scene_1400fdd00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_14410a2b0.h"
#include "americas/src/sub_story/game/text/text_14432c1b0.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"

void sub_144d90f90(struct s_144d90f90_0 *a1)
{
    struct s_144d90f90_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144d90f90_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, 88);
    a1->f0x240_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)sub_144d91030;
    v1->f0x10_8 = 0;
    v2 = a1->f0x7c_32 * a1->f0x74_32;
    v1->f0x4c_32 = v2;
    if (a1->f0x17c_32 != 2) {
        v1->f0x8_64 = (uint64_t)sub_144d91310;
        v1->f0x18_64 = (uint64_t)sub_144d91350;
        v3 = 0;
    } else {
        v1->f0x18_64 = (uint64_t)sub_144d91110;
        v1->f0x8_64 = (uint64_t)sub_144d91050;
        v3 = VCALL(&a1->f0x8_64, 1)(a1, 1, v2);
    }
    v1->f0x40_64 = v3;
    sub_144d914b0(a1); return;
}

struct s_144d91030_16 *sub_144d91030(struct s_144d91030_0 *a1)
{
    struct s_144d91030_16 *v1;

    v1 = (struct s_144d91030_16 *)a1->f0x240_64;
    v1->f0x48_8 = 0;
    v1->f0x50_32 = a1->f0x78_32;
    return v1;
}

void sub_144d91050(struct s_144d91050_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    void *v1, *v2, *v3, *v4, *v6, *v14;
    uint32_t v5, v7, v8, v9, v11;
    bool v10;
    uint64_t v12;
    uint8_t v13;
    uint8_t local_38[16];

    v1 = (void *)a1->f0x240_64;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = v1 + 72;
    v5 = *(uint32_u *)v2;
    if (*(uint8_t *)v4 == 0) {
        v6 = v1 + 80;
        v7 = *(uint32_u *)v6;
        v8 = a7 - v5;
        *(uint64_u *)local_38 = *(uint64_u *)(v3 + ((uint64_t)v5 << 3));
        v9 = v7 < v8 ? v7 : v8;
        v10 = v9 < 2;
        v11 = v10 ? v9 : 2;
        if (v10) {
            v12 = *(uint64_u *)(v1 + 64);
            *(uint8_t *)v4 = 1;
        } else {
            v12 = *(uint64_u *)(v3 + ((uint64_t)(v5 + 1) << 3));
        }
        *(uint64_u *)&local_38[8] = v12;
        VTCALL(v1, 3)(a1, a2, *(uint32_u *)a3, local_38);
        v13 = *(uint8_t *)v4;
        *(uint32_u *)v2 = *(uint32_u *)v2 + v11;
        *(uint32_u *)v6 = *(uint32_u *)v6 - v11;
        if (v13 != 0) {
            return;
        }
    } else {
        sub_1400fdd00(v1 + 64, 0, v3 + ((uint64_t)v5 << 3), 0, 1, *(uint32_u *)(v1 + 76));
        *(uint8_t *)v4 = 0;
        *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
        v14 = v1 + 80;
        *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
    }
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}

uint64_t sub_144d91110(struct s_144d91110_0 *a1, struct s_144d91110_1 *a2, uint64_t a3, struct s_144d91110_3 *a4)
{
    struct s_144d91110_32 *v1;
    uint64_t v2, v7, v9, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    void *v3, *v4, *v5, *v6, *v8, *v10, *v11, *v12, *v13, *v14, *v18, *v19;
    int32_t v15, v17;
    uint8_t v16, v36;
    uint32_t v25;

    v1 = (struct s_144d91110_32 *)a1->f0x240_64;
    v3 = (void *)v1->f0x20_64;
    v2 = a1->f0x188_64;
    v4 = (void *)v1->f0x28_64;
    v5 = (void *)v1->f0x38_64;
    v6 = (void *)v1->f0x30_64;
    v7 = a2->f0x0_64 + ((uint64_t)(uint32_t)(a3 << 1) << 3);
    v8 = *(ptr_u *)v7;
    v9 = (uint64_t)(uint32_t)a3 << 3;
    v10 = *(ptr_u *)(a2->f0x10_64 + v9);
    v11 = *(ptr_u *)(a2->f0x8_64 + v9);
    v12 = *(ptr_u *)(v7 + 8);
    v13 = (void *)a4->f0x0_64;
    v14 = (void *)a4->f0x8_64;
    v15 = a1->f0x74_32;
    if (__builtin_expect(!!(v15 < 2), 0)) {
        v16 = v15;
    } else {
        v17 = v15 >> 1;
        do {
            v18 = v11 + 1;
            v19 = v10 + 1;
            v20 = (uint32_t)*(uint8_t *)v10 << 2;
            v21 = (uint32_t)*(uint8_t *)v11 << 2;
            v22 = *(int32_u *)(v3 + v20);
            v23 = *(int32_u *)(v4 + v21);
            v24 = *(uint8_t *)v8;
            v25 = (int32_t)(*(uint32_u *)(v6 + v20) + *(uint32_u *)(v5 + v21)) >> 16;
            *(uint8_t *)v13 = *(uint8_t *)(v2 + (v22 + v24));
            *(uint8_t *)(v13 + 1) = *(uint8_t *)(v2 + (v25 + v24));
            *(uint8_t *)(v13 + 2) = *(uint8_t *)(v2 + (v24 + v23));
            v26 = *(uint8_t *)(v8 + 1);
            v8 = v8 + 2;
            *(uint8_t *)(v13 + 3) = *(uint8_t *)(v2 + (v22 + v26));
            *(uint8_t *)(v13 + 4) = *(uint8_t *)(v2 + (v25 + v26));
            *(uint8_t *)(v13 + 5) = *(uint8_t *)(v2 + (v26 + v23));
            v13 = v13 + 6;
            v27 = *(uint8_t *)v12;
            *(uint8_t *)v14 = *(uint8_t *)(v2 + (v22 + v27));
            *(uint8_t *)(v14 + 1) = *(uint8_t *)(v2 + (v25 + v27));
            *(uint8_t *)(v14 + 2) = *(uint8_t *)(v2 + (v27 + v23));
            v28 = *(uint8_t *)(v12 + 1);
            v12 = v12 + 2;
            *(uint8_t *)(v14 + 3) = *(uint8_t *)(v2 + (v22 + v28));
            *(uint8_t *)(v14 + 4) = *(uint8_t *)(v2 + (v25 + v28));
            *(uint8_t *)(v14 + 5) = *(uint8_t *)(v2 + (v23 + v28));
            v14 = v14 + 6;
            v11 = v18;
            v10 = v19;
            v17 = v17 - 1;
        } while (v17 != 0);
        v16 = a1->f0x74_32;
        v10 = v19;
        v11 = v18;
    }
    if (__builtin_expect(!!((v16 & 1) != 0), 0)) {
        v29 = (uint32_t)*(uint8_t *)v10 << 2;
        v30 = (uint32_t)*(uint8_t *)v11 << 2;
        v31 = *(int32_u *)(v4 + v30);
        v32 = *(int32_u *)(v3 + v29);
        v33 = *(uint8_t *)v8;
        v34 = (int32_t)(*(uint32_u *)(v6 + v29) + *(uint32_u *)(v5 + v30)) >> 16;
        *(uint8_t *)v13 = *(uint8_t *)(v2 + (v32 + v33));
        *(uint8_t *)(v13 + 1) = *(uint8_t *)(v2 + (v34 + v33));
        *(uint8_t *)(v13 + 2) = *(uint8_t *)(v2 + (v33 + v31));
        v35 = *(uint8_t *)v12;
        *(uint8_t *)v14 = *(uint8_t *)(v2 + (v32 + v35));
        *(uint8_t *)(v14 + 1) = *(uint8_t *)(v2 + (v34 + v35));
        v36 = *(uint8_t *)(v2 + (v31 + v35));
        *(uint8_t *)(v14 + 2) = v36;
        v2 = (v2 & 0xffffffffffffff00) | v36;
    }
    return v2;
}

uint64_t sub_144d91310(struct s_144d91310_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a6;
    v2 = VCALL(&a1->f0x240_64, 3)(a1, a2, *(uint32_u *)a3, ((uint64_t)*(uint32_u *)v1 << 3) + a5);
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return v2;
}

uint64_t sub_144d91350(struct s_144d91350_0 *a1, struct s_144d91350_1 *a2, uint32_t a3, void *a4)
{
    struct s_144d91350_32 *v1;
    uint64_t v2, v7, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v15, *v16;
    uint32_t v12, v14;
    uint8_t v13, v29;
    int32_t v22, v28;

    v1 = (struct s_144d91350_32 *)a1->f0x240_64;
    v2 = a1->f0x188_64;
    v3 = (void *)v1->f0x20_64;
    v4 = (void *)v1->f0x28_64;
    v5 = (void *)v1->f0x30_64;
    v6 = (void *)v1->f0x38_64;
    v7 = (uint64_t)a3 << 3;
    v8 = *(ptr_u *)(a2->f0x8_64 + v7);
    v9 = *(ptr_u *)(a2->f0x0_64 + v7);
    v10 = *(ptr_u *)(a2->f0x10_64 + v7);
    v11 = *(ptr_u *)a4;
    v12 = a1->f0x74_32;
    if (v12 < 2) {
        v13 = v12;
    } else {
        v14 = v12 >> 1;
        do {
            v15 = v8 + 1;
            v16 = v10 + 1;
            v18 = (uint32_t)*(uint8_t *)v8 << 2;
            v17 = (uint32_t)*(uint8_t *)v10 << 2;
            v19 = *(int32_u *)(v3 + v17);
            v20 = *(uint8_t *)v9;
            v21 = *(int32_u *)(v4 + v18);
            v22 = (int32_t)(*(uint32_u *)(v5 + v17) + *(uint32_u *)(v6 + v18)) >> 16;
            *(uint8_t *)v11 = *(uint8_t *)(v2 + (v19 + v20));
            *(uint8_t *)(v11 + 1) = *(uint8_t *)(v2 + (v22 + v20));
            *(uint8_t *)(v11 + 2) = *(uint8_t *)(v2 + (v20 + v21));
            v23 = *(uint8_t *)(v9 + 1);
            v9 = v9 + 2;
            *(uint8_t *)(v11 + 3) = *(uint8_t *)(v2 + (v19 + v23));
            *(uint8_t *)(v11 + 4) = *(uint8_t *)(v2 + (v22 + v23));
            *(uint8_t *)(v11 + 5) = *(uint8_t *)(v2 + (v21 + v23));
            v11 = v11 + 6;
            v10 = v16;
            v8 = v15;
            v14 = v14 - 1;
        } while (v14 != 0);
        v13 = a1->f0x74_32;
        v10 = v16;
        v8 = v15;
    }
    if ((v13 & 1) != 0) {
        v25 = (uint32_t)*(uint8_t *)v10 << 2;
        v26 = (uint32_t)*(uint8_t *)v8 << 2;
        v24 = *(uint8_t *)v9;
        v27 = *(int32_u *)(v4 + v26) + v24;
        v28 = (int32_t)(*(uint32_u *)(v5 + v25) + *(uint32_u *)(v6 + v26)) >> 16;
        *(uint8_t *)v11 = *(uint8_t *)(v2 + (*(int32_u *)(v3 + v25) + v24));
        *(uint8_t *)(v11 + 1) = *(uint8_t *)(v2 + (v28 + v24));
        v29 = *(uint8_t *)(v2 + v27);
        *(uint8_t *)(v11 + 2) = v29;
        v2 = (v2 & 0xffffffffffffff00) | v29;
    }
    return v2;
}

void sub_144d914b0(struct s_144d914b0_0 *a1)
{
    struct s_144d914b0_32 *v1;
    uint64_t v2, v7;
    void *v3, *v4, *v5;
    int32_t v6, v8;
    uint32_t v9, v10;

    v1 = (struct s_144d914b0_32 *)a1->f0x240_64;
    v1->f0x20_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x28_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x30_64 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v2 = VCALL(&a1->f0x8_64, 0)(a1, 1, 1024);
    v1->f0x38_64 = v2;
    v3 = (void *)v1->f0x20_64;
    v4 = (void *)v1->f0x28_64;
    v5 = (void *)v1->f0x30_64;
    v6 = 0xff4d0b80;
    v7 = 0;
    v8 = 0xff1daf00;
    v9 = 0x5b6900;
    v10 = 0x2c8d00;
    do {
        *(uint32_u *)(v3 + v7) = v6 >> 16;
        *(uint32_u *)(v4 + v7) = v8 >> 16;
        *(uint32_u *)(v5 + v7) = v9;
        *(uint32_u *)(v2 + v7) = v10;
        v6 = v6 + 91881;
        v7 = v7 + 4;
        v8 = v8 + 116130;
        v10 = v10 - 0x581a;
        v9 = v9 - 0xb6d2;
    } while (v7 != 1024);
    return;
}
