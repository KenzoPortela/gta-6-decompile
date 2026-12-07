#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef9c70.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"

int32_t sub_140ef9c70(struct s_140ef9c70_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v19, v20, v21, v22, v24, v25, v28, v29,
        v30, v31, v39, v47;
    void *v7, *v11, *v17, *v26, *v35;
    uint128_t v8, v12, v23, v27, v32, v42, v43;
    struct s_140ef9c70_33 *v18;
    float v33, v34, v40, v41, v44, v45, v46;
    uint8_t v36;
    struct s_140ef9c70_35 *v37;
    uint64_t v38;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x28_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v2;
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_140ef9cfb;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = (void *)a1->f0x18_64;
                v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
                v20 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
                v21 = ((v20 >> 13) ^ v20) * 0xc2b2ae35;
                v22 = (v21 >> 16) ^ v21;
                v23 = (uint8_t)v22 & 0x7f;
                v24 = v22 >> 7;
                for (;;) {
                    v25 = v24 & v2;
                    v26 = v7 + (uint64_t)v25 * 144;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != v19) goto continue_140ef9dc9;
                            v31 = (v25 << 4) | v30;
                            if (__builtin_expect(!!(v31 == -1), 1)) {
                                v32 = (uint128_t)as_u32(f32_max_x86(v18->f0xc_f32, 1e-5f));
                                v33 = v18->f0x54_f32;
                                v34 = 0.0f;
                                v35 = (void *)v18 + 100;
                                v36 = 1;
                                v37 = NULL;
                                goto break_b20;
                            }
                            v33 = v18->f0x54_f32;
                            v32 = (uint128_t)as_u32(f32_max_x86(v18->f0xc_f32, 1e-5f));
                            v38 = *(uint32_u *)(v7 + (uint64_t)(v31 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 20);
                            v37 = *(ptr_u *)(v17 + (v38 << 3));
                            if (v37 == NULL) {
                                v34 = 0.0f;
                                v35 = (void *)v18 + 100;
                                v36 = 1;
                                v37 = NULL;
                                goto break_b20;
                            }
                            v34 = v37->f0xc0_f32 * 9.8f;
                            v35 = (void *)v37 + 264;
                            v36 = 0;
                            goto break_b20;
                        continue_140ef9dc9:
                            v39 = (v29 - 1) & v29;
                            v29 = v39;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) == 0) goto continue_140ef9dde;
                    v32 = (uint128_t)as_u32(f32_max_x86(v18->f0xc_f32, 1e-5f));
                    v33 = v18->f0x54_f32;
                    v34 = 0.0f;
                    v35 = (void *)v18 + 100;
                    v36 = 1;
                    v37 = NULL;
                    break;
                continue_140ef9dde:
                    v24 = v25 + 1;
                }
            break_b20:
                v40 = *(float_u *)v35;
                v41 = f32_sqrt(f32_max_x86(f32_fma(v40, v40, as_f32((uint32_t)v32) * -4.0f * (v33 - v34)), 0.0f));
                v42 = (uint128_t)as_u32(1.0f / (as_f32((uint32_t)v32) + as_f32((uint32_t)v32)));
                v43 = v_fmul32x4(v_shuffle32x4(insert128(v32, as_u32(v41 - v40), 0, 32), insert128(v32, as_u32(v41 + v40), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 2, 3), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                v44 = as_f32((uint32_t)v_shuffle32x4(v43, v43, 1, 1, 3, 3));
                v45 = f32_min_x86(as_f32((uint32_t)v43), v44);
                v46 = as_f32((uint32_t)v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v45 < 0.0f), 0, 32), insert128(v43, as_u32(f32_max_x86(as_f32((uint32_t)v43), v44)), 0, 32), insert128(v43, as_u32(v45), 0, 32)));
                v18->f0xa8_f32 = v46;
                if (v36 == 0) {
                    v18->f0xa8_f32 = f32_min_x86(f32_sqrt(1.0f / v37->f0xc4_f32), v46);
                }
                return 0;
            continue_140ef9cfb:
                v47 = (v14 - 1) & v14;
                v14 = v47;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}
