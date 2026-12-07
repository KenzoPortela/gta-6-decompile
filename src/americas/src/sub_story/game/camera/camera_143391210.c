#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143391210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/network/network_14553f3e0.h"

int8_t sub_143391210(struct s_1452eb880_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1, v8;
    uint64_t v2, v3, v6;
    struct s_14553f3e0_0 *v4, *v11;
    uint128_t v5, v10, v12, v14;
    struct s_14553f3e0_0 *v7;
    float v9;
    uint8_t v13;
    uint128_t local_98;

    v1 = a4 != 0;
    v2 = v1 ? (uint64_t)&g_1463fa290 : (uint64_t)&g_1463fa250;
    *(uint128_t *)a2 = 0;
    v3 = v1 ? (uint64_t)&g_1463fa2b0 : (uint64_t)&g_1463fa270;
    v4 = NULL;
    v5 = 0;
    for (;;) {
        v6 = (uint64_t)v4 << 2;
        v7 = (struct s_14553f3e0_0 *)sub_1452eb880(a1, *(uint32_u *)(v2 + v6));
        v8 = v7 == NULL;
        if (v8) {
            v9 = 1.0f;
        } else {
            ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v7, &local_98,   &v10);
            *(uint32_u *)a3 = v10;
            v5 = v_fadd32x4(*(uint128_t *)a2, local_98);
            *(uint128_t *)a2 = v5;
            v9 = 2.0f;
        }
        v11 = (struct s_14553f3e0_0 *)sub_1452eb880(a1, *(uint32_u *)(v3 + v6));
        if (v11 != NULL) {
            ((int8_t (*)(FD_ANYARGS))sub_14553f3e0)(v11, &local_98,   &v11,   &v12);
            *(uint32_u *)a3 = v12;
            v5 = v_fadd32x4(*(uint128_t *)a2, local_98);
        } else {
            if (v7 == NULL) goto continue_1433912d8;
        L_b6:
            if (v8) {
                v13 = 0;
                break;
            }
            v9 = 1.0f;
        }
        v14 = (uint128_t)as_u32(1.0f / v9);
        *(uint128_t *)a2 = v_fmul32x4(v5, v_shuffle32x4(v14, v14, 0, 0, 0, 0));
        return 1;
    continue_1433912d8:
        v11 = (void *)v4 + 1;
        if ((uint64_t)v4 >= 4) goto L_b6;
        v4 = v11;
    }
    return v13;
}
