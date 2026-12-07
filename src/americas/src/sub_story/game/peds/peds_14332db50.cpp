#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14332db50.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1409b15d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ee2a0 *class_1463ee2a0::ctor(struct s_140040120_33 *a2)
{
    uint16_t v1, v19;
    void *v2, *v11, *v20;
    v256_t v3, v4, v8, v12, v13, v14, v15, v16, v18;
    uint64_t v5, v6, v7, v9, v10, v21, v22;
    uint128_t v17;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ee2a0_vtbl *)((void *)&g_1463ee2a0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 == 0) {
        this->f0x8_8 = 1;
        return this;
    }
    this->f0x18_16 = v1;
    this->f0x1a_16 = v1;
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
    v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
    v4 = v_eq32x8(v3, v3);
    v5 = (uint64_t)v1 + 0x3fffffffffffffff;
    v6 = v5 & 0x3fffffffffffffff;
    v7 = v6 - ((uint32_t)v5 & 7) + 8;
    v8 = or256(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = 0;
    do {
        v11 = ((char *)(v2)) + v9;
        v9 = v9 + 32;
        v12 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 24), (uint128_t)((uint64_t)v11 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v11 + 16), (uint128_t)((uint64_t)v11 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v11 + 8), (uint128_t)((uint64_t)v11 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)((uint64_t)v11 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v4);
        v15 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v16 = xor256(v_shuffle64x4(v15, v15, 0, 2, 1, 3), v4);
        v17 = (((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
        v18 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v17, v17, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v2,   v10,   0,   trunc128_256(v18),   0,   extract128_256(v18, 128));
        v10 = v10 + 8;
    } while (v7 != v10);
    this->f0x10_64 = (uint64_t)v2;
    v19 = this->f0x18_16;
    if (v19 != 0) {
        v20 = (void *)a2->f0x0_64;
        v21 = (uint32_t)v19 << 2;
        v22 = 0;
        do {
            *(uint32_u *)(((char *)(v2)) + v22) = *(uint32_u *)(((char *)(v20)) + v22);
            v22 = v22 + 4;
        } while (v21 != v22);
    }
    this->f0x8_8 = 1;
    return this;
}

int32_t class_1463ee2a0__vf0(void)
{
    return *(uint32_u *)&g_148569234;
}

struct class_1463ee2a0 *class_1463ee2a0::vf1(uint32_t a2)
{
    uint64_t v1, v4, v8, v10;
    struct s_14332dd80_32 *v2;
    uint32_t v3, v5, v6, v7, v9;
    bool v11;

    this->vt = ((struct class_1463ee2a0_vtbl *)((void *)&g_1463ee2a0));
    if (this->f0x1a_16 != 0) {
        v1 = this->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148568a78));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v6 & 0xffffff;
    v9 = v6 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v4 & 0xffffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v4 == v10;
        if (v4 != v10) {
            v4 = v11 ? v4 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
