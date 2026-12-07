#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1433051a0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/peds/peds_141717090.h"
#include "americas/src/sub_story/game/peds/peds_141717170.h"
#include "americas/src/sub_story/game/streaming/streaming_143304f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463f1cd0 *sub_1433051a0(void)
{
    struct class_1463f1cd0 *v1;

    v1 = (struct class_1463f1cd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_1433051e0(uint64_t a1, struct class_1463f1cd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1463f1cd0 *class_1463f1cd0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1463f1cd0::vf1(uint64_t a2, uint32_t a3)
{
    uint64_t v1, v8, v10, v13, v14, v17, v18, v31, v35, v36;
    void *v2, *v7, *v9, *v16, *v26, *v27, *v30, *v34;
    struct s_143305240_32 *v3;
    uint16_t v4, v5, v6, v29, v33;
    v256_t v11, v12, v15, v19, v20, v21, v22, v23, v25;
    uint128_t v24;
    uint32_t v28;
    struct s_143305240_33 *v32;
    uint64_t local_a0;

    if (__builtin_expect(!!(this->f0x20_16 < 2), 0)) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(this->f0x18_64 + (v1 << 3));
        if (v2 == NULL) {
            return;
        }
        VCALL(v2, 1)(v2, a2, a3);
        v1 = v1 + 1;
    } while (v1 < this->f0x20_16);
    v3 = ((struct s_1400682f0_33 *)(*(ptr_u *)this->f0x18_64));
    v4 = v3->f0x10_16;
    if (this->f0x12_16 >= v4) {
        v5 = v4;
    } else {
        v6 = this->f0x10_16;
        v7 = (void *)this->f0x8_64;
        v8 = (uint64_t)v4 << 2;
        v9 = (void *)sub_144d9c140(4, v8);
        v10 = (uint64_t)v6 << 2;
        local_a0 = (uint64_t)v9;
        memcpy(v9, v7, v10);
        if (__builtin_expect(!!(v6 != v4), 0)) {
            v11 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v12 = v_eq32x8(v11, v11);
            v13 = v8 - v10 - 4;
            v14 = ((v13 >> 2) + 8) & 0xfffffffffffffff8;
            v15 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = ((char *)(v9)) + v10;
            v17 = 0;
            do {
                v18 = v17 + 8;
                v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
                v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)((uint64_t)v16 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v12);
                v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v12);
                v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   0,   trunc128_256(v25),   0,   extract128_256(v25, 128));
                v16 = ((char *)(v16)) + 32;
                v17 = v18;
            } while (v14 != v17);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        this->f0x12_16 = v4;
        this->f0x8_64 = (uint64_t)v9;
        v5 = v3->f0x10_16;
    }
    if (v5 == 0) {
        return;
    }
    v26 = (void *)v3->f0x8_64;
    v27 = ((char *)(v26)) + ((uint64_t)v5 << 2);
    do {
        v28 = *(uint32_u *)v26;
        v29 = this->f0x20_16;
        if (__builtin_expect(!!(v29 < 2), 0)) {
            ((struct class_1463f1c90 *)(this))->sub_143304f50(v28);
        } else {
            v30 = (void *)this->f0x18_64;
            v31 = 1;
            for (;;) {
                v32 = ((struct s_1400682f0_33 *)(*(ptr_u *)(((char *)(v30)) + (v31 << 3))));
                v33 = v32->f0x10_16;
                if (v33 == 0) break;
                v34 = (void *)v32->f0x8_64;
                v35 = (uint32_t)v33 << 2;
                v36 = 0;
                while (*(uint32_u *)(((char *)(v34)) + v36) != v28) {
                    v36 = v36 + 4;
                    if (v35 == v36) goto break_b22;
                }
                v31 = v31 + 1;
                if (v31 == v29) {
                    ((struct class_1463f1c90 *)(this))->sub_143304f50(v28);
                    break;
                }
            }
        }
    break_b22:
        v26 = ((char *)(v26)) + 4;
    } while (v26 != v27);
    return;
}

struct class_14659e650 *class_1463f1cd0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b09b18));
}

void class_1463f1cd0::dtor()
{
    void *v1, *v5;
    uint16_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_1463f1cd0_vtbl *)((void *)&g_1463f1cd0));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x20_16;
    if (v2 != 0) {
        v3 = (uint32_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    ((struct class_1463f1c90 *)((struct class_1463f1c90 *)this))->dtor(); return;
}
