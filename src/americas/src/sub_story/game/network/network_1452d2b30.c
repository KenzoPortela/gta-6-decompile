#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/frontend/frontend_141698080.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_1452d2b30(struct s_1452d2b30_0 *a1, struct s_1452d2b30_1 *a2)
{
    struct s_1450718c0_0 *v1;
    uint128_t v2, v5, v8;
    struct s_1452d2b30_32 *v3;
    uint8_t v4, v6;
    uint64_t v7, v11;
    float v9, v10;
    uint64_t local_28;

    if (a1->f0x5b4_8 != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 == NULL) {
            a1->f0x5a8_64 = 0;
            v2 = 0;
        } else {
            v3 = (struct s_1452d2b30_32 *)sub_1450718b0(v1, 1);
            if (v3 == NULL) {
                a1->f0x5a8_64 = 0;
                v2 = 0;
            } else {
                v4 = a1->f0x0_8;
                if (v4 != 0) {
                    if (v4 != 1) {
                        v2 = a1->f0x5ac_32;
                        goto L_b10;
                    }
                    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v3->f0x2a68_16, v3->f0x2a6a_8);
                    v5 = sub_14501bc80(sub_14501bc50(local_28), 8);
                    a1->f0x5a8_32 = v5;
                    v6 = v3->f0x2a6e_8;
                    v7 = v3->f0x2a6c_16;
                } else {
                    sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v3->f0x2b54_16, v3->f0x2b56_8);
                    v8 = sub_14501bc80(sub_14501bc50(local_28), 8);
                    a1->f0x5a8_32 = v8;
                    v6 = v3->f0x2b5a_8;
                    v7 = v3->f0x2b58_16;
                }
                sub_14501bda0(v3->f0x308_64, v3->f0x2a45_8, &local_28, v7, v6);
                v2 = sub_14501bc80(sub_14501bc50(local_28), 8) ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0x5ac_32 = v2;
            }
        }
    L_b10:
        v9 = a1->f0x5a8_f32;
        v10 = f32_sqrt(f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v2), v9 * v9));
        a1->f0x5b0_f32 = v10;
        a1->f0x5b4_8 = 0;
        v11 = v_shuffle32x4((uint128_t)as_u32(v9), v2, 0, 4, 2, 3);
    } else {
        v11 = a1->f0x5a8_64;
        v10 = a1->f0x5b0_f32;
    }
    a2->f0x0_64 = v11;
    a2->f0x8_f32 = v10;
    return;
}
