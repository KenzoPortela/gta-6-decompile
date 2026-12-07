#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9cde0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d540.h"

int32_t class_1465210e0::vf12(struct s_140025f40_2 *a2, struct s_140123730_33 *a3)
{
    struct class_1465210e0 *self = this;
    float v1, v2, v3, v5, v6, v7, v9, v10, v12, v14, v18;
    uint64_t v4, v22, v30, v47, v48;
    uint128_t v8, v11, v19, v36, v40, v45;
    int32_t v13, v15, v16, v17, v20, v21;
    uint32_t v23, v24, v25, v26, v28;
    uint16_t v27;
    void *v29, *v31, *v32, *v35, *v37;
    v256_t v33, v34, v38, v39, v41, v42, v43, v44, v46;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_164[76];
    uint32_t local_118;

    v1 = as_f32((uint32_t)*(uint128_t *)a2);
    v2 = a2->f0x4_f32;
    v3 = self->f0x110_f32;
    v4 = *(uint64_u *)modff;
    v5 = 0.5f * (float)(int64_t)(uint64_t)self->f0xf0_32;
    v6 = (float)(int64_t)(uint64_t)self->f0xfc_32;
    v7 = 1.0f / v6;
    v8 = ((fn_t)v4)(insert128(0x3f000000, as_u32(v5 * v7), 0, 32), &local_118);
    v9 = 0.5f * (float)(int64_t)(uint64_t)self->f0xf4_32;
    v10 = v9 + self->f0x114_f32;
    v11 = ((fn_t)v4)(insert128(0x3f800000, as_u32(v7 * v9), 0, 32), &local_118);
    v12 = -v6;
    v13 = f32_to_i32_trunc(f32_round_floor(v7 * (v10 + f32_fma(v12, as_f32((uint32_t)v11), -v2))));
    v14 = v7 * f32_fma(v6, 0.5f, self->f0x124_f32);
    v15 = f32_to_i32_trunc(f32_round_floor(0.5f * f32_round_trunc(f32_max_x86(2.0f, f32_round_ceil(v14) + f32_round_floor(v14)))));
    v16 = v15 + v13;
    v17 = v13 - v15;
    if (v17 > v16) {
        return (uint64_t)(uint32_t)v15;
    }
    v18 = f32_fma(v12, as_f32((uint32_t)v8), -v3);
    v19 = insert128(v8, as_u32(v18), 0, 32);
    v20 = f32_to_i32_trunc(f32_round_floor((v5 + v1 + v18) / v6));
    v21 = v20 - v15;
    *(uint64_u *)&local_164[36] = (uint32_t)v21;
    if (v21 > v15 + v20) {
        return (uint64_t)(uint32_t)v15;
    }
    local_168 = ((uint64_t)(uint32_t)v15 << 1) + 1;
    *(v256_u *)&local_164[44] = v256(0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff, 0xfffffff0fffffff);
    v22 = (uint32_t)v17;
    v23 = v16;
    for (;;) {
        v24 = *(uint64_u *)&local_164[36];
        v25 = local_168;
        do {
            self->sub_14528d540(((struct s_1425e3500_1 *)(&local_118)), v24, (uint32_t)v22);
            v26 = local_118;
            if ((~v26 & 0x3fffff) == 0) goto continue_b7;
            sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_164, v26);
            v27 = a3->f0x8_16;
            v28 = *(uint32_u *)local_164;
            v29 = (void *)a3->f0x0_64;
            if (__builtin_expect(!!(v27 == a3->f0xa_16), 0)) {
                *(ptr_u *)&local_164[28] = self;
                local_16c = v23;
                v30 = (uint64_t)v27 << 2;
                v31 = (void *)sub_144d9c140(16, v30 + 64);
                *(uint64_u *)&local_164[20] = v27;
                memcpy(v31, v29, v30);
                v32 = ((char *)(v31)) + v30;
                v33 = concat256_128(__clobbered_ymm6h, v19);
                v34 = v_eq32x8(v33, v33);
                *(ptr_u *)&local_164[4] = ((char *)(v32)) + 16;
                v35 = ((char *)(v32)) + 28;
                v36 = *(uint64_u *)&local_164[4];
                *(ptr_u *)&local_164[12] = v35;
                v37 = ((char *)(v32)) + 60;
                v38 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 24), (uint128_t)(uint64_t)v35, 0, 2), v_shuffle64x2(v36, (uint128_t)((uint64_t)v32 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 8), (uint128_t)((uint64_t)v32 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)((uint64_t)v32 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v39 = xor256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), v34);
                v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
                v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
                v42 = *(v256_u *)&local_164[44];
                v43 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 56), (uint128_t)(uint64_t)v37, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 48), (uint128_t)((uint64_t)v32 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v32 + 40), (uint128_t)((uint64_t)v32 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v32 + 32), (uint128_t)((uint64_t)v32 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v44 = xor256(v_shuffle64x4(v43, v43, 0, 2, 1, 3), v34);
                v45 = ((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44));
                __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_164[12],   trunc128_256(v41),   trunc128_256(v42),   extract128_256(v41, 128),   extract128_256(v42, 128));
                v46 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v45, v45, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v37,   trunc128_256(v46),   trunc128_256(v42),   extract128_256(v46, 128),   extract128_256(v42, 128));
                if (v29 != NULL) {
                    sub_144d9c130(((uint64_t)(v29)));
                }
                self = ((struct class_1465210e0 *)(*(ptr_u *)&local_164[28]));
                a3->f0xa_16 = (uint32_t)*(uint64_u *)&local_164[20] + 16;
                a3->f0x0_64 = (uint64_t)v31;
                v47 = a3->f0x8_16;
                v29 = v31;
                v23 = local_16c;
                v19 = trunc128_256(v34);
            } else {
                v47 = v27;
            }
            a3->f0x8_16 = v47 + 1;
            *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v47 << 2)) = v28;
        continue_b7:
            v24 = v24 + 1;
            v25 = v25 - 1;
        } while (v25 != 0);
        v48 = (uint32_t)(v22 + 1);
        if ((uint32_t)v22 != v23) {
            v22 = v48;
        } else {
            break;
        }
    }
    return v48;
}
