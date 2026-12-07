#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c11320.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"
#include "americas/src/sub_story/game/renderer/renderer_142c11900.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

void sub_142c11320(struct s_142c11320_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_142c11900_0 *v1;
    uint128_t v2, v8, v11, v12, v13, v14;
    uint8_t v3;
    int32_t v4;
    uint16_t v5;
    uint64_t v6, v7, v16;
    void *v9;
    float v10;
    bool v15;
    struct s_142c11450_0 *v17;
    uint128_t local_48;

    if (a4 == 0) {
        v1 = (struct s_142c11900_0 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, *(uint64_u *)&g_149eddd20, a1);
        if (v1 != NULL) {
            sub_142c11900(v1, *(uint32_u *)a2, a3); return;
        }
    } else {
        v2 = a5;
        v3 = a7;
        v4 = a6;
        if (v4 < 0) {
            sub_144f8c5c0(&local_48);
            v5 = a1->f0x70_16;
            if (v5 == 0) {
                v6 = __clobbered_rdx;
                v7 = 0;
            } else {
                v8 = local_48;
                v9 = (void *)a1->f0x68_64;
                v10 = 3.4028235e38f;
                v7 = 0;
                v6 = 0;
                do {
                    if ((*(uint8_t *)(v9 + 52) & 2) == 0) {
                        v11 = v_fsub32x4(*(uint128_t *)v9, v8);
                        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                        v7 = v10 > as_f32((uint32_t)v14) ? (uint32_t)v6 : (uint32_t)v7;
                        v10 = f32_min_x86(as_f32((uint32_t)v14), v10);
                    }
                    v6 = v6 + 1;
                    v9 = v9 + 128;
                } while (v5 != v6);
            }
            v15 = a3 == 0;
            v16 = (v6 & 0xffffffffffffff00) | 1;
        } else {
            v15 = a3 == 0;
            v16 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            v7 = (uint32_t)v4;
        }
        v17 = (struct s_142c11450_0 *)sub_142c0ffc0(a1, v16, v7, v15);
        if (v17 != NULL) {
            sub_142c11450(v17, *(uint32_u *)a2, a3, v2, v4, v3);
        }
    }
    return;
}
