#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143014410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

void sub_143014410(struct s_143014410_0 *a1, struct s_143014410_1 *a2)
{
    sub_143014460(a1, a2);
    a1->f0x0_64 = a2->f0x160_64;
    a1->f0x7c_32 = (int8_t)a2->f0x15d_8;
    a1->f0x78_32 = a2->f0x174_32;
    a1->f0x8f_8 = (a2->f0xe0_8 >> 2) & 1;
    return;
}

void sub_143014460(struct s_143014460_0 *a1, struct s_143014460_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v8, v12, v13, v14, v18, v19, v20, v22, v23;
    struct s_144ef3fe0_0 *v4;
    struct s_143014460_32 *v5;
    uint64_t v9, v15;
    struct s_143014460_33 *v10;
    struct s_144ef3fe0_0 *v11;
    struct s_143014460_34 *v16;
    struct s_144ef3fe0_0 *v17;
    struct s_143014460_35 *v21;
    struct s_144ef3fe0_0 *v24;
    uint128_t local_28;

    a1->f0x7c_32 = 0;
    VCALL(a2, 4)(a2, &local_28);
    *(uint128_t *)((void *)a1 + 16) = local_28;
    a1->f0x20_32 = a2->f0xc0_32;
    a1->f0x6c_32 = a2->f0xb8_32;
    a1->f0x70_32 = a2->f0xbc_32;
    a1->f0x74_16 = a2->f0x158_16;
    a1->f0x78_32 = a2->f0xc4_32;
    a1->f0x64_64 = a2->f0xd0_64;
    v1 = a2->f0xe0_64;
    a1->f0x91_8 = (uint8_t)(v1 >> 14) & 1;
    v2 = a2->f0x6e_8 == 0 ? (uint32_t)(a2->f0xb0_8 & 1) : 1;
    a1->f0x8f_8 = v2;
    a1->f0x90_8 = a2->f0xb0_8 & 1;
    a1->f0x92_8 = ((uint8_t)v1 >> 6) & 1;
    a1->f0x80_32 = (int8_t)a2->f0x15c_8;
    a1->f0x84_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 3))(a2, v2);
    v3 = a2->f0x100_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14abb6918;
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_144ef3fe0_0 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    sub_1430146d0(a1, v4);
    v8 = a2->f0x118_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v12 = v10->f0x30_32;
            v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            v11 = (struct s_144ef3fe0_0 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0);
        }
    } else {
        v11 = NULL;
    }
    sub_143014700(a1, v11);
    v14 = a2->f0x130_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 != 0x1ffff) {
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v16 == NULL) {
            v17 = NULL;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            v17 = (struct s_144ef3fe0_0 *)((((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
        }
    } else {
        v17 = NULL;
    }
    sub_143014730(a1, v17);
    v20 = a2->f0x8c_32;
    if (v20 != 0x1ffff) {
        v21 = *(ptr_u *)&g_14abbe8c8;
        v22 = v20 & 0x1ffff;
        v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
        if ((~v23 & v21->f0x30_32) == 0) {
            if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                v24 = (struct s_144ef3fe0_0 *)(v22 * v21->f0x8_32 + v21->f0x0_64);
                sub_143014760(a1, v24);
                return;
            }
        }
    }
    v24 = NULL;
    sub_143014760(a1, v24);
    return;
}

void sub_1430146d0(void *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;

    v1 = a1 + 36;
    *(uint128_u *)v1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1402a6520(a2, v1, 2); return;
}

void sub_143014700(void *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;

    v1 = a1 + 52;
    *(uint128_u *)v1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1402a6520(a2, v1, 2); return;
}

void sub_143014730(void *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;

    v1 = a1 + 68;
    *(uint128_u *)v1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1402a6520(a2, v1, 2); return;
}

void sub_143014760(void *a1, struct s_144ef3fe0_0 *a2)
{
    void *v1;

    v1 = a1 + 84;
    *(uint128_u *)v1 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1402a6520(a2, v1, 2); return;
}

void sub_143014790(struct s_143014460_0 *a1, struct s_143014460_1 *a2)
{
    sub_143014460(a1, a2); return;
}
