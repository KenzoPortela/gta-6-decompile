#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414775b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/streaming/streaming_141477760.h"
#include "americas/src/sub_story/game/streaming/streaming_141477970.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

int32_t sub_1414775b0(struct class_1465f8b60 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    float v1, v12, v16, v19, v20;
    struct s_1414775b0_32 *v2;
    uint16_t v3;
    void *v4, *v5, *v14, *v17;
    struct s_1414775b0_33 *v6;
    uint32_t v7, v11;
    uint64_t v8, v13, v15, v18;
    uint128_t v9, v10;

    v1 = as_f32(a5);
    v2 = (struct s_1414775b0_32 *)sub_145046be0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xd6_16;
    if (v3 == 0xffff) {
        return 0;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4 + v3 * *(uint32_u *)&g_14ab73a8c;
    if ((*(uint8_t *)(v5 + 1594) & 0x20) != 0) {
        return 0;
    }
    v6 = *(ptr_u *)(v5 + 800);
    if (v6 == NULL) {
        return 0;
    }
    v7 = a2 + 1;
    v8 = ((int32_t (*)(FD_ANYARGS))sub_141477760)(v6->f0xa8_32, (uint32_t)a2, 0xffffffff,   &v9);
    if ((uint32_t)v8 == -1) {
        v10 = 0xbf800000;
    } else {
        v10 = insert128(v9, as_u32((float)(int64_t)(uint64_t)(uint32_t)v8 * 2.3283064e-10f), 0, 32);
    }
    v11 = (uint32_t)sub_141477760(v6->f0xa8_32, v7, 0xffffffff);
    if (v11 != -1) {
        v12 = as_f32((uint32_t)v10) - v1;
        if (0.0001f >= f32_max_x86(as_f32((uint32_t)(insert128(v10, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12)) {
            return (uint64_t)v11;
        }
    }
    v13 = a3;
    v14 = a4 + 4;
    v15 = 0;
    v16 = 0.0f;
    v17 = v14;
    do {
        if (v11 != v15) {
            v16 = v16 + *(float_u *)v17;
        }
        v15 = v15 + 1;
        v17 = v17 + 9;
    } while (v13 != v15);
    v18 = 0;
    v19 = v16 * v1;
    for (;;) {
        if (v11 != v18) {
            v20 = v19 - *(float_u *)v14;
            if (0.0f >= v20) break;
            v19 = v20;
        }
        v18 = v18 + 1;
        if (v13 == v18) {
            v18 = 0;
            break;
        }
        v14 = v14 + 9;
    }
    sub_141477970(v6->f0xa8_32, v7, (uint8_t)v18);
    sub_141477970(v6->f0xa8_32, (uint32_t)a2, f32_to_i64_trunc(v1 * 4294967300.0f));
    return v18;
}
