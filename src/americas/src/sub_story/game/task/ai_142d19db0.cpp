#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d19db0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/script/script_14196bc60.h"

int32_t class_146376aa0::vf7(void *a2, void *a3, struct s_142d19db0_3 *a4)
{
    uint128_t xmm7;
    uint128_t xmm9;
    struct s_142d19db0_32 *v1;
    uint64_t v2, v4, v8, v13, v14;
    uint32_t v3, v5, v7, v9, v10, v11;
    struct s_142d19db0_33 *v6;
    void *v12, *v19;
    uint128_t v15, v16, v17, v18;
    int32_t v20;
    uint128_t local_58;

    v1 = (struct s_142d19db0_32 *)a4->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x38_64;
    v3 = v1->f0x1c_32;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x38_64 = v4;
    if (v1->f0x30_16 == 0) {
        return 0;
    }
    v5 = (uint32_t)v4 % v3;
    v6 = ((struct s_1400682f0_33 *)(((char *)((void *)v1)) + 32));
    v7 = 0;
    do {
        v8 = v6->f0x8_64 + ((uint64_t)v7 << 6);
        v9 = *(uint32_u *)(v8 + 40);
        v10 = *(uint32_u *)(v8 + 48);
        v11 = v9 - v10;
        if (v9 > v10) {
            if (__builtin_expect(!!(v5 <= v11), 0)) {
                v12 = (void *)(v8 + 16);
                do {
                    v13 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
                    v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                    v4 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
                    xmm7 = v_shuffle32x4(v_shuffle32x4(xmm7, v_fmuladd32x4(u128(0x3480000034800000, 0x3480000034800000), v_sitof32x4(insert128((uint128_t)(uint32_t)v13, (uint32_t)v14, 32, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), u128(0xbf800000bf800000, 0xbf800000bf800000)), 4, 5, 2, 3), insert128(xmm9, as_u32(f32_fma(2.3841858e-7f, (float)(int32_t)((uint32_t)v4 & 0x7fffff), -1.0f)), 0, 32), 0, 1, 4, 3);
                    v15 = v_shuffle32x4(v_fmul32x4(xmm7, xmm7), 0, 0, 1, 2, 7);
                    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                } while (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) >= 1.0f);
                this->f0x38_64 = v4;
                v17 = *(uint32_u *)(v8 + 36);
                v18 = v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), xmm7, *(uint128_u *)v12);
                *(uint32_u *)a3 = *(uint32_u *)a3 | 6;
                local_58 = v18;
                VCALL(a2, 6)(a2, &local_58, u128(0xbf800000bf800000, 0xbf800000bf800000), a2);
                v19 = (void *)(v8 + 60);
                *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
                return (__clobbered_r11 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 - v11;
        }
        v20 = v7 + 1;
        if (v20 < v6->f0x10_16) {
            v7 = v20;
        } else {
            v7 = 0;
            v6 = NULL;
        }
    } while (v7 != 0 || v6 != NULL);
    return 0;
}
