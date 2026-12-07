#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d99320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_144d99320(struct s_144d99320_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    struct s_1452dfd90_0 *v5;

    sub_144d99420((void *)a1 + 0x3198);
    sub_144e71130(a1->f0x32f8_32);
    a1->f0x32fe_16 = 0;
    a1->f0x3300_32 = 0;
    v1 = (void *)a1->f0x32e0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x32fc_16 << 6);
        if (a1->f0x32fc_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0x32e0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x32fc_16);
        }
    }
    a1->f0x3160_32 = 0;
    a1->f0x3164_8 = 0;
    if (__builtin_expect(!!(a1->f0x3168_64 == 0), 1)) {
        return;
    }
    sub_140004b40(&g_14abbf350);
    v5 = (struct s_1452dfd90_0 *)a1->f0x3168_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1452dfd90(v5, (void *)a1 + 0x3168);
    }
    a1->f0x3168_64 = 0;
    sub_144d9dab0(&g_14abbf350); return;
}

void sub_144d99420(struct s_144d99420_0 *a1)
{
    void *v1, *v5, *v9, *v13, *v17, *v21, *v25, *v29;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v30, v31, v32;

    sub_144e71130(a1->f0x110_32);
    a1->f0x116_16 = 0;
    a1->f0x118_32 = 0;
    v1 = (void *)a1->f0xf8_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)a1->f0x114_16 << 6);
        if (a1->f0x114_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = a1->f0xf8_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < a1->f0x114_16);
        }
    }
    sub_144e71130(a1->f0x138_32);
    a1->f0x13e_16 = 0;
    a1->f0x140_32 = 0;
    v5 = (void *)a1->f0x120_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a1->f0x13c_16 << 6);
        if (a1->f0x13c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a1->f0x120_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a1->f0x13c_16);
        }
    }
    sub_144e71130(a1->f0x20_32);
    a1->f0x26_16 = 0;
    a1->f0x28_32 = 0;
    v9 = (void *)a1->f0x8_64;
    if (v9 != NULL) {
        memset(v9, 0, (uint32_t)a1->f0x24_16 << 6);
        if (a1->f0x24_16 != 0) {
            v10 = 0;
            v11 = 42;
            do {
                v10 = v10 + 1;
                v12 = a1->f0x8_64 + v11;
                *(uint64_u *)(v12 - 10) = 0xffffffff00000000;
                *(uint8_t *)v12 = 0;
                *(uint16_u *)(v12 - 2) = 0xffff;
                v11 = v11 + 64;
            } while (v10 < a1->f0x24_16);
        }
    }
    sub_144e71130(a1->f0x48_32);
    a1->f0x4e_16 = 0;
    a1->f0x50_32 = 0;
    v13 = (void *)a1->f0x30_64;
    if (v13 != NULL) {
        memset(v13, 0, (uint32_t)a1->f0x4c_16 << 6);
        if (a1->f0x4c_16 != 0) {
            v14 = 0;
            v15 = 42;
            do {
                v14 = v14 + 1;
                v16 = a1->f0x30_64 + v15;
                *(uint64_u *)(v16 - 10) = 0xffffffff00000000;
                *(uint8_t *)v16 = 0;
                *(uint16_u *)(v16 - 2) = 0xffff;
                v15 = v15 + 64;
            } while (v14 < a1->f0x4c_16);
        }
    }
    sub_144e71130(a1->f0x70_32);
    a1->f0x76_16 = 0;
    a1->f0x78_32 = 0;
    v17 = (void *)a1->f0x58_64;
    if (v17 != NULL) {
        memset(v17, 0, (uint32_t)a1->f0x74_16 << 6);
        if (a1->f0x74_16 != 0) {
            v18 = 0;
            v19 = 42;
            do {
                v18 = v18 + 1;
                v20 = a1->f0x58_64 + v19;
                *(uint64_u *)(v20 - 10) = 0xffffffff00000000;
                *(uint8_t *)v20 = 0;
                *(uint16_u *)(v20 - 2) = 0xffff;
                v19 = v19 + 64;
            } while (v18 < a1->f0x74_16);
        }
    }
    sub_144e71130(a1->f0x98_32);
    a1->f0x9e_16 = 0;
    a1->f0xa0_32 = 0;
    v21 = (void *)a1->f0x80_64;
    if (v21 != NULL) {
        memset(v21, 0, (uint32_t)a1->f0x9c_16 << 6);
        if (a1->f0x9c_16 != 0) {
            v22 = 0;
            v23 = 42;
            do {
                v22 = v22 + 1;
                v24 = a1->f0x80_64 + v23;
                *(uint64_u *)(v24 - 10) = 0xffffffff00000000;
                *(uint8_t *)v24 = 0;
                *(uint16_u *)(v24 - 2) = 0xffff;
                v23 = v23 + 64;
            } while (v22 < a1->f0x9c_16);
        }
    }
    sub_144e71130(a1->f0xc0_32);
    a1->f0xc6_16 = 0;
    a1->f0xc8_32 = 0;
    v25 = (void *)a1->f0xa8_64;
    if (v25 != NULL) {
        memset(v25, 0, (uint32_t)a1->f0xc4_16 << 6);
        if (a1->f0xc4_16 != 0) {
            v26 = 0;
            v27 = 42;
            do {
                v26 = v26 + 1;
                v28 = a1->f0xa8_64 + v27;
                *(uint64_u *)(v28 - 10) = 0xffffffff00000000;
                *(uint8_t *)v28 = 0;
                *(uint16_u *)(v28 - 2) = 0xffff;
                v27 = v27 + 64;
            } while (v26 < a1->f0xc4_16);
        }
    }
    sub_144e71130(a1->f0xe8_32);
    a1->f0xee_16 = 0;
    a1->f0xf0_32 = 0;
    v29 = (void *)a1->f0xd0_64;
    if (v29 != NULL) {
        memset(v29, 0, (uint32_t)a1->f0xec_16 << 6);
        if (a1->f0xec_16 != 0) {
            v30 = 0;
            v31 = 42;
            do {
                v30 = v30 + 1;
                v32 = a1->f0xd0_64 + v31;
                *(uint64_u *)(v32 - 10) = 0xffffffff00000000;
                *(uint8_t *)v32 = 0;
                *(uint16_u *)(v32 - 2) = 0xffff;
                v31 = v31 + 64;
            } while (v30 < a1->f0xec_16);
        }
    }
    return;
}
