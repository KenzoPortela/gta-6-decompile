#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145d97fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_140794050.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b42f0.h"
#include "americas/src/sub_story/game/camera/camera_141817240.h"
#include "americas/src/sub_story/game/task/ai_1438bc200.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_145d97fc0(struct s_145d97fc0_0 *a1)
{
    struct s_145d97fc0_33 *v1;
    void *v2, *v6;
    uint16_t v3;
    float v4;
    uint128_t v5, v7, v10, v11, v12;
    uint64_t v8, v15;
    struct s_145d97fc0_34 *v9;
    struct s_145d97fc0_36 *v13;
    uint32_t v14;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)(a1->f0x118_64 + 72);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    local_88 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v3 = v1->f0x8_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(float_u *)&g_14908fc98;
    v5 = local_a8;
    v6 = (void *)v1->f0x0_64;
    v7 = (uint128_t)as_u32(v4 * v4);
    v8 = 0;
    for (;;) {
        v9 = *(ptr_u *)*(uint64_u *)(v6 + (v8 << 3));
        if (((v9 == v2) | (v9 == NULL)) != 0) goto continue_b4;
        local_98 = *(uint128_t *)((void *)v9 + 112);
        sub_144dc3790(&local_98, &local_78);
        v10 = v_fsub32x4(v5, local_78);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b4;
        v13 = (struct s_145d97fc0_36 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v9->f0x9c_32) + 1616), 229);
        if (v13 == NULL) goto continue_b4;
        v14 = v13->f0x128_32;
        if ((uint8_t)sub_1438bc200(v14, v13->f0x12c_8) == 0) goto continue_b4;
        v15 = sub_140794050(v14);
        if (v15 != 0) {
            a1->f0x128_32 = v14;
            sub_14546b690((void *)a1 + 288, v9);
            sub_141817240(v15 + 32, v2, 0);
            return 1;
        }
    continue_b4:
        v8 = v8 + 1;
        if (v3 == v8) {
            return 0;
        }
    }
}
