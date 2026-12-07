#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404230e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/network/network_140423410.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/network/network_1404239e0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/camera/camera_144a47c80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"

int32_t sub_1404230e0(struct s_1404230e0_0 *a1, struct s_1404230e0_1 *a2, void *a3)
{
    uint64_t v1, v2, v6, v16;
    uint32_t v3, v9;
    struct s_1404230e0_32 *v4;
    uint8_t v5, v7, v17;
    struct s_1404230e0_33 *v8;
    uint128_t v10, v13, v14, v15, v18, v19, v20, v21;
    struct s_1404230e0_34 *v11;
    struct s_140cb94f0_1 *v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(uint32_u *)a3 = 0;
    if ((uint8_t)sub_140423560(a1, a2->f0x28_32, a3) != 0) {
        v1 = 3;
    } else {
        v2 = sub_14534c8f0(a1);
        v3 = a1->f0x9c_32;
        v4 = (struct s_1404230e0_32 *)sub_144fab120(v3);
        if (v4 == NULL) {
            v5 = 1;
        } else {
            v6 = sub_14062de20(*(uint32_u *)v4->f0x1a0_64);
            v7 = (uint8_t)v6 ^ 1;
            if (((uint8_t)v2 | v7) == 0) {
                if (v4->f0x132_8 == 1) {
                    *(uint32_u *)a3 = 53;
                    return 1;
                }
                v5 = 0;
            } else {
                v5 = v7;
            }
        }
        v8 = (struct s_1404230e0_33 *)sub_144ef6110(v3);
        if (v8 != NULL && v8->f0x158_32 == 12) {
            *(uint32_u *)a3 = 54;
            return 1;
        }
        if ((uint8_t)sub_1400825f0(a1) != 0) {
            *(uint32_u *)a3 = 55;
            return 1;
        }
        v9 = a1->f0x9c_32;
        if ((uint8_t)sub_141710460(v9) != 0) {
            *(uint32_u *)a3 = 46;
            return 1;
        }
        ((void (*)(FD_ANYARGS))sub_140423410)(v9, a2->f0x28_32,   &v10);
        if (!(as_f32((uint32_t)v10) > as_f32((uint32_t)sub_145255c10(a1->f0xf8_16, 0.0f, 1.0f)))) {
            return sub_140423380(a1, a2, a3);
        }
        v11 = (struct s_1404230e0_34 *)sub_1406b8d70(sub_144fab120(a1->f0x9c_32));
        v12 = (struct s_140cb94f0_1 *)sub_144f200a0(a2->f0x28_32);
        local_98 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_98, &local_b8);
        local_a8 = *(uint128_t *)((void *)v12 + 112);
        sub_144dc3790(&local_a8, &local_88);
        v13 = local_88;
        v14 = local_b8;
        ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v11, a1, v12,   &v15);
        v16 = sub_1404239e0(a1->f0x9c_32);
        if (v11->f0x5e_8 != 1) {
            v17 = 1;
        } else {
            v18 = v_fsub32x4(v14, v13);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = (uint128_t)as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v15));
            v17 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v21, v21, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        }
        if ((uint8_t)v16 != 0 || ((v5 | ~(uint8_t)v2) & v17) != 0) {
            *(uint32_u *)a3 = 47;
            return 1;
        }
        v1 = sub_140423380(a1, a2, a3);
    }
    return v1;
}

int32_t sub_140423380(struct s_140423380_0 *a1, struct s_144a4a340_1 *a2, void *a3)
{
    float v1;
    uint32_t v2, v3;

    v1 = *(float_u *)(sub_1406b8d70(sub_144fab120(a1->f0x9c_32)) + 204);
    if (v1 >= as_f32((uint32_t)sub_145255c10(a1->f0xf8_16, 0.0f, 1.0f))) {
        if ((uint8_t)sub_144a4a340(a1, a2, 0) != 0) {
            v2 = 56;
            v3 = 2;
            *(uint32_u *)a3 = v2;
            return v3;
        }
    }
    v2 = 17;
    v3 = 3;
    *(uint32_u *)a3 = v2;
    return v3;
}
