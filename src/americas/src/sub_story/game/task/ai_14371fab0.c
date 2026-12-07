#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371fab0.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/task/ai_1436f7f30.h"

int8_t sub_14371fab0(struct s_14371fab0_0 *a1, struct s_14371fab0_1 *a2)
{
    struct s_14371fab0_32 *v1;
    uint32_t v2, v3, v4, v5, v7;
    struct s_14371fab0_33 *v6;
    int32_t v8;
    uint128_t v9, v10, v11;

    v1 = (struct s_14371fab0_32 *)a1->f0x8_64;
    v2 = v1->f0x14_32;
    if (v2 != 0 && a2->f0x0_32 != v2) {
        return 0;
    }
    v3 = v1->f0x18_32;
    v4 = a2->f0x20_32;
    if (((v3 != 0) & (v4 != v3)) != 0) {
        return 0;
    }
    v5 = v1->f0x1c_32;
    if (v5 != 0 || v1->f0x20_32 != 0 || v1->f0x24_32 != 0) {
        v6 = (struct s_14371fab0_33 *)sub_140698620(v4);
        if (v6 == NULL || (~v6->f0x64_32 & v5) != 0 || (~v6->f0x68_32 & v1->f0x20_32) != 0 || (~v6->f0x6c_32 & v1->f0x24_32) != 0) {
            return 0;
        }
    }
    v7 = v1->f0x28_32;
    if (v7 == -1) {
    } else {
        v8 = v7 * v7;
        v9 = v_fsub32x4(*(uint128_t *)(a1->f0x0_64 + 416), *(uint128_u *)((void *)a2 + 16));
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > (float)v8) {
            return 0;
        }
    }
    return 1;
}
