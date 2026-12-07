#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412389b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14633f2b0 *class_14633f2b0::ctor(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6;
    uint128_t v7, v8;

    this->vt = ((struct class_14633f2b0_vtbl *)((void *)&g_14633f2b0));
    this->f0x8_64 = 0;
    this->f0x10_64 = a2;
    this->f0x18_64 = 0;
    this->f0x20_16 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x22_8 = 0;
    }
    this->f0x23_8 = 255;
    this->f0x24_8 = (this->f0x24_8 & 0x80) | 0x62;
    this->f0x25_32 = 0;
    this->f0x2c_32 = 0x1ffff;
    this->f0x30_32 = a3;
    this->f0x34_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x34_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x38_32 = 0;
    }
    this->f0x3c_16 = 0xffff;
    this->f0x3e_8 = 255;
    v3 = 68;
    do {
        v4 = ((char *)((void *)this)) + v3;
        v5 = ((char *)(v4)) - 4;
        *(uint32_u *)v5 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            *(uint32_u *)v5 = 0;
        }
        *(uint32_u *)v4 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            *(uint32_u *)v4 = 0;
        }
        v3 = v3 + 8;
    } while (v3 != 172);
    this->f0xa8_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xa8_32 = 0;
    }
    this->f0xac_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xac_32 = 0;
    }
    this->f0xb0_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb0_32 = 0;
    }
    this->f0xb4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb4_32 = 0;
    }
    this->f0xb8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb8_32 = 0;
    }
    this->f0xbc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xbc_32 = 0;
    }
    this->f0xc0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xc0_32 = 0;
    }
    this->f0xc4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xc4_32 = 0;
    }
    this->f0xc8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xc8_32 = 0;
    }
    this->f0xcc_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xcc_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xd0_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xd1_8 = 0;
    }
    this->f0xd4_64 = 0;
    this->f0xdc_32 = 0;
    v6 = ((char *)((void *)this)) + 228;
    __unknown("unlifted vcvtps2ph",   3.0f,   &v7);
    v8 = (uint16_t)v7;
    this->f0xe0_32 = v_shuffle16x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0);
    this->f0x104_16 = 0xff00;
    this->f0x106_8 = 255;
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 263) = v256(0, 0, 0, 0);
    this->f0x120_64 = 0xffffffffffffffff;
    this->f0x108_64 = (uint64_t)&g_1466fe130;
    this->sub_141238fc0();
    this->f0x3c_8 = 255;
    sub_141238f40(((struct s_141238f40_0 *)(v6)));
    this->sub_141238f90();
    this->sub_141238f60();
    return this;
}

void sub_141238f40(struct s_141238f40_0 *a1)
{
    a1->f0x18_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x0_64 = 0;
    a1->f0x6_64 = 0;
    a1->f0x1e_8 = a1->f0x1e_8 & 0xfe;
    a1->f0x1c_16 = 512;
    return;
}

void class_14633f2b0::sub_141238f60()
{
    this->f0xa8_32 = 0xffffffff;
    this->f0xcc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 172) = v256(0, 0, 0, 0);
    return;
}

void class_14633f2b0::sub_141238f90()
{
    this->f0xa0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return;
}

void class_14633f2b0::sub_141238fc0()
{
    uint64_t v1, v17;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34;
    void *v5, *v8, *v11;
    uint128_t v9;

    v1 = this->f0x10_64;
    v2 = (uint8_t)v1 & 0x7f;
    v3 = (uint32_t)v1 >> 7;
    v4 = *(uint32_u *)&g_147c22880;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        __trap("bp");
    }
    v5 = *(ptr_u *)&g_147c22888;
    v6 = v4 - 1;
    v7 = v3 & v6;
    for (;;) {
        v8 = ((char *)(v5)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) == v1) {
                    v14 = v4 << 4;
                    v15 = v13 | (v7 << 4);
                    if (v15 == v14) {
                        v16 = v14;
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        *(ptr_u *)(((char *)(v5)) + v17 * 272 + (v18 << 4) + 24) = this;
                        return;
                    }
                    v19 = v15;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v16 = v19;
                            v17 = v16 >> 4;
                            v18 = v16 & 0xf;
                            *(ptr_u *)(((char *)(v5)) + v17 * 272 + (v18 << 4) + 24) = this;
                            return;
                        }
                        v20 = v19 + 1;
                        v19 = v20;
                    } while (v14 != v19);
                    v16 = v14;
                    v17 = v16 >> 4;
                    v18 = v16 & 0xf;
                    *(ptr_u *)(((char *)(v5)) + v17 * 272 + (v18 << 4) + 24) = this;
                    return;
                }
                v21 = (v12 - 1) & v12;
                if (v21 == 0) break;
                v12 = v21;
            }
        }
        v22 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
        if (v22 == 0) goto continue_141239038;
        v23 = *(uint32_u *)&g_147c22884;
        if (__builtin_expect(!!(v23 == v4 * 1392 / 100), 1)) {
            __trap("bp");
        }
        v24 = ctz32(v22);
        v25 = v4 << 4;
        v26 = (v7 << 4) | v24;
        *(uint8_t *)(((char *)(v8)) + v24) = v2;
        *(uint32_u *)&g_147c22884 = v23 + 1;
        if (v26 == v25) {
            v27 = v25;
            v28 = v27 & 0xf;
            v17 = v27 >> 4;
            *(uint64_u *)(((char *)(v5)) + v17 * 272 + (v28 << 4) + 16) = v1;
            v18 = v28;
            break;
        }
        v29 = v26;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) goto continue_1412390f2;
            v30 = v29;
            v31 = v30 & 0xf;
            v17 = v30 >> 4;
            *(uint64_u *)(((char *)(v5)) + v17 * 272 + (v31 << 4) + 16) = v1;
            v18 = v31;
            *(ptr_u *)(((char *)(v5)) + v17 * 272 + (v18 << 4) + 24) = this;
            return;
        continue_1412390f2:
            v32 = v29 + 1;
            v29 = v32;
        } while (v25 != v29);
        v33 = v25;
        v34 = v33 & 0xf;
        v17 = v33 >> 4;
        *(uint64_u *)(((char *)(v5)) + v17 * 272 + (v34 << 4) + 16) = v1;
        v18 = v34;
        break;
    continue_141239038:
        v7 = (v7 + 1) & v6;
    }
    *(ptr_u *)(((char *)(v5)) + v17 * 272 + (v18 << 4) + 24) = this;
    return;
}
