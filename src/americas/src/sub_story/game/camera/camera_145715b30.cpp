#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145715b30.h"
#include "americas/src/sub_story/game/audio/audio_140074d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140d9cf50.h"
#include "americas/src/sub_story/game/system/system_140d9d050.h"
#include "americas/src/sub_story/game/camera/camera_140d9d190.h"
#include "americas/src/sub_story/game/camera/camera_140d9d290.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/camera/camera_144198240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_1456e18f0.h"

struct class_1465b03d0 *class_146640680::vf1()
{
    struct class_1465b03d0 *v1;

    v1 = (struct class_1465b03d0 *)sub_144f97130(344);
    if (v1 != NULL) {
        ((struct class_1465b03d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b03d0 *class_1465b03d0::ctor(struct class_146640680 *a2)
{
    void *v1;

    ((struct class_1465b2120 *)((struct class_1465b2120 *)this))->ctor(a2);
    v1 = ((char *)((void *)this)) + 248;
    this->vt = ((struct class_1465b03d0_vtbl *)((void *)&g_1465b03d0));
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 264) = v256(0, 0, 0, 0);
    sub_145715ca0(((struct s_140074d80_33 *)(v1)));
    this->f0x138_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 319) = 0;
    this->f0x14f_16 = 0;
    return this;
}

struct class_1465b0470 *class_146648b50::vf1()
{
    struct class_1465b0470 *v1;

    v1 = (struct class_1465b0470 *)sub_144f97130(256);
    if (v1 != NULL) {
        ((struct class_1465b0470 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0470 *class_1465b0470::ctor(struct class_146648b50 *a2)
{
    ((struct class_1465b2260 *)((struct class_1465b2260 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0470_vtbl *)((void *)&g_1465b0470));
    this->f0xf8_32 = 0xffffffff;
    return this;
}

struct class_1465b0330 *class_146648b30::vf1()
{
    struct class_1465b0330 *v1;

    v1 = (struct class_1465b0330 *)sub_144f97130(264);
    if (v1 != NULL) {
        ((struct class_1465b0330 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0330 *class_1465b0330::ctor(struct class_146648b30 *a2)
{
    ((struct class_1465b21c0 *)((struct class_1465b21c0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b0330_vtbl *)((void *)&g_1465b0330));
    this->f0xf8_32 = 0xffffffff;
    this->f0x100_64 = 0;
    return this;
}

void sub_145715ca0(struct s_145715ca0_0 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v2, *v31;
    uint64_t v3, v5, v6, v9, v22, v27, v28, v29;
    v256_t v4, v7, v8, v12, v13, v16, v17, v18, v21, v23, v26;
    uint128_t v10, v11, v14, v15, v19, v24, v25;
    double v20, v30;
    uint64_t local_50;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 3;
    if (v1 != v2) {
        v4 = concat256_128(ymm4h, xmm4);
        v5 = v3 + (v3 == 0);
        v6 = (v5 + 3) & 0xfffffffffffffffc;
        v7 = zext256_64(v5 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8);
            v13 = xor256(v12, v_eq32x8(v4, v4));
            __unknown("unlifted vmaskmovpd mem=read",   v9,   v2,   trunc128_256(v13),   extract128_256(v13, 128),   &v14,   &v15);
            v9 = v9 + 4;
            v16 = concat256_128(v11, v10);
            v17 = v_fadd64x4(concat256_128(v14, v15), v16);
            v10 = trunc128_256(v17);
            v11 = extract128_256(v17, 128);
        } while (v6 != v9);
        v18 = v_select64x4(v12, v16, v17);
        v19 = v_fadd64x2(v_shuffle64x2(extract128_256(v18, 128), trunc128_256(v18), 0, 2), v_shuffle64x2(extract128_256(v18, 128), trunc128_256(v18), 1, 3));
        v20 = as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v19, v19, 0, 2), v_shuffle64x2(v19, v19, 1, 3)));
        if (v20 != 1.0) {
            v21 = zext256_64(as_u64(1.0 / v20));
            v22 = 0;
            do {
                v23 = not256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8));
                __unknown("unlifted vmaskmovpd mem=read",   v22,   v2,   trunc128_256(v23),   extract128_256(v23, 128),   &v24,   &v25);
                v26 = v_fmul64x4(concat256_128(v24, v25), v_shuffle64x4(v21, v21, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovpd mem=rw",   v22,   v2,   trunc128_256(v23),   trunc128_256(v26),   extract128_256(v23, 128),   extract128_256(v26, 128));
                v22 = v22 + 4;
            } while (v6 != v22);
        }
    } else {
        local_50 = 0x3ff0000000000000;
        if ((uint64_t)v1 != a1->f0x10_64) {
            if (v1 != NULL) {
                *(uint64_u *)v1 = 0x3ff0000000000000;
            }
            a1->f0x8_64 = (uint64_t)v1 + 8;
        } else {
            sub_140d9d050(a1, v1, &local_50);
            v2 = (void *)a1->f0x0_64;
        }
    }
    sub_145715e90(((struct s_140074d80_33 *)(((char *)((void *)a1)) + 24)), v2);
    if (v3 <= 1) {
        return;
    }
    v27 = v3 - 1;
    v28 = 0;
    for (;;) {
        v29 = v28 << 3;
        v30 = *(double_u *)(a1->f0x18_64 + v29) + *(double_u *)(a1->f0x0_64 + v29 + 8);
        local_50 = as_u64(v30);
        v31 = (void *)a1->f0x20_64;
        if ((uint64_t)v31 != a1->f0x28_64) {
            if (v31 != NULL) {
                *(double_u *)v31 = v30;
            }
            a1->f0x20_64 = (uint64_t)v31 + 8;
        } else {
            sub_140d9d050(((struct s_140074d80_33 *)(((char *)((void *)a1)) + 24)), v31, &local_50);
        }
        v28 = v28 + 1;
        if (v27 == v28) break;
    }
    return;
}

void sub_145715e90(struct s_145715e90_0 *a1, void *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 != (uint64_t)v1) {
        v3 = *(uint64_u *)a2;
        v4 = ((char *)(v1)) + 8;
        if ((uint8_t)sub_145715f40(v3) == 0) {
            *(uint64_u *)v1 = v3;
        } else {
            sub_144199760(v1, 1);
        }
    } else {
        if (a1->f0x10_64 != v2) {
            if ((uint8_t)sub_145715f40(*(uint64_u *)a2) != 0) {
                sub_144199760(v1, 0);
            }
        } else {
            sub_145715f50(a1);
        }
        v5 = *(uint64_u *)a2;
        v6 = (void *)a1->f0x8_64;
        if ((uint8_t)sub_145715f40(v5) != 0) {
            sub_144199760(v6, 1);
        } else if (v6 != NULL) {
            *(uint64_u *)v6 = v5;
        }
        v4 = ((char *)(v6)) + 8;
    }
    a1->f0x8_64 = (uint64_t)v4;
    return;
}

int8_t sub_145715f40(uint64_t a1)
{
    return a1 == 0;
}

void *sub_145715f50(struct s_145715f50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9;
    void *v7, *v10;

    v1 = a1->f0x0_64;
    v2 = a1->f0x10_64 - v1;
    v3 = (int64_t)v2 >> 3;
    v4 = v3 >> 1;
    v5 = v4 + v3;
    v6 = v3 > 0x1fffffffffffffff - v4 ? 0x1fffffffffffffff : v5 + (v5 == 0);
    if (v1 != 0) {
        if (v2 >= 4096) {
            v7 = (void *)(v1 - 8);
            v1 = *(uint64_u *)v7;
            if ((uint64_t)v7 - v1 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
        }
        sub_144d9c130(v1);
        a1->f0x10_64 = 0;
        *(uint128_u *)a1 = 0;
    }
    if (v6 > 0x1fffffffffffffff) {
        sub_14220b8c0();
    }
    v8 = v6 << 3;
    if (v6 > 511) {
        v9 = ((uint64_t)(sub_1456e18f0(v8)));
    } else {
        v9 = sub_144f97130(v8);
    }
    a1->f0x0_64 = v9;
    a1->f0x8_64 = v9;
    v10 = (void *)(v9 + v8);
    a1->f0x10_64 = (uint64_t)v10;
    return v10;
}
