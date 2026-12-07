#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172b3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140ef1d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"

void sub_14172b3d0(struct s_14172b3d0_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint32_t v1, v2, v4, v6, v9, v13, v14, v16, v18;
    uint64_t v3, v5, v8, v10, v15;
    uint8_t v7;
    struct s_140ef1d90_0 *v11;
    struct s_14172b3d0_32 *v12;
    struct s_14172b3d0_33 *v17;
    uint128_t local_38;

    v1 = a6;
    v2 = a13;
    v3 = a7;
    v4 = a8;
    v5 = a5;
    v6 = a9;
    v7 = a10;
    v8 = a12;
    local_38 = *(uint128_t *)a11;
    sub_14172b530(a1, a2, a3, a4, v5, v1, v3, v4, v6, v7, &local_38, v8, v2);
    v9 = a1->f0x60_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        v11 = NULL;
    } else {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
            v11 = (struct s_140ef1d90_0 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v10 + v12->f0x0_64 : 0);
        }
    }
    v15 = sub_140ef1d90(v11, a2);
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0x1ffff;
    } else {
        v17 = *(ptr_u *)&g_14abb6918;
        v18 = (uint32_t)((v15 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
        v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    }
    a1->f0x64_32 = v16;
    return;
}

void sub_14172b530(struct s_14172b530_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint64_t a11, uint64_t a12, uint32_t a13)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v7, v8, v9;
    void *v3;
    uint8_t v4, v10;

    v1 = a12;
    v2 = a13;
    v3 = (void *)a11;
    v4 = a10;
    v5 = a5;
    v6 = a7;
    v7 = a8;
    v8 = a9;
    v9 = a6;
    a1->f0x20_64 = (uint64_t)a2;
    a1->f0x10_64 = a3;
    a1->f0x28_64 = a4;
    a1->f0x30_64 = v5;
    a1->f0x40_32 = v9;
    a1->f0x38_64 = v6;
    a1->f0x48_32 = v7;
    a1->f0x4c_32 = v8;
    v10 = (a1->f0x58_8 & 0xfd) | (v4 << 1);
    a1->f0x58_8 = v10;
    *(uint128_t *)a1 = *(uint128_t *)v3;
    a1->f0x44_32 = v2;
    a1->f0x50_64 = v1;
    a1->f0x58_8 = v10 & 0xe2;
    return;
}
