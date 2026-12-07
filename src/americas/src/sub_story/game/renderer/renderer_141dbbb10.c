#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6460.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb40d0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4100.h"

void sub_141dbbb10(struct s_141dbbb10_0 *a1, struct s_141dbbb10_1 *a2, struct s_141dbbb10_2 *a3)
{
    float v1, v3;
    bool v2, v4;
    struct s_141971180_0 *v5;
    struct s_141dbbb10_32 *v6;
    uint64_t v7;
    struct s_141dbbb10_33 *v8;
    struct s_1407cb550_0 *v9;

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x30_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        v3 = a3->f0x34_f32;
        v4 = f32_unordered(v3, 0.0f);
        if (!f32_lessgreater(v3, 0.0f) && !v4) {
            return;
        }
    }
    v5 = (struct s_141971180_0 *)sub_1457e6460(a2);
    if (v5 != NULL) {
        v6 = (struct s_141dbbb10_32 *)sub_1452f7180(a1->f0x7c_32);
        if (v6 == NULL) {
            v7 = 0;
        } else if (v6->f0x118_16 == 0) {
            v7 = 0;
        } else {
            v8 = *(ptr_u *)v6->f0x110_64;
            if (v8 == NULL) {
                v7 = 0;
            } else {
                v7 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(v8->f0x10_64 + 28) == 12);
            }
        }
        sub_141971180(v5, (uint128_t)a3->f0x30_32 ^ u128(0x8000000080000000, 0x8000000080000000), v7);
        sub_145bb4100(v5, a3->f0x34_32, f32_to_i64_trunc(a3->f0x38_f32 * 1000.0f), (a3->f0xd_8 & 2) >> 1);
    }
    v9 = (struct s_1407cb550_0 *)sub_144eda700(a2->f0x9c_32);
    if (v9 != NULL) {
        sub_1407cb550(v9, (uint128_t)a3->f0x30_32 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_145bb40d0(v9, a3->f0x34_32, f32_to_i64_trunc(a3->f0x38_f32 * 1000.0f)); return;
    }
    return;
}
