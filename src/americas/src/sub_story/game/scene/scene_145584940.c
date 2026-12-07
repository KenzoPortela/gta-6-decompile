#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145584940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/audio/audio_1404deda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

void sub_145584940(struct s_145584940_0 *a1, float a2)
{
    uint64_t v1, v8;
    uint128_t v2, v3, v4;
    void *v5;
    uint32_t v6, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v23;
    struct s_145584940_32 *v7;
    uint16_t v9;
    uint8_t v17;
    bool v22;
    struct s_14128acf0_0 *v24;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_144f2b0e0(&local_58);
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_68);
    v2 = v_fsub32x4(local_58, local_68);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(900.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))))) {
        return;
    }
    v5 = (void *)(v1 + 156);
    v6 = *(uint32_u *)v5;
    v7 = (struct s_145584940_32 *)sub_145238d70(v6);
    v8 = sub_144db7b20(v6);
    if (v7 == NULL) {
        return;
    }
    if ((uint8_t)v8 != 0 || v7->f0x58_32 == -1 || v7->f0x5c_32 == 0xffff) {
        return;
    }
    v9 = v7->f0x74_16 & 0x40;
    v10 = f32_to_i64_trunc(a2 * 1000.0f);
    if (v9 != 0) {
        v11 = a1->f0x3c_32 + v10;
        a1->f0x3c_32 = v11;
        a1->f0x40_32 = 0;
        v12 = 0;
        v13 = v11;
    } else {
        a1->f0x3c_32 = 0;
        v14 = a1->f0x40_32 + v10;
        a1->f0x40_32 = v14;
        v12 = v14;
        v13 = 0;
    }
    if ((~*(uint32_u *)(v1 + 164) & 0x7ffe) != 0) {
        v15 = *(uint32_u *)(v1 + 160);
        if ((uint8_t)sub_144d9d7a0((uint16_t)v15, v15 >> 16) != 0) {
            v16 = v10 + a1->f0x44_32;
            a1->f0x44_32 = v16;
            a1->f0x48_32 = 0;
            v17 = 1;
            v18 = 0;
            v19 = v16;
            goto L_b10;
        }
    }
    a1->f0x44_32 = 0;
    v20 = v10 + a1->f0x48_32;
    a1->f0x48_32 = v20;
    v17 = 0;
    v18 = v20;
    v19 = 0;
L_b10:
    v21 = *(uint32_u *)&g_14abbef40;
    if (v21 - a1->f0x38_32 < 2000) {
        return;
    }
    v22 = v9 == 0;
    if ((!v22 && v17 != 1 && (uint16_t)((uint32_t)v9 >> 6) == (uint16_t)v17) || (uint16_t)((uint32_t)v9 >> 6) == (uint16_t)v17) {
        return;
    }
    if (v22) {
        v13 = v12;
    }
    v23 = v17 != 0 ? v19 : v18;
    if (v13 >= 251 && v23 >= 251) {
        a1->f0x38_32 = v21;
        v24 = (struct s_14128acf0_0 *)sub_144e29d40(*(uint32_u *)v5);
        if (v24 != NULL) {
            sub_14128acf0(v24, 1); return;
        }
    }
    return;
}
