#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414bbe20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1414bbe20(struct s_1414bbe20_0 *a1)
{
    a1->f0x3_32 = 0;
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    sub_1414bbe70((void *)a1 + 64);
    a1->f0x2a80_64 = 0;
    return;
}

void sub_1414bbe70(struct s_1414bbe70_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v5, v7, v8, v9, v11, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33;
    uint32_t v14, v18, v22, v26, v30;
    struct s_144e510e0_0 *v15;
    struct s_144e510e0_0 *v19;
    struct s_144e510e0_0 *v23;
    struct s_144e510e0_0 *v27;
    struct s_144e510e0_0 *v31;

    a1->f0x28f0_8 = 0;
    a1->f0x295c_8 = 0;
    a1->f0x2a38_64 = 0;
    *(v256_u *)((void *)a1 + 0x2910) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 0x2930) = v256(0, 0, 0, 0);
    *(uint128_t *)((void *)a1 + 0x2960) = 0;
    sub_1414bc1b0((void *)a1 + 0x2980);
    a1->f0x2950_64 = 0;
    a1->f0x2958_32 = 0;
    sub_14141d460((void *)a1 + 0x28f8);
    if (__builtin_expect(!!(a1->f0x2a30_64 != 0), 0)) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x2a30_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 0x2a30);
        }
        a1->f0x2a30_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    a1->f0x2970_32 = 0;
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v2 = (void *)a1->f0x0_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v3 = 0;
            v4 = 42;
            do {
                v3 = v3 + 1;
                v5 = a1->f0x0_64 + v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = v4 + 64;
            } while (v3 < a1->f0x1c_16);
        }
    }
    sub_144e71130(a1->f0x40_32);
    a1->f0x46_16 = 0;
    a1->f0x48_32 = 0;
    v6 = (void *)a1->f0x28_64;
    if (v6 != NULL) {
        memset(v6, 0, (uint32_t)a1->f0x44_16 << 6);
        if (a1->f0x44_16 != 0) {
            v7 = 0;
            v8 = 42;
            do {
                v7 = v7 + 1;
                v9 = a1->f0x28_64 + v8;
                *(uint64_u *)(v9 - 10) = 0xffffffff00000000;
                *(uint8_t *)v9 = 0;
                *(uint16_u *)(v9 - 2) = 0xffff;
                v8 = v8 + 64;
            } while (v7 < a1->f0x44_16);
        }
    }
    sub_144e71130(a1->f0x68_32);
    a1->f0x6e_16 = 0;
    a1->f0x70_32 = 0;
    v10 = (void *)a1->f0x50_64;
    if (v10 != NULL) {
        memset(v10, 0, (uint32_t)a1->f0x6c_16 << 6);
        if (a1->f0x6c_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = a1->f0x50_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < a1->f0x6c_16);
        }
    }
    v14 = a1->f0x84_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = (void *)a1 + 176;
        v16 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
        for (;;) {
            sub_144e510e0(v15);
            v15 = (void *)v15 + 80;
            v17 = v16 - 80;
            if (v16 == 80) break;
            v16 = v17;
        }
    }
    a1->f0x84_32 = 0;
    v18 = a1->f0x314_32;
    if (__builtin_expect(!!(v18 != 0), 0)) {
        v19 = (void *)a1 + 832;
        v20 = ((uint64_t)v18 << 4) + ((uint64_t)v18 << 6);
        for (;;) {
            sub_144e510e0(v19);
            v19 = (void *)v19 + 80;
            v21 = v20 - 80;
            if (v20 == 80) break;
            v20 = v21;
        }
    }
    a1->f0x314_32 = 0;
    v22 = a1->f0x5a4_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (void *)a1 + 1488;
        v24 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 6);
        for (;;) {
            sub_144e510e0(v23);
            v23 = (void *)v23 + 80;
            v25 = v24 - 80;
            if (v24 == 80) break;
            v24 = v25;
        }
    }
    a1->f0x5a4_32 = 0;
    v26 = a1->f0x834_32;
    if (__builtin_expect(!!(v26 != 0), 0)) {
        v27 = (void *)a1 + 2144;
        v28 = (uint64_t)v26 << 7;
        for (;;) {
            sub_144e510e0(v27);
            v27 = (void *)v27 + 128;
            v29 = v28 - 128;
            if (v28 == 128) break;
            v28 = v29;
        }
    }
    a1->f0x834_32 = 0;
    sub_1414bc200((void *)a1 + 6208);
    sub_1414bc200((void *)a1 + 6288);
    v30 = a1->f0x18e4_32;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v31 = (void *)a1 + 6416;
        v32 = (uint64_t)v30 << 7;
        for (;;) {
            sub_144e510e0(v31);
            v31 = (void *)v31 + 128;
            v33 = v32 - 128;
            if (v32 == 128) break;
            v32 = v33;
        }
    }
    a1->f0x18e4_32 = 0;
    return;
}

int32_t sub_1414bc1b0(struct s_1414bc1b0_0 *a1)
{
    a1->f0x0_32 = 0x1ffff;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x74_16 = 0;
    a1->f0x54_16 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x58_32 = 0xffffffff;
    a1->f0x70_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x80_8 = 0;
    *(uint128_t *)((void *)a1 + 160) = 0;
    return 0;
}

void sub_1414bc200(struct s_1414bc200_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_144e71130(a1->f0x38_32);
    a1->f0x3e_16 = 0;
    a1->f0x40_32 = 0;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x3c_16 << 6);
        if (a1->f0x3c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x20_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x3c_16);
        }
    }
    return;
}
