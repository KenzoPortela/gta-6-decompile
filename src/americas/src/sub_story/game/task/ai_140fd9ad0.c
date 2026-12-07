#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ff0.h"
#include "americas/src/sub_story/game/task/ai_140fda0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3310.h"
#include "americas/src/sub_story/game/task/ai_14185fc50.h"
#include "americas/src/sub_story/game/text/text_141892950.h"
#include "americas/src/sub_story/game/physics/physics_143868140.h"
#include "americas/src/sub_story/game/system/system_1445565e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_140fd9ad0(struct s_140fd9ad0_0 *a1)
{
    struct s_140fd9ad0_32 *v1;
    void *v2, *v7, *v17, *v39;
    uint64_t v3, v5, v8, v11, v13, v23, v24, v27, v36, v37, v38;
    struct s_140fda0c0_1 *v4;
    uint128_t v6, v10, v18, v19, v20, v25, v26, v28, v29, v30, v31, v32;
    uint8_t v9, v15;
    float v12, v33, v34;
    struct s_140fd9ad0_33 *v14;
    struct s_140fd9ad0_35 *v16;
    uint32_t v21;
    struct s_140fd9ad0_36 *v22;
    bool v35;
    uint8_t local_1cd;
    uint32_t local_1cc;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b4[44];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_140fd9ad0_32 *)a1->f0x88_64;
    if (((v1 != NULL) & a1->f0x121_8) != 1) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = *(uint64_u *)(v2 + 32);
    v4 = (struct s_140fda0c0_1 *)VCALL(v2, 18)(v2);
    if (v3 == 0 || v4 == NULL) {
        return;
    }
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    *(uint64_u *)&local_128[16] = 0x3f80000000000000;
    *(uint64_u *)&local_128[24] = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[40] = 0x3f800000;
    *(uint128_t *)&local_128[48] = 0;
    if ((uint8_t)sub_140fda0c0(v1, v4, local_128, 0) == 0) {
        return;
    }
    v1->f0x16c_32 = 0;
    v5 = sub_140fd9ff0(a1->f0x8_64, a1->f0x10_32, (void *)v1 + 192, v1->f0xa0_32);
    if ((uint8_t)v5 != 0) {
        v6 = *(uint128_t *)&local_128[48];
        v7 = (void *)v1 + 336;
        local_1cd = v5;
        *(uint128_t *)v7 = v6;
        v1->f0x160_32 = v1->f0x184_32;
        ((void (*)(FD_ANYARGS))sub_1413b3310)(v7, (void *)v1 + 56,   &v8);
        v9 = v1->f0x120_64 != 0;
        if (v1->f0x16c_32 != 0) {
            v10 = *(uint128_t *)&local_128[48];
            local_1cc = 0xffffffff;
            local_1c0 = 0;
            v11 = 0;
            v12 = 3.4028235e38f;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v1->f0x170_64 + v11);
                v15 = v14->f0x30_8;
                local_1c8 = (uint64_t)v14;
                if (v15 != 2) goto continue_b17;
                v16 = (struct s_140fd9ad0_35 *)sub_144dc3fe0(*(uint32_u *)(local_1c8 + 156));
                *(uint32_u *)local_1b4 = 0;
                *(ptr_u *)&local_1b4[12] = v16;
                v17 = (void *)v1->f0xb0_64;
                if ((uint8_t)sub_14185fdd0(v17, v1->f0xb8_16, v16->f0x10_32, local_1b4) == 0) goto continue_b17;
                v18 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v2 + 96), *(uint128_u *)(local_1c8 + 96)), 0, 0, 1, 2, 7);
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                if (0.7f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                    return;
                }
                v20 = *(uint128_t *)(v2 + 80);
                v21 = *(uint32_u *)local_1b4;
                local_188 = *(uint128_t *)(local_1c8 + 80);
                local_178 = v20;
                *(uint64_u *)&local_1b4[4] = v21;
                if ((uint8_t)sub_1438683b0(v17, &local_178, &local_188, v21, 0x420c0000) != 0) goto continue_b17;
                v22 = (struct s_140fd9ad0_36 *)local_1c8;
                *(uint64_u *)local_168 = 0x3f800000;
                *(uint64_u *)&local_168[8] = 0;
                *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                *(uint64_u *)&local_168[24] = 0;
                *(uint64_u *)&local_168[32] = 0;
                *(uint64_u *)&local_168[40] = 0x3f800000;
                *(uint128_t *)&local_168[48] = 0;
                v23 = v22->f0x20_64;
                v24 = VCALL(v22, 81)(v22);
                if (v23 == 0 || (uint8_t)v24 == 0) goto continue_b17;
                if ((uint8_t)sub_141892950(*(uint64_u *)&local_1b4[12], local_168, *(uint32_u *)(v1->f0x170_64 + v11 + 8), 0) == 0) goto continue_b17;
                v25 = *(uint128_t *)&local_168[48];
                *(uint128_t *)&local_1b4[28] = v_sub16x8(v25, v10);
                v26 = v_shuffle32x4(v_fsub32x4(v25, v10), *(uint128_u *)&local_1b4[28], 0, 1, 2, 7);
                v27 = local_1c8;
                v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v29 = v_fmuladd32x4(v_shuffle64x2(v28, v28, 1, 3), 0x4200000042000000, v26);
                v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = as_f32(rsqrtss((uint32_t)v32));
                *(uint128_t *)&local_1b4[12] = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v32)), 0, 32) & insert128(v32, as_u32(f32_fma(f32_fma(-0.5f, v33 * v33 * as_f32((uint32_t)v32), 0.5f), v33, v33) * as_f32((uint32_t)v32)), 0, 32);
                if (v1->f0x120_64 == v27) {
                    if (!(as_f32((uint32_t)*(uint128_t *)&local_1b4[12]) > *(float_u *)(v1->f0xb0_64 + (*(uint64_u *)&local_1b4[4] << 6) + 48))) {
                        v9 = 0;
                        goto continue_b17;
                    }
                    sub_14546b690((void *)v1 + 288, 0);
                    v9 = 0;
                }
                v34 = as_f32((uint32_t)*(uint128_t *)&local_1b4[12]);
                v35 = v12 > v34;
                v36 = v35 ? local_1c8 : local_1c0;
                local_1cc = v35 ? *(uint32_u *)&local_1b4[4] : local_1cc;
                local_1c0 = v36;
                v12 = f32_min_x86(v34, v12);
            continue_b17:
                v8 = v1->f0x16c_32;
                v13 = v13 + 1;
                v11 = v11 + 16;
            } while (v13 < v8);
            if (local_1c0 != 0) {
                v37 = local_1cc;
                v1->f0x188_f32 = v12;
                v38 = v37 << 6;
                if (*(float_u *)(v1->f0xb0_64 + v38 + 48) >= v12) {
                    v38 = sub_14185fc50(v2, local_1c0, 2, 0.0);
                    if ((uint32_t)v38 == 0) {
                        ((void (*)(FD_ANYARGS))sub_144556620)(a1->f0x8_64 & 0xfffffffffffffff0, local_1c0,   &v38);
                    }
                }
                v5 = (v38 & 0xffffffffffffff00) | local_1cd;
                v39 = (void *)v1 + 288;
                goto L_b7;
            }
        }
        v5 = (v8 & 0xffffffffffffff00) | local_1cd;
        v39 = (void *)v1 + 288;
    } else {
        v9 = v1->f0x120_64 != 0;
        v39 = (void *)v1 + 288;
    }
    v1->f0x188_32 = 0x7f7fffff;
L_b7:
    if (((uint8_t)v5 & v9) == 1) {
        sub_14546b690(v39, 0);
    }
    return;
}
