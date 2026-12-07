#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_1417b5120.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"

void class_1461de910::vf2(struct s_144855da0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL || a2->f0x0_8 != 23) {
        return;
    }
    this->f0x108_64 = (uint64_t)a2;
    ((struct class_146682670 *)((struct class_146682670 *)this))->vf2(((struct s_1417b5360_1 *)(a2)), ((void *)(a3)), a4, v2, v1);
    sub_144855f60(this);
    if (*(uint64_u *)&g_149e58388 == 0) {
        v3 = (void *)&g_149e58388;
    } else if (*(uint64_u *)&g_149e58390 == 0) {
        v3 = (void *)&g_149e58390;
    } else if (*(uint64_u *)&g_149e58398 == 0) {
        v3 = (void *)&g_149e58398;
    } else if (*(uint64_u *)&g_149e583a0 == 0) {
        v3 = (void *)&g_149e583a0;
    } else if (*(uint64_u *)&g_149e583a8 == 0) {
        v3 = (void *)&g_149e583a8;
    } else if (*(uint64_u *)&g_149e583b0 == 0) {
        v3 = (void *)&g_149e583b0;
    } else if (*(uint64_u *)&g_149e583b8 == 0) {
        v3 = (void *)&g_149e583b8;
    } else if (*(uint64_u *)&g_149e583c0 == 0) {
        v3 = (void *)&g_149e583c0;
    } else if (*(uint64_u *)&g_149e583c8 == 0) {
        v3 = (void *)&g_149e583c8;
    } else if (*(uint64_u *)&g_149e583d0 == 0) {
        v3 = (void *)&g_149e583d0;
    } else if (*(uint64_u *)&g_149e583d8 == 0) {
        v3 = (void *)&g_149e583d8;
    } else if (*(uint64_u *)&g_149e583e0 == 0) {
        v3 = (void *)&g_149e583e0;
    } else if (*(uint64_u *)&g_149e583e8 == 0) {
        v3 = (void *)&g_149e583e8;
    } else if (*(uint64_u *)&g_149e583f0 == 0) {
        v3 = (void *)&g_149e583f0;
    } else if (*(uint64_u *)&g_149e583f8 == 0) {
        v3 = (void *)&g_149e583f8;
    } else {
        if (*(uint64_u *)&g_149e58400 != 0) {
            return;
        }
        v3 = (void *)&g_149e58400;
    }
    *(ptr_u *)v3 = this;
    return;
}

void sub_144855f60(struct class_1461de910 *a1)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1;
    void *v2;
    v256_t v3, v5, v6, v8, v9, v10, v12;
    uint64_t v4, v7;
    uint128_t v11;

    v1 = *(uint32_u *)(a1->f0x108_64 + 37);
    a1->f0x100_32 = v1;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 224;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v2,   v7,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v12),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    return;
}

void *class_1461de910::vf4()
{
    void *v1;

    v1 = (void *)sub_1407b1420(((struct class_1461de490 *)(this)));
    if (*(uint64_u *)&g_149e58388 == (uint64_t)this) {
        *(uint64_u *)&g_149e58388 = 0;
    }
    if (*(uint64_u *)&g_149e58390 == (uint64_t)this) {
        *(uint64_u *)&g_149e58390 = 0;
    }
    if (*(uint64_u *)&g_149e58398 == (uint64_t)this) {
        *(uint64_u *)&g_149e58398 = 0;
    }
    if (*(uint64_u *)&g_149e583a0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583a0 = 0;
    }
    if (*(uint64_u *)&g_149e583a8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583a8 = 0;
    }
    if (*(uint64_u *)&g_149e583b0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583b0 = 0;
    }
    if (*(uint64_u *)&g_149e583b8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583b8 = 0;
    }
    if (*(uint64_u *)&g_149e583c0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583c0 = 0;
    }
    if (*(uint64_u *)&g_149e583c8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583c8 = 0;
    }
    if (*(uint64_u *)&g_149e583d0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583d0 = 0;
    }
    if (*(uint64_u *)&g_149e583d8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583d8 = 0;
    }
    if (*(uint64_u *)&g_149e583e0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583e0 = 0;
    }
    if (*(uint64_u *)&g_149e583e8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583e8 = 0;
    }
    if (*(uint64_u *)&g_149e583f0 == (uint64_t)this) {
        *(uint64_u *)&g_149e583f0 = 0;
    }
    if (*(uint64_u *)&g_149e583f8 == (uint64_t)this) {
        *(uint64_u *)&g_149e583f8 = 0;
    }
    if (*(uint64_u *)&g_149e58400 == (uint64_t)this) {
        *(uint64_u *)&g_149e58400 = 0;
    }
    return v1;
}
