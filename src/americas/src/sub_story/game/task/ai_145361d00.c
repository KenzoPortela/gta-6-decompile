#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145361d00.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140682040.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int32_t sub_145361d00(void *a1, struct s_145361d00_1 *a2)
{
    struct s_145361d00_32 *v1;
    struct s_145361d00_33 *v2;
    void *v3, *v9, *v19, *v20, *v36, *v39;
    uint8_t v4, v5;
    float v6, v7, v13, v14, v15, v24, v25, v28, v29;
    uint128_t v8, v10, v11, v12, v30, v31;
    uint64_t v16, v18, v37, v38, v40, v41;
    uint32_t v17, v21, v22, v23, v26, v27, v32, v35;
    int32_t v33, v34;
    uint8_t local_158[32];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f4[25];

    v1 = *(ptr_u *)a1;
    sub_144f2b0e0(local_138);
    v2 = (struct s_145361d00_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 173);
    if (v2 == NULL) {
        return 0;
    }
    local_108 = *(uint128_t *)local_138;
    v3 = (void *)a2->f0x18_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, &local_108)   != 0) {
            v4 = v2->f0x8_32;
            v5 = *(uint64_u *)&g_149f148d8 == 0;
            if ((v5 | ((v4 & 1) == 0)) != 1) {
                return 0;
            }
            if (((v4 >> 1) & v5) != 0) {
                return 0;
            }
            v6 = v2->f0xc_f32;
            if (!(v6 > 0.0f)) {
                v7 = 1.0f;
                goto L_b12;
            }
            ((void (*)(FD_ANYARGS))sub_144de4b40)(*(uint32_u *)local_138, *(uint32_u *)&local_138[4], __noarg, __noarg,   &v8);
            if (!(*(float_u *)&local_138[8] - as_f32((uint32_t)v8) > v6)) {
                v7 = 1.0f;
                goto L_b12;
            }
            return 0;
        }
    }
    if (!(v2->f0x10_f32 > 0.0f)) {
        return 0;
    }
    local_128 = *(uint128_t *)local_138;
    v9 = (void *)a2->f0x18_64;
    if (v9 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 13))(v9, &local_128, &local_118)   == 0) {
        return 0;
    }
    v10 = v_fsub32x4(local_118, *(uint128_u *)local_138);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13)) / v2->f0x10_f32;
    if (0.0f > v15) {
        v7 = 1.0f;
    } else {
        v7 = 1.0f - f32_min_x86(1.0f, v15);
        if (!(v7 > 0.0f)) {
            return 0;
        }
    }
L_b12:
    v16 = v1->f0x55f0_64;
    v17 = a2->f0x14_32;
    v18 = 0;
    do {
        if (!((v16 >> (v18 & 0x3f)) & 1) || *(uint32_u *)((void *)v1 + (v18 << 2) + 0x55f8) != v17) goto continue_145361eb1;
        v19 = (void *)v1 + (uint64_t)(uint32_t)v18 * 156;
        v20 = v19 + 0x56f8;
        if (*(uint8_t *)v20 == 1) {
            v21 = *(uint32_u *)(v19 + 0x5704);
            if (v21 != 0) {
                v22 = *(uint32_u *)(v19 + 0x5700);
                if (v22 == 0) {
                    v23 = *(uint32_u *)(v19 + 0x5708);
                    v24 = 1.0f;
                    v25 = 0.0f;
                } else {
                    v25 = (float)(int64_t)(uint64_t)v22;
                    v26 = *(uint32_u *)(v19 + 0x5708);
                    v23 = v26;
                    v24 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v26 - *(uint32_u *)(v19 + 0x570c)) / v25);
                }
                v27 = v1->f0x7dfc_32;
                v28 = (float)(int64_t)(uint64_t)v21;
                v29 = f32_fma(v28, 1.0f - v24, (float)(int64_t)(uint64_t)(v27 - v23)) / v28;
                *(uint32_u *)(v19 + 0x570c) = v27 - (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v29)), 0, 32))) * v25);
            }
        }
        *(uint32_u *)(v19 + 0x5708) = v1->f0x7dfc_32;
        *(float_u *)(v19 + 0x56fc) = v7;
        *(uint8_t *)v20 = 0;
        return 0;
    continue_145361eb1:
        v18 = v18 + 1;
    } while (v18 != 64);
    if ((int32_t)v1->f0x7df8_32 > 63) {
        return 0;
    }
    *(float_u *)&local_f4[4] = v7;
    v30 = v_fmul32x4((uint128_t)v2->f0x14_64, u128(0x447a0000447a0000, 0x447a0000447a0000));
    v31 = v_ftosi_rtz32x4(v30);
    *(uint64_u *)&local_f4[8] = v31 | (v_ftosi_rtz32x4(v_fsub32x4(v30, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v31, 31));
    v32 = v1->f0x7dfc_32;
    *(uint32_u *)&local_f4[20] = v32;
    *(uint32_u *)&local_f4[16] = v32;
    *(uint8_t *)local_f4 = 0;
    v33 = v2->f0x24_32;
    v34 = v33 < 16 ? v33 : 16;
    *(uint8_t *)&local_f4[24] = v34;
    v35 = (uint32_t)v34 & 0xff;
    if (v35 != 0) {
        v36 = (void *)v2->f0x28_64;
        v37 = 0;
        do {
            v38 = v37 << 3;
            v39 = v36 + v38;
            v40 = (uint64_t)local_158 + v38;
            *(uint32_u *)(v40 + 132) = *(uint32_u *)(v39 + 4);
            *(uint32_u *)(v40 + 128) = (uint32_t)sub_140682040(v1, *(uint32_u *)v39);
            v37 = v37 + 1;
        } while (v35 != v37);
    }
    v41 = 0;
    do {
        if (!((v16 >> (v41 & 0x3f)) & 1)) {
            v1->f0x55f0_64 = v16 | ((uint64_t)1 << ((uint8_t)v41 & 0x3f));
            memcpy((void *)v1 + v41 * 156 + 0x56f8, local_f4, 156);
            *(uint32_u *)((void *)v1 + (v41 << 2) + 0x55f8) = a2->f0x14_32;
            v1->f0x7df8_32 = v1->f0x7df8_32 + 1;
            return 0;
        }
        v41 = v41 + 1;
    } while (v41 != 64);
    return 0;
}
