#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141739950.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/animation/animation_140be4b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_145eaf6a0.h"

struct class_1461d1f88 *class_1461d1f88::ctor(void *a2, struct s_140040120_33 *a3, uint32_t a4)
{
    uint128_t xmm6;
    uint16_t v1, v20, v26;
    void *v2, *v9, *v21;
    v256_t v3, v4, v7, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v5, v6, v8, v22, v23, v24, v25, v27;
    uint128_t v18, v19;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = (uint64_t)a3;
    this->vt = ((struct class_1461d1f88_vtbl *)((void *)&g_1461d1f88));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = a4;
    this->f0x2c_16 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    v1 = a3->f0x8_16;
    if (v1 == 0) {
        return this;
    }
    v2 = (void *)sub_144d9c140(4, (uint64_t)v1 << 3);
    v3 = concat256_128(__clobbered_ymm6h, xmm6);
    v4 = v_eq32x8(v3, v3);
    v5 = ((uint64_t)v1 - 1) & 0x1fffffffffffffff;
    v6 = (v5 + 8) & 0xfffffffffffffff8;
    v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v8 = 0;
    v9 = v2;
    do {
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v11 = v_shuffle64x4(zext256_64((uint64_t)v9), zext256_64((uint64_t)v9), 0, 0, 0, 0);
        v12 = v_add64x4(v11, v256(0x18, 0x10, 0x8, 0x0));
        v13 = v_add64x4(v11, v256(0x38, 0x30, 0x28, 0x20));
        v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v10, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
        v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v4);
        v16 = concat256_128(v_truncsats32to16x8(v_eq64x4(v13, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v12, v256(0, 0, 0, 0))));
        v17 = xor256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), v4);
        v18 = (((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v17, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v17)));
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(trunc64_256(v12) + 4) = 0xfffffff;
        }
        v19 = v_shuffle32x4(v18, v18, 0, 2, 1, 3);
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 64) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 32) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 48) & 1) != 0) {
            *(uint32_u *)(extract64_256(v12, 192) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 64) & 1) != 0) {
            *(uint32_u *)(trunc64_256(v13) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 80) & 1) != 0) {
            *(uint32_u *)(extract64_256(v13, 64) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 96) & 1) != 0) {
            *(uint32_u *)(extract64_256(v13, 128) + 4) = 0xfffffff;
        }
        if (((uint8_t)(v19 >> 112) & 1) != 0) {
            *(uint32_u *)(extract64_256(v13, 192) + 4) = 0xfffffff;
        }
        v8 = v8 + 8;
        v9 = ((char *)(v9)) + 64;
    } while (v6 != v8);
    v20 = this->f0x3a_16;
    if (v20 != 0) {
        v21 = (void *)4;
        v22 = (uint32_t)v20 << 3;
        for (;;) {
            sub_144fefc30(v21);
            v21 = ((char *)(v21)) + 8;
            v23 = v22 - 8;
            if (v22 == 8) break;
            v22 = v23;
        }
    }
    this->f0x3a_16 = v1;
    this->f0x30_64 = (uint64_t)v2;
    v24 = 12;
    v25 = 0;
    do {
        if (*(uint8_t *)(a3->f0x0_64 + v24) != 0) goto continue_b24;
        v26 = this->f0x38_16;
        if (v26 == this->f0x3a_16) {
            sub_145eaf6a0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 48)), (uint64_t)v26 + 16, v26);
            v27 = this->f0x38_16;
            v2 = (void *)this->f0x30_64;
        } else {
            v27 = v26;
        }
        this->f0x38_16 = v27 + 1;
        *(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v27 << 3)) = v25;
    continue_b24:
        v25 = v25 + 1;
        v24 = v24 + 16;
    } while (v1 != v25);
    return this;
}
