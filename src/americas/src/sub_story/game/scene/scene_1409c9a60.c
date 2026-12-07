#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c9a60.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/renderer/renderer_140610710.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"

void sub_1409c9a60(struct s_140610710_0 *a1, struct s_1453446d0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_18;

    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a2, *(uint128_u *)a3)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(a3 + 16), *(uint128_u *)((void *)a2 + 16))) & 7) == 0) {
            return;
        }
    }
    v1 = a5;
    local_18 = *(uint128_t *)a4;
    sub_1409c9ac0(a1, a2, a3, &local_18, v1);
    return;
}

void sub_1409c9ac0(struct s_140610710_0 *a1, struct s_1453446d0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v5, v6;
    void *v4;

    v1 = a5;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = v_fsub32x4(*(uint128_t *)a3, v2);
    *(uint128_t *)a3 = v3;
    v4 = a3 + 16;
    v5 = v_fadd32x4(v2, *(uint128_u *)v4);
    *(uint128_t *)v4 = v5;
    v6 = *(uint128_t *)a4;
    *(uint128_t *)v4 = v_fadd32x4(v_fmax_x86_32x4(v6, 0), v5);
    *(uint128_t *)a3 = v_fadd32x4(v_fmin_x86_32x4(v6, 0), v3);
    sub_140610710(a1, a2, a3); return;
}
