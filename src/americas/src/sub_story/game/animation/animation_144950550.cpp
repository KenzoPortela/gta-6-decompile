#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144950550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1466a1490 *class_1466a1490::vf1()
{
    struct class_1466a1490 *v1;
    uint16_t v2;
    void *v3, *v12, *v21;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint64_t v6, v7, v8, v10, v11, v20, v22;
    uint128_t v18;
    struct s_144950550_35 *v23;
    struct s_144950550_37 *v24;
    uint8_t v25, v26, v27, v28, v29;

    v1 = (struct class_1466a1490 *)sub_144f97130(56);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v1;
    }
    v1->vt = ((struct class_1466a1490_vtbl *)((void *)&g_1466a1490));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v5 = v_eq32x8(v4, v4);
        v6 = (uint64_t)v2 + 0x3fffffffffffffff;
        v7 = v6 & 0x3fffffffffffffff;
        v8 = v7 - ((uint32_t)v6 & 7) + 8;
        v9 = or256(v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v10 = 0;
        v11 = 0;
        do {
            v12 = ((char *)(v3)) + v10;
            v10 = v10 + 32;
            v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
            v14 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 24), (uint128_t)((uint64_t)v12 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v12 + 16), (uint128_t)((uint64_t)v12 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v12 + 8), (uint128_t)((uint64_t)v12 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)((uint64_t)v12 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v5);
            v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
            v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v5);
            v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15)));
            v19 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v18, v18, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v3,   v11,   0,   trunc128_256(v19),   0,   extract128_256(v19, 128));
            v11 = v11 + 8;
        } while (v8 != v11);
        v1->f0x10_64 = (uint64_t)v3;
        v20 = (uint32_t)v2 << 2;
        v21 = (void *)this->f0x10_64;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
            v22 = v22 + 4;
        } while (v20 != v22);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v1->f0x20_16 = this->f0x20_16;
        if (v23->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x20_16 = this->f0x20_16;
    }
    v1->f0x22_16 = this->f0x22_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v1->f0x24_16 = this->f0x24_16;
        if (v24->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x24_16 = this->f0x24_16;
    }
    v1->f0x26_16 = this->f0x26_16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x28_8 = this->f0x28_8;
        if (v25 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x28_8 = this->f0x28_8;
    }
    v1->f0x29_8 = this->f0x29_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x2a_8 = this->f0x2a_8;
        if (v26 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x2a_8 = this->f0x2a_8;
    }
    v1->f0x2b_8 = this->f0x2b_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v27 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x2c_8 = this->f0x2c_8;
        if (v27 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x2c_8 = this->f0x2c_8;
    }
    v1->f0x2d_8 = this->f0x2d_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x2e_8 = this->f0x2e_8;
        if (v28 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x2e_8 = this->f0x2e_8;
    }
    v1->f0x2f_8 = this->f0x2f_8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v1->f0x30_8 = this->f0x30_8;
        if (v29 == 0) {
            sub_1455db994();
        }
    } else {
        v1->f0x30_8 = this->f0x30_8;
    }
    v1->f0x31_8 = this->f0x31_8;
    v1->f0x32_32 = this->f0x32_32;
    v1->f0x36_16 = this->f0x36_16;
    return v1;
}
