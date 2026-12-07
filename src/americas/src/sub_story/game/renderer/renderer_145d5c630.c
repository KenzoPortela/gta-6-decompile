#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401ef030.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t sub_145d5c630(struct s_145d5c630_0 *a1)
{
    uint64_t rbx;
    struct s_145d5c630_32 *v1, *v8;
    uint64_t v2;
    uint32_t v3, v4;
    struct s_145d5c630_34 *v5;
    struct s_145d5c630_35 *v6;
    void *v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_145d5c630_32 *)a1->f0x0_64;
    v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    v3 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        return v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_145d5c630_34 *)sub_144dd79f0(v4);
    v6 = (struct s_145d5c630_35 *)v5->f0x11e8_64;
    if (((v5->f0x440_8 == 0 && v5->f0x442_8 != 1) || a1->f0xa6_8 == 0) && a1->f0xa5_8 == 0 && a1->f0xaf_8 == 0 && a1->f0xa4_8 == 0 && a1->f0xa1_8 != 1) {
        return v3;
    }
    if (v6 != NULL) {
        if (v6->f0x2a70_8 == 1) {
            if ((int32_t)v6->f0x2a20_32 < 0 || v6->f0x2a28_8 == 1) {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v6 + 0x2a30))) & 7) == 0 || (int32_t)v6->f0x2a4c_32 < 0 || (int32_t)v6->f0x2a44_32 < 0) {
                    return v3;
                }
                if (v6->f0x2a50_8 != 0) {
                    return v3;
                }
            }
        }
        if (v6->f0x276b_8 != 0) {
            return v3;
        }
    }
    if (a1->f0xf4_8 == 0) {
        if ((uint8_t)sub_1401ef030(v4, 0, 0) == 0) {
            v7 = (void *)a1->f0x88_64;
            if (v7 != NULL) {
                v8 = (struct s_145d5c630_32 *)a1->f0x0_64;
                local_88 = *(uint128_t *)((void *)v8 + 112);
                sub_144dc3790(&local_88, &local_68);
                v9 = *(uint128_t *)((void *)v8 + 80);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                local_98 = *(uint128_t *)(v7 + 112);
                sub_144dc3790(&local_98, &local_78);
                v14 = v_fsub32x4(local_78, local_68);
                v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rsqrtps(v17);
                v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v_fmul32x4(v9, v14), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18))), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v3 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > -0.7071f);
            }
        }
    }
    return v3;
}
