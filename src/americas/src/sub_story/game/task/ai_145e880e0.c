#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e880e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bd90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

void sub_145e880e0(struct class_1466bf8f0 *a1, void *a2, struct s_145e880e0_2 *a3, struct s_145e880e0_3 *a4)
{
    uint32_t v1, v11, v14;
    uint64_t v2, v12;
    uint128_t v3, v4, v6, v7, v8, v15, v16, v17, v18;
    struct s_145e880e0_32 *v5;
    float v9, v10;
    struct s_145e880e0_33 *v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if ((a1->f0x513_8 & 1) == 0) {
        local_68 = *(uint128_t *)((void *)a3 + 112);
        sub_144dc3790(&local_68, a2);
    } else {
        VCALL(a3, 138)(a3, &local_78, 0);
        v1 = a3->f0x9c_32;
        v2 = sub_144e24670(v1);
        if (v2 != 0 && (uint8_t)(a3->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v1) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14038bd90)(v2 + 4288, 3,   &v3);
                if (as_f32((uint32_t)v3) > 5.0f) {
                    v4 = local_78;
                    *(uint128_t *)a2 = v4;
                    return;
                }
            }
        }
        v5 = (struct s_145e880e0_32 *)a1->f0x500_64;
        if ((int32_t)v5->f0x15f0_32 >= 1 && v5->f0x1730_8 == 1) {
            local_48 = *(uint128_t *)((void *)v5 + 5792);
            VCALL(a3, 138)(a3, &local_58, 0);
            v6 = v_fsub32x4(local_48, local_58);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v4 = *(uint128_t *)(!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9)) > 15.0f) ? (uint64_t)&local_48 : (uint64_t)&local_78);
            *(uint128_t *)a2 = v4;
            return;
        }
        if ((uint8_t)sub_144eb5740(a4->f0x0_16, a4->f0x8_16) == 0) {
            v4 = local_78;
            *(uint128_t *)a2 = v4;
            return;
        }
        v11 = a4->f0x118_32;
        v12 = (uint32_t)(uint16_t)((int16_t)v11 > 1 ? v11 : 1) + 1;
        for (;;) {
            v13 = (struct s_145e880e0_33 *)sub_144eb7050(a4, (uint32_t)(v12 - 2));
            if (v13 != NULL && (v13->f0xc_8 & 0x10) == 0) break;
            v14 = (uint32_t)v12 - 1;
            if (v14 <= 1) {
                v4 = local_78;
                *(uint128_t *)a2 = v4;
                return;
            }
            v12 = v14;
        }
        v15 = *(uint128_u *)v13;
        v16 = v_fsub32x4(local_78, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(400.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))) {
            v4 = local_78;
            *(uint128_t *)a2 = v4;
            return;
        }
        *(uint128_t *)a2 = v15;
    }
    return;
}
