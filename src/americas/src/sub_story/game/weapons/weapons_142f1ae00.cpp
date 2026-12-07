#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142f1ae00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639eed0 *sub_142f1ae00(void)
{
    struct class_14639eed0 *v1;

    v1 = (struct class_14639eed0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14639eed0 *)(v1))->ctor();
    }
    return v1;
}

void sub_142f1ae30(uint64_t a1, struct class_14639eed0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14639eed0 *)(a2))->ctor(); return;
}

struct class_14639eed0 *class_14639eed0::ctor()
{
    this->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_8 = 0;
    return this;
}

struct class_14639eed0 *class_14639eed0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    if (this->f0x12_16 != 0) {
        v1 = this->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_14639eed0::vf1(struct s_140123730_33 *a2)
{
    uint16_t v1, v2, v3;
    void *v4, *v5, *v11;
    uint64_t v6, v8, v9;
    uint8_t v7;
    struct class_14639ee50 *v10;
    uint32_t v12;

    v1 = this->f0x10_16;
    if (a2->f0xa_16 >= v1) {
        v2 = v1;
    } else {
        v3 = a2->f0x8_16;
        v4 = (void *)a2->f0x0_64;
        v5 = (void *)sub_144d9c140(8, (uint32_t)v1 << 3);
        memcpy(v5, v4, (uint32_t)v3 << 3);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        a2->f0xa_16 = v1;
        a2->f0x0_64 = (uint64_t)v5;
        v2 = this->f0x10_16;
    }
    if (v2 == 0) {
        return;
    }
    v6 = (uint32_t)v2 << 2;
    v7 = this->f0x18_8 & 1;
    v8 = 0;
    v9 = a2->f0x8_16;
    do {
        v10 = (struct class_14639ee50 *)sub_144f97130(16);
        if (v10 != NULL) {
            ((struct class_14639ee50 *)(v10))->ctor(*(uint32_u *)(this->f0x8_64 + v8), v7);
        }
        v11 = (void *)a2->f0x0_64;
        v12 = v9 + 1;
        v8 = v8 + 4;
        a2->f0x8_16 = v12;
        *(ptr_u *)(((char *)(v11)) + ((uint64_t)(uint16_t)v9 << 3)) = v10;
        v9 = v12;
    } while (v6 != v8);
    return;
}

struct class_14639eed0 *class_14639eed0::vf2()
{
    struct class_14639eed0 *v1;
    uint16_t v2;
    void *v3, *v12, *v21;
    v256_t v4, v5, v9, v13, v14, v15, v16, v17, v19;
    uint64_t v6, v7, v8, v10, v11, v20, v22;
    uint128_t v18;

    v1 = (struct class_14639eed0 *)sub_144f97130(32);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_14639eed0_vtbl *)((void *)&g_14639eed0));
    v1->f0x8_64 = 0;
    v1->f0x10_32 = 0;
    v2 = this->f0x10_16;
    if (v2 == 0) {
        v1->f0x18_8 = this->f0x18_8;
        return v1;
    }
    v1->f0x10_16 = v2;
    v1->f0x12_16 = v2;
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
    v1->f0x8_64 = (uint64_t)v3;
    v20 = (uint32_t)v2 << 2;
    v21 = (void *)this->f0x8_64;
    v22 = 0;
    do {
        *(uint32_u *)(((char *)(v3)) + v22) = *(uint32_u *)(((char *)(v21)) + v22);
        v22 = v22 + 4;
    } while (v20 != v22);
    v1->f0x18_8 = this->f0x18_8;
    return v1;
}
