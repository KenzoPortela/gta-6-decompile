#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"

int32_t sub_14001c6c0(struct s_140005d90_0 *a1, struct s_14001c6c0_1 *a2, uint32_t a3, int32_t a4, uint32_t a5)
{
    float v1, v10;
    uint64_t v2, v3, v15, v21, v22;
    uint32_t v4, v7, v9, v23;
    bool v5, v24;
    struct s_14001c6c0_32 *v6;
    uint128_t v8, v11, v12, v13, v14, v16, v17, v18, v19, v20;

    v1 = as_f32(a5);
    v2 = (uint64_t)a1 + (int64_t)a4 * 24 + 32;
    for (;;) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = atomic_cas32(v2, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            if ((uint32_t)v3 == v4) {
                v6 = (struct s_14001c6c0_32 *)sub_140005d90(a1, a3, (uint32_t)a4);
                if (v6 == NULL) {
                    v7 = 0;
                } else {
                    v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 32));
                    v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
                    if (v9 > 9) {
                        v7 = 0;
                    } else {
                        switch ((uint64_t)v9) {
                        case 0:
                            *(uint128_t *)&a2->f0x10_32 = v_fmul32x4(v8, u128(0x3f0000003f000000, 0x3f0000003f000000));
                            v7 = 1;
                            break;
                        case 1:
                            a2->f0x8_32 = v8;
                            v7 = 1;
                            break;
                        case 2: case 5:
                            a2->f0x8_32 = v8;
                            a2->f0xc_f32 = as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) * 0.5f;
                            v7 = 1;
                            break;
                        case 3: case 6:
                            a2->f0x8_64 = v_shuffle32x4(v8, v8, 1, 0, 6, 7);
                            a2->f0x10_f32 = as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)) * 0.5f;
                            v7 = 1;
                            break;
                        case 4: case 7:
                            v7 = 0;
                            break;
                        case 8:
                            v10 = v6->f0x30_f32;
                            v11 = (uint128_t)as_u32(v10 * v1);
                            v12 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v13 = v_shuffle32x4(v12, v11, 0, 4, -1, -1);
                            v14 = v_shuffle32x4(v8, v11, 0, 4, 2, 3);
                            v15 = (uint64_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3) ^ 0x8000000080000000;
                            *(uint128_t *)&a2->f0x10_32 = v_shuffle32x4(insert128(v13, v15, 64, 64), v12, 0, 1, 2, 4);
                            *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(v13, v8, 0, 1, 5, 7), v12, 0, 1, 2, 4);
                            v16 = (uint128_t)as_u32(f32_fma(-v10, v1, -0.0f));
                            v17 = v_shuffle64x2(v8, v8, 1, 2);
                            *(uint128_t *)((void *)a2 + 48) = v_shuffle32x4(v14, v8, 0, 1, 5, 4);
                            *(uint128_t *)((void *)a2 + 64) = v_shuffle32x4(insert128(v14, v15, 64, 64), v8, 0, 1, 2, 4);
                            v18 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v19 = v_shuffle32x4(v18, v16, 0, 4, -1, -1);
                            v20 = v_shuffle32x4(v17, v16, 0, 4, 2, 3);
                            v21 = (uint64_t)v_shuffle32x4(v8, v8, 3, 3, 7, 7) ^ 0x8000000080000000;
                            *(uint128_t *)((void *)a2 + 80) = v_shuffle32x4(insert128(v19, v21, 64, 64), v18, 0, 1, 2, 4);
                            *(uint128_t *)((void *)a2 + 96) = v_shuffle32x4(v_shuffle32x4(v19, v8, 0, 1, 7, 7), v18, 0, 1, 2, 4);
                            *(uint128_t *)((void *)a2 + 112) = v_shuffle32x4(v20, v8, 0, 1, 7, 6);
                            *(uint128_t *)((void *)a2 + 128) = v_shuffle32x4(insert128(v20, v21, 64, 64), v8, 0, 1, 2, 6);
                            v7 = 1;
                            break;
                        case 9:
                            *(uint128_u *)&a2->f0x8_32 = v_shuffle64x2(v8, v8, 1, 2);
                            a2->f0x18_f32 = v1 * v6->f0x30_f32;
                            v7 = 1;
                            break;
                        default:
                            __unreachable();
                        }
                    }
                }
                v22 = *(uint32_u *)v2;
                for (;;) {
                    v23 = atomic_cas32(v2, (uint32_t)v22, (uint32_t)(v22 - 1));
                    v24 = (uint32_t)v22 == v23;
                    if ((uint32_t)v22 != v23) {
                        v22 = v24 ? v22 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
                return v7;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}
