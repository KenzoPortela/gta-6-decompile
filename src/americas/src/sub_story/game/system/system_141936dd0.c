#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141936dd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_141936dd0(struct s_141936dd0_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 100), 0)) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1);
    }
    if (a1->f0x58_64 == 0) {
        a1->f0x58_64 = VCALL(&a1->f0x8_64, 0)(a1, 0, 960);
    }
    a1->f0x48_32 = 8;
    sub_141936ec0(a1, 75);
    sub_141936f40(a1);
    *(uint128_u *)((void *)a1 + 192) = 0;
    *(uint64_u *)((void *)a1 + 208) = 0x101010101010101;
    *(uint64_u *)((void *)a1 + 216) = 0x101010101010101;
    *(uint64_u *)((void *)a1 + 224) = 0x505050505050505;
    *(uint64_u *)((void *)a1 + 232) = 0x505050505050505;
    a1->f0xf0_32 = 0;
    a1->f0xff_32 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x102_8 = (int32_t)a1->f0x48_32 > 8;
    *(uint128_u *)((void *)a1 + 259) = 0;
    a1->f0x113_8 = 0;
    a1->f0x115_16 = 257;
    a1->f0x117_8 = 0;
    a1->f0x118_32 = 0x10001;
    sub_141937110(a1); return;
}

void sub_141936ec0(struct s_141937170_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141936ee0(a2);
    sub_141936f00(a1, (uint32_t)v1); return;
}

int32_t sub_141936ee0(int32_t a1)
{
    int32_t v1;

    v1 = a1 > 1 ? a1 : 1;
    return 200 - ((v1 < 100 ? v1 : 100) << 1);
}

void sub_141936f00(struct s_141937170_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    sub_141937170(a1, 0, &g_1466a28f0, v1);
    sub_141937170(a1, 1, &g_1466a29f0, v1); return;
}

void sub_141936f40(struct s_1419370f0_0 *a1)
{
    sub_141936f90(a1, (void *)a1 + 128);
    sub_141937030(a1, (void *)a1 + 160);
    sub_141936fe0(a1, (void *)a1 + 136);
    sub_141937090(a1, (void *)a1 + 168); return;
}

void sub_141936f90(struct s_1419370f0_0 *a1, void *a2)
{
    struct s_141936f90_32 *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v1 = (struct s_141936f90_32 *)sub_1419370f0(a1);
        *(ptr_u *)a2 = v1;
    }
    v1->f0x10_8 = 0;
    *(uint64_u *)v1 = 0x101010105010000;
    *(uint64_u *)((void *)v1 + 8) = 257;
    v2 = *(ptr_u *)a2;
    v2->f0x11_64 = 0x706050403020100;
    v2->f0x19_32 = 0xb0a0908;
    *(uint8_t *)(*(uint64_u *)a2 + 273) = 0;
    return;
}

void sub_141936fe0(struct s_1419370f0_0 *a1, void *a2)
{
    struct s_141936fe0_32 *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v1 = (struct s_141936fe0_32 *)sub_1419370f0(a1);
        *(ptr_u *)a2 = v1;
    }
    v1->f0x10_8 = 0;
    *(uint64_u *)v1 = 0x101010101030000;
    *(uint64_u *)((void *)v1 + 8) = 0x1010101;
    v2 = *(ptr_u *)a2;
    v2->f0x11_64 = 0x706050403020100;
    v2->f0x19_32 = 0xb0a0908;
    *(uint8_t *)(*(uint64_u *)a2 + 273) = 0;
    return;
}

void sub_141937030(struct s_1419370f0_0 *a1, void *a2)
{
    struct s_141937030_32 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v1 = (struct s_141937030_32 *)sub_1419370f0(a1);
        *(ptr_u *)a2 = v1;
    }
    v1->f0x10_8 = 125;
    *(uint64_u *)v1 = 0x402030301020000;
    *(uint64_u *)((void *)v1 + 8) = 0x100000404050503;
    memcpy(*(uint64_u *)a2 + 17, &g_1466a2b50, 162);
    *(uint8_t *)(*(uint64_u *)a2 + 273) = 0;
    return;
}

void sub_141937090(struct s_1419370f0_0 *a1, void *a2)
{
    struct s_141937090_32 *v1;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v1 = (struct s_141937090_32 *)sub_1419370f0(a1);
        *(ptr_u *)a2 = v1;
    }
    v1->f0x10_8 = 119;
    *(uint64_u *)v1 = 0x304040201020000;
    *(uint64_u *)((void *)v1 + 8) = 0x201000404050704;
    memcpy(*(uint64_u *)a2 + 17, &g_1466a2c20, 162);
    *(uint8_t *)(*(uint64_u *)a2 + 273) = 0;
    return;
}

