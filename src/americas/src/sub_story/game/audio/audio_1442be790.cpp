#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/audio/audio_1442be780.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void class_1465ce7f0::vf2(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3)
{
    struct s_1442be790_32 *v1;
    float v2, v11, v12, v13, v14, v15;
    uint32_t v3, v5, v6;
    struct s_1442be790_33 *v4;
    void *v7;
    uint128_t v8, v9, v10;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (((a3 == NULL) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1442be790_32 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0.0f;
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, f32_fma(v2, this->f0x20_f32, 1.0f)); return;
    }
    v3 = v1->f0x664_32;
    if (v3 == 0x1ffff) {
        v2 = 0.0f;
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, f32_fma(v2, this->f0x20_f32, 1.0f)); return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        v2 = 0.0f;
    } else {
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) {
            v2 = 0.0f;
        } else {
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)(v7)) + v5 * v4->f0x8_32 + 112);
            sub_144dc3790(&local_88, &local_68);
            v8 = v_fsub32x4(local_58, local_68);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            v13 = this->f0x28_f32;
            v14 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32)));
            if (!(v14 > v13)) {
                v2 = 0.0f;
            } else {
                v15 = (v14 - v13) / (this->f0x2c_f32 - v13);
                v2 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
            }
        }
    }
    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), 0x7e68c088, f32_fma(v2, this->f0x20_f32, 1.0f)); return;
}
