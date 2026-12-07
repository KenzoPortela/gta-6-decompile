#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551f310.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_140159420.h"
#include "americas/src/sub_story/game/camera/camera_1402e5290.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/physics/physics_1414ef960.h"
#include "americas/src/sub_story/game/physics/physics_141fdfb20.h"
#include "americas/src/sub_story/game/scene/scene_142e08680.h"
#include "americas/src/sub_story/game/physics/physics_142e253c0.h"

void sub_14551f310(void)
{
    struct s_14551f310_32 *v1;
    uint32_t v2, v8, v17, v18, v22, v23, v25;
    int64_t v3, v13;
    uint64_t v4, v5, v6, v7, v10, v11, v12, v14, v19, v24;
    int32_t v9;
    uint8_t v15;
    void *v16, *v20, *v21;
    struct s_1414ef960_0 *v26;

    v1 = *(ptr_u *)&g_14a21b6a0;
    *(uint32_u *)&g_14a4a5a44 = 0;
    if (v1->f0x10_32 == 0) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 > 300) {
        v3 = f32_to_i64_trunc(f32_round_ceil((float)(int64_t)(uint64_t)v2 * 0.16666667f));
        if (*(uint32_u *)&g_14a4a5a40 < (uint32_t)v3) {
            sub_142e2aac0(v3);
        }
    }
    v4 = 0;
    v5 = (uint64_t)g_14a4a2a18;
    do {
        v6 = v4 * 1232;
        v7 = v6 + (uint64_t)g_14a4a2a14;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) goto continue_b16;
        v9 = v8 - 1;
        if (v9 < 0) goto continue_b16;
        v10 = v6 + (uint64_t)g_14a4a2a18;
        v11 = ((uint64_t)(uint32_t)v9 << 3) + ((uint64_t)(uint32_t)v9 << 4);
        v12 = v5;
        v13 = (uint64_t)(uint32_t)v9 + 1;
        for (;;) {
            v14 = v12 + v11;
            if (225.0f > *(float_u *)(v14 + 8)) goto continue_b7;
            v15 = *(uint8_t *)(*(uint64_u *)v14 + 250);
            if (v15 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v15 & 0x1f)) & 1) || v15 > 11) goto continue_b7;
            v16 = (void *)(v14 + 16);
            if (*(uint32_u *)v16 - 1 > 1) goto continue_b7;
            v17 = *(uint32_u *)&g_14a4a5a44;
            if (v17 == *(uint32_u *)&g_14a4a5a40) {
                v18 = v17 >> 1;
                ((void (*)(FD_ANYARGS))sub_142e2aac0)((v17 > 1 ? v18 : 1) + v17, (uint8_t)v18, &g_14a4a2a00);
                v19 = *(uint32_u *)&g_14a4a5a44;
            } else {
                v19 = v17;
            }
            v20 = *(ptr_u *)&g_14a4a5a48;
            *(uint32_u *)&g_14a4a5a44 = v19 + 1;
            v21 = v20 + (uint64_t)(uint32_t)v19 * 24;
            *(uint64_u *)(v21 + 16) = *(uint64_u *)v16;
            *(uint128_u *)v21 = *(uint128_u *)v14;
            v22 = *(uint32_u *)v7;
            if ((uint32_t)v13 == v22) {
                v23 = v13;
            } else {
                v24 = v10 + (uint64_t)(v22 - 1) * 24;
                *(uint64_u *)v16 = *(uint64_u *)(v24 + 16);
                *(uint128_u *)v14 = *(uint128_u *)v24;
                v23 = *(uint32_u *)v7;
            }
            *(uint32_u *)v7 = v23 - 1;
        continue_b7:
            if (v13 < 2) {
                break;
            } else {
                v12 = v12 - 24;
                v13 = v13 - 1;
            }
        }
    continue_b16:
        v4 = v4 + 1;
        v5 = v5 + 1232;
    } while (v4 != 6);
    v25 = *(uint32_u *)&g_14a4a5a44;
    if (v25 != 0) {
        v26 = *(ptr_u *)&g_14a4a5a48;
        sub_1414ef960(v26, (void *)v26 + (uint64_t)v25 * 24, v25); return;
    }
    return;
}