struct s_1419370f0_16 *sub_1419370f0(struct s_1419370f0_0 *a1)
{
    struct s_1419370f0_16 *v1;

    v1 = (struct s_1419370f0_16 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 274);
    v1->f0x111_8 = 0;
    return v1;
}

void sub_141937110(struct s_141937110_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x3c_32;
    if (v1 == 2) {
        sub_1419375a0(a1, 3); return;
    }
    if (v1 >= 6) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 9;
        VTCALL(v2, 0)(a1); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_1419375a0(a1, 0); return;
    case 1:
        sub_1419375a0(a1, 1); return;
    case 2:
        break;
    case 3:
        sub_1419375a0(a1, 3); return;
    case 4:
        sub_1419375a0(a1, 4); return;
    case 5:
        sub_1419375a0(a1, 5); return;
    default:
        __unreachable();
    }
    v2 = (void *)a1->f0x0_64;
    *(uint32_u *)(v2 + 40) = 9;
    VTCALL(v2, 0)(a1); return;
}

void sub_141937170(struct s_141937170_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_141937170_32 *v4;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;

    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 100), 0)) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1, a2, v2);
        a2 = (uint32_t)a2;
    }
    v3 = (uint64_t)a1 + ((uint64_t)(uint32_t)a2 << 3) + 96;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v4 = (struct s_141937170_32 *)sub_141937580(a1);
        *(ptr_u *)v3 = v4;
    }
    v5 = zext256_32(a4);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v_mul32x8(v6, *(v256_u *)a3);
    v8 = v_add32x8(v7, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v9 = v_mul64x4(v_ashr64x4(v_shl64x4(v8, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v10 = v_shuffle32x8(v_shuffle32x8(v9, v9, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v8, v8, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v11 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v10, 5), v_lshr32x8(v10, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    v12 = v_slt32x8(v7, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    *(uint128_u *)v4 = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v11, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v11)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v13 = v_mul32x8(v6, *(v256_u *)(a3 + 32));
    v14 = v_add32x8(v13, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v15 = v_slt32x8(v13, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v16 = v_mul64x4(v_ashr64x4(v_shl64x4(v14, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v17 = v_shuffle32x8(v_shuffle32x8(v16, v16, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v14, v14, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v18 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v17, 5), v_lshr32x8(v17, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 16) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v18, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v18)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v19 = v_mul32x8(v6, *(v256_u *)(a3 + 64));
    v20 = v_add32x8(v19, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v21 = v_slt32x8(v19, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v22 = v_mul64x4(v_ashr64x4(v_shl64x4(v20, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v23 = v_shuffle32x8(v_shuffle32x8(v22, v22, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v20, v20, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v24 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v23, 5), v_lshr32x8(v23, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 32) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v24, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v24)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v25 = v_mul32x8(v6, *(v256_u *)(a3 + 96));
    v26 = v_add32x8(v25, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v27 = v_slt32x8(v25, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v28 = v_mul64x4(v_ashr64x4(v_shl64x4(v26, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v29 = v_shuffle32x8(v_shuffle32x8(v28, v28, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v26, v26, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v30 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v29, 5), v_lshr32x8(v29, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 48) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v30, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v30)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v31 = v_mul32x8(v6, *(v256_u *)(a3 + 128));
    v32 = v_add32x8(v31, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v33 = v_slt32x8(v31, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v34 = v_mul64x4(v_ashr64x4(v_shl64x4(v32, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v35 = v_shuffle32x8(v_shuffle32x8(v34, v34, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v32, v32, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v36 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v35, 5), v_lshr32x8(v35, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 64) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v36, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v36)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v37 = v_mul32x8(v6, *(v256_u *)(a3 + 160));
    v38 = v_add32x8(v37, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v39 = v_slt32x8(v37, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v40 = v_mul64x4(v_ashr64x4(v_shl64x4(v38, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v41 = v_shuffle32x8(v_shuffle32x8(v40, v40, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v38, v38, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v42 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v41, 5), v_lshr32x8(v41, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 80) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v42, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v42)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v43 = v_mul32x8(v6, *(v256_u *)(a3 + 192));
    v44 = v_add32x8(v43, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v45 = v_slt32x8(v43, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v46 = v_mul64x4(v_ashr64x4(v_shl64x4(v44, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v47 = v_shuffle32x8(v_shuffle32x8(v46, v46, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v44, v44, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v48 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v47, 5), v_lshr32x8(v47, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 96) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v48, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v48)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v49 = v_mul32x8(v6, *(v256_u *)(a3 + 224));
    v50 = v_add32x8(v49, v256(0x3200000032, 0x3200000032, 0x3200000032, 0x3200000032));
    v51 = v_slt32x8(v49, v256(0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce, 0x63ce000063ce));
    v52 = v_mul64x4(v_ashr64x4(v_shl64x4(v50, 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f));
    v53 = v_shuffle32x8(v_shuffle32x8(v52, v52, 1, 1, 3, 3, 5, 5, 7, 7), v_mul64x4(v_ashr64x4(v_shl64x4(v_shuffle32x8(v50, v50, 1, 1, 3, 3, 5, 5, 7, 7), 32), 32), v256(0x51eb851f, 0x51eb851f, 0x51eb851f, 0x51eb851f)), 0, 9, 2, 11, 4, 13, 6, 15);
    v54 = v_smin32x8(v_smax32x8(v_add32x8(v_ashr32x8(v53, 5), v_lshr32x8(v53, 31)), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v256(0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff, 0x7fff00007fff));
    *(uint128_u *)((void *)v4 + 112) = v_select8x16(((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51)), ((uint128_t)v_truncsatsu32to16x4(extract128_256(v54, 128)) << 64) | v_truncsatsu32to16x4(trunc128_256(v54)), u128(0xff00ff00ff00ff, 0xff00ff00ff00ff));
    v4->f0x80_8 = 0;
    return;
}

struct s_141937580_16 *sub_141937580(struct s_141937580_0 *a1)
{
    struct s_141937580_16 *v1;

    v1 = (struct s_141937580_16 *)VCALL(&a1->f0x8_64, 0)(a1, 0, 130);
    v1->f0x80_8 = 0;
    return v1;
}

__regs_t sub_1419375a0(struct s_1419375a0_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r9;
    uint64_t r8;
    uint64_t r10;
    uint64_t r11;
    uint32_t v1, v5, v6;
    void *v2, *v7, *v12, *v13, *v14;
    uint64_t v3, v4, v9, v11;
    uint128_t v8;
    int32_t v10;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    v1 = a1->f0x24_32;
    if (__builtin_expect(!!(v1 != 100), 0)) {
        v2 = (void *)a1->f0x0_64;
        *(uint32_u *)(v2 + 40) = 20;
        *(uint32_u *)(v2 + 44) = v1;
        VCALL(a1, 0)(a1, a2, v2);
        a2 = (uint32_t)a2;
        rsi = (uint64_t)a1;
        r8 = __clobbered_r8;
        r9 = __clobbered_r9;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    a1->f0x50_32 = a2;
    a1->f0x114_8 = 0;
    a1->f0x11c_8 = 0;
    if (__builtin_expect(!!((uint32_t)a2 != 3), 0)) {
        v3 = (uint32_t)a2;
        v4 = *(int32_u *)(g_14676f26c + (v3 << 2)) + (uint64_t)g_14676f26c;
        switch (v3) {
        case 0:
            v5 = a1->f0x38_32;
            a1->f0x4c_32 = v5;
            if (v5 - 11 > 0xfffffff5) {
                v6 = v5;
            } else {
                v7 = (void *)a1->f0x0_64;
                *(uint32_u *)(v7 + 40) = 26;
                *(uint32_u *)(v7 + 44) = v5;
                *(uint32_u *)(a1->f0x0_64 + 48) = 10;
                VCALL(a1, 0)(a1, g_14676f26c,   &v8,   &v9);
                v10 = a1->f0x4c_32;
                if (v10 < 1) break;
                v6 = v10;
            }
            v11 = 0;
            v9 = a1->f0x58_64;
            do {
                *(uint32_u *)v9 = v11;
                *(uint64_u *)(v9 + 8) = 0x100000001;
                *(uint64_u *)((void *)(v9 + 8) + 8) = 0;
                *(uint32_u *)(v9 + 24) = 0;
                v11 = v11 + 1;
                v9 = v9 + 96;
            } while (v6 != v11);
            v8 = 0x100000001;
            break;
        case 1:
            a1->f0x114_8 = 1;
            a1->f0x4c_32 = 1;
            v12 = (void *)a1->f0x58_64;
            *(uint32_u *)v12 = 1;
            *(uint64_u *)(v12 + 8) = 0x100000001;
            *(uint64_u *)(v12 + 16) = 0;
            *(uint32_u *)(v12 + 24) = 0;
            v9 = 1;
            v8 = 0x100000001;
            break;
        case 2:
            a1->f0x11c_8 = 1;
            a1->f0x4c_32 = 3;
            v9 = a1->f0x58_64;
            *(uint32_u *)v9 = 82;
            *(uint64_u *)(v9 + 8) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 8) + 8) = 0;
            *(uint32_u *)(v9 + 24) = 0;
            *(uint32_u *)(v9 + 96) = 71;
            *(uint64_u *)(v9 + 104) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 104) + 8) = 0;
            *(uint32_u *)(v9 + 120) = 0;
            *(uint32_u *)(v9 + 192) = 66;
            *(uint64_u *)(v9 + 200) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 200) + 8) = 0;
            *(uint32_u *)(v9 + 216) = 0;
            v8 = 0x100000001;
            break;
        case 3:
            __trap("bp");
        case 4:
            a1->f0x11c_8 = 1;
            a1->f0x4c_32 = 4;
            v9 = a1->f0x58_64;
            *(uint32_u *)v9 = 67;
            *(uint64_u *)(v9 + 8) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 8) + 8) = 0;
            *(uint32_u *)(v9 + 24) = 0;
            *(uint32_u *)(v9 + 96) = 77;
            *(uint64_u *)(v9 + 104) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 104) + 8) = 0;
            *(uint32_u *)(v9 + 120) = 0;
            *(uint32_u *)(v9 + 192) = 89;
            *(uint64_u *)(v9 + 200) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 200) + 8) = 0;
            *(uint32_u *)(v9 + 216) = 0;
            *(uint32_u *)(v9 + 288) = 75;
            *(uint64_u *)(v9 + 296) = 0x100000001;
            *(uint64_u *)((void *)(v9 + 296) + 8) = 0;
            *(uint32_u *)(v9 + 312) = 0;
            v8 = 0x100000001;
            break;
        case 5:
            a1->f0x11c_8 = 1;
            v13 = (void *)a1->f0x58_64;
            a1->f0x4c_32 = 4;
            *(uint32_u *)v13 = 1;
            *(uint64_u *)(v13 + 8) = 0x200000002;
            *(uint64_u *)(v13 + 16) = 0;
            *(uint32_u *)(v13 + 24) = 0;
            *(uint32_u *)(v13 + 96) = 2;
            *(uint64_u *)(v13 + 104) = 0x100000001;
            *(uint64_u *)(v13 + 112) = 0x100000001;
            *(uint32_u *)(v13 + 120) = 1;
            *(uint32_u *)(v13 + 192) = 3;
            *(uint64_u *)(v13 + 200) = 0x100000001;
            *(uint64_u *)(v13 + 208) = 0x100000001;
            *(uint32_u *)(v13 + 216) = 1;
            *(uint32_u *)(v13 + 288) = 4;
            *(uint64_u *)(v13 + 296) = 0x200000002;
            *(uint64_u *)(v13 + 304) = 0;
            *(uint32_u *)(v13 + 312) = 0;
            v9 = 4;
            v8 = 0x200000002;
            break;
        default:
            __indirect_jump(__undef64(),   v4,   a1,   g_14676f26c,   rsi,   a1,   r8,   r9,   r10,   r11);
        }
    } else {
        a1->f0x114_8 = 1;
        v14 = (void *)a1->f0x58_64;
        *(uint32_u *)v14 = 1;
        a1->f0x4c_32 = 3;
        *(uint64_u *)(v14 + 8) = 0x200000002;
        *(uint64_u *)(v14 + 16) = 0;
        *(uint32_u *)(v14 + 24) = 0;
        *(uint32_u *)(v14 + 96) = 2;
        *(uint64_u *)(v14 + 104) = 0x100000001;
        *(uint64_u *)(v14 + 112) = 0x100000001;
        *(uint32_u *)(v14 + 120) = 1;
        *(uint32_u *)(v14 + 192) = 3;
        *(uint64_u *)(v14 + 200) = 0x100000001;
        *(uint64_u *)(v14 + 208) = 0x100000001;
        *(uint32_u *)(v14 + 216) = 1;
        v9 = 3;
        v8 = 0x200000002;
    }
    return __regs(  v9,   v8);
}
