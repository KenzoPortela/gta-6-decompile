#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14494da70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1bf0 *sub_14494da70(void)
{
    struct class_1466a1bf0 *v1;

    v1 = (struct class_1466a1bf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 1;
        v1->vt = ((struct class_1466a1bf0_vtbl *)((void *)&g_1466a1bf0));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

void sub_14494dab0(uint64_t a1, struct class_1466a1bf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x14_8 = 1;
        a2->vt = ((struct class_1466a1bf0_vtbl *)((void *)&g_1466a1bf0));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

struct class_1466a1bf0 *class_1466a1bf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466a1bf0_vtbl *)((void *)&g_1466a1bf0));
    if (this->f0x22_16 != 0) {
        v1 = this->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_1466a1c20 *class_1466a1bf0::vf1(uint16_t a2, float a3, float a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    struct class_1466a1c20 *v3;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_1466a1c20 *)sub_1407f2880(48);
    if (v3 != NULL) {
        v3->f0x8_64 = (uint64_t)this;
        v3->f0x10_16 = a2;
        v3->f0x18_32 = as_u32(a4);
        v3->f0x1c_32 = v1;
        v3->f0x20_32 = v2;
        v3->f0x24_32 = as_u32(a3);
        v3->vt = ((struct class_1466a1c20_vtbl *)((void *)&g_1466a1c20));
    }
    return v3;
}

struct class_1466a1bf0 *class_1466a1bf0::vf2()
{
    struct class_1466a1bf0 *v1;
    uint64_t v2, v7, v8, v9, v11, v12, v23, v24;
    uint16_t v3, v21;
    void *v4, *v13, *v22;
    v256_t v5, v6, v10, v14, v15, v16, v17, v18, v20;
    uint128_t v19;

    v1 = (struct class_1466a1bf0 *)sub_144f97130(40);
    v1->vt = ((struct class_1466a1bf0_vtbl *)((void *)&g_1466a1bf0));
    v1->f0x18_64 = 0;
    v1->f0x20_32 = 0;
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    if ((void *)v1 == this) {
        return v1;
    }
    v3 = this->f0x20_16;
    if (v3 == 0) {
        return v1;
    }
    v1->f0x20_16 = v3;
    v1->f0x22_16 = v3;
    v4 = (void *)sub_144d9c140(4, (uint64_t)v3 << 2);
    v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v6 = v_eq32x8(v5, v5);
    v7 = (uint64_t)v3 + 0x3fffffffffffffff;
    v8 = v7 & 0x3fffffffffffffff;
    v9 = v8 - ((uint32_t)v7 & 7) + 8;
    v10 = or256(v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = 0;
    do {
        v13 = ((char *)(v4)) + v11;
        v11 = v11 + 32;
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 24), (uint128_t)((uint64_t)v13 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v13 + 16), (uint128_t)((uint64_t)v13 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v13 + 8), (uint128_t)((uint64_t)v13 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)((uint64_t)v13 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v6);
        v17 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v14, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v6);
        v19 = (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)));
        v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   v12,   0,   trunc128_256(v20),   0,   extract128_256(v20, 128));
        v12 = v12 + 8;
    } while (v9 != v12);
    v1->f0x18_64 = (uint64_t)v4;
    v21 = v1->f0x20_16;
    if (v21 != 0) {
        v22 = (void *)this->f0x18_64;
        v23 = (uint32_t)v21 << 2;
        v24 = 0;
        do {
            *(uint32_u *)(((char *)(v4)) + v24) = *(uint32_u *)(((char *)(v22)) + v24);
            v24 = v24 + 4;
        } while (v23 != v24);
    }
    return v1;
}

struct class_14659e650 *class_1466a1bf0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db4cb0));
}

struct class_1466a1c20 *class_1466a1c20::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466a1c20_vtbl *)((void *)&g_1466a1c20));
    if (a2 != 0) {
        sub_1404c30c0(this, 48);
    }
    return this;
}
