#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c4b010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_143c4b010(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v14, v15, v17, v21, v22, v29, v30, v32, v33;
    void *v2, *v19, *v20, *v23, *v25;
    v256_t v3, v5, v6, v8, v9, v10, v12;
    uint128_t v11;
    struct s_143c4b010_32 *v13;
    struct s_143c4b010_33 *v16;
    uint32_t v18, v24, v31;
    float v26, v28;
    bool v27;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint32_t local_84;

    v1 = a2;
    local_b0 = a1;
    *(uint64_u *)&local_a8[24] = v1;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(4, v1 << 2);
        v3 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v4 = (v1 + 7) & 0xfffffffffffffff8;
        v5 = zext256_64(v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = 0;
        do {
            v8 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            v9 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v8, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v10 = xor256(v_shuffle64x4(v9, v9, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v11 = ((uint128_t)v_truncsats32to16x4(extract128_256(v10, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v10));
            v12 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v11, v11, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v7,   v2,   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   trunc128_256(v12),   u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff),   extract128_256(v12, 128));
            v7 = v7 + 8;
        } while (v4 != v7);
    }
    v13 = (struct s_143c4b010_32 *)local_b0;
    *(uint128_t *)local_a8 = 0;
    if (v13->f0x4_32 != 0) {
        *(uint64_u *)&local_a8[16] = local_b0 + 16;
        v14 = 0;
        do {
            v15 = v14 * 160;
            v16 = *(ptr_u *)(*(uint64_u *)&local_a8[16] + v15 + 88);
            if (v16 == NULL) goto continue_b16;
            v17 = v15 + *(uint64_u *)&local_a8[16];
            *(uint32_u *)&local_a8[4] = 0;
            sub_1448309d0(v16->f0x20_64, local_a8, v1, v17 + 96);
            v18 = *(uint32_u *)&local_a8[4];
            if (v18 == 0) goto continue_b16;
            v19 = *(ptr_u *)(v17 + 88);
            v20 = *(ptr_u *)&local_a8[8];
            v21 = ((uint64_t)v18 << 2) + ((uint64_t)v18 << 3);
            v22 = 0;
            do {
                local_84 = 0;
                v23 = v20 + v22;
                sub_1448309a0(v19, *(uint32_u *)v23, &local_84);
                v24 = local_84;
                if (v24 >= a2) goto continue_b15;
                v25 = v2 + ((uint64_t)v24 << 2);
                v26 = *(float_u *)v25;
                v27 = f32_unordered(v26, 3.4028235e38f);
                if (f32_lessgreater(v26, 3.4028235e38f) || v27) {
                    v28 = v26;
                } else {
                    *(uint32_u *)v25 = 0;
                    v28 = 0.0f;
                }
                *(float_u *)v25 = f32_fma(*(float_u *)(v23 + 8), *(float_u *)(v17 + 4), v28);
            continue_b15:
                v22 = v22 + 12;
            } while (v21 != v22);
        continue_b16:
            v14 = v14 + 1;
        } while (v14 < *(uint32_u *)(local_b0 + 4));
    }
    v29 = *(uint64_u *)&local_a8[24];
    if (a2 < 2) {
        v30 = 0;
    } else {
        v31 = 0;
        v32 = 1;
        do {
            v30 = v31;
            if (*(float_u *)(v2 + (v30 << 2)) > *(float_u *)(v2 + (v32 << 2))) {
                v30 = (uint32_t)v32;
            }
            v32 = v32 + 1;
            v31 = v30;
        } while (v29 != v32);
    }
    *(uint32_u *)&local_a8[4] = 0;
    v33 = *(uint64_u *)&local_a8[8];
    if (v33 != 0) {
        sub_144d9c130(v33);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return v30;
}
