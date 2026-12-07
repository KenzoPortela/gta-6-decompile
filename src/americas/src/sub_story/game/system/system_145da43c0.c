#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da43c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a2e70.h"
#include "americas/src/sub_story/game/task/ai_1413ccaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142e6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142ea80.h"
#include "americas/src/sub_story/game/network/network_1417ca7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a337b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_145da43c0(struct class_14652df90 *a1, struct s_145da43c0_1 *a2, struct s_141a337b0_1 *a3)
{
    struct s_140f50c40_0 *v1;
    struct s_144fa06b0_0 *v2;
    uint64_t v3, v7;
    uint32_t v4, v5, v8;
    void *v6;
    struct s_145da43c0_32 *v9;
    uint128_t v10, v11, v12;
    float v13;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_140f50c40_0 *)a1->f0x6140_64;
    v2 = (struct s_144fa06b0_0 *)VCALL(a2, 5)(a2);
    if (v1 != NULL) {
        sub_144fa06a0(v2, local_58);
        sub_140f50c00(v1, local_58);
    } else {
        sub_144fa06a0(v2, local_68);
        sub_1413cd130(a1, local_68);
    }
    if ((a1->f0x6168_8 & 0x10) == 0) {
        sub_144fa06a0(VCALL(a2, 5)(a2), local_78);
        v3 = sub_14142e6f0(a1, local_78);
        v4 = a1->f0x2170_16;
        if ((uint32_t)v3 < v4) {
            v5 = a2->f0xd4_32;
            v6 = (void *)a1->f0x2168_64;
            if (v5 < v4) {
                v7 = (uint64_t)v5 * 240;
                if (*(uint32_u *)(v6 + v7 + 220) < a1->f0x74_32) {
                    sub_141a337b0(a1, a3, 0, 0);
                    v6 = (void *)a1->f0x2168_64;
                    *(uint32_u *)(v6 + v7 + 220) = 0xffffffff;
                }
            }
            a1->f0x2160_64 = (uint64_t)(uint32_t)v3 * 240 + (uint64_t)v6;
        }
        v8 = a1->f0x6148_32;
        if (v8 < a1->f0x2150_32) {
            v9 = *(ptr_u *)((void *)a1 + ((uint64_t)v8 << 3) + 8016);
            if (v9 != NULL) {
                sub_144fa06a0(VCALL(v9, 5)(v9), &local_88);
                sub_144fa06a0(VCALL(a2, 5)(a2), &local_98);
                v10 = v_fsub32x4(local_88, local_98);
                v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = as_f32((uint32_t)sub_14142ea80());
                if (v13 * v13 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
                    v9->f0x14_8 = v9->f0x14_8 | 1;
                }
            }
        }
    }
    a1->f0x6169_8 = a1->f0x6169_8 | 2;
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
