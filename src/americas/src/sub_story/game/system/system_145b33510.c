#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b33510.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

uint64_t sub_145b33510(void *a1, uint128_t a2)
{
    struct s_1407e7cc0_0 *v1;
    void *v2;
    struct s_145b33510_32 *v3;
    struct s_145b33510_33 *v4;
    uint128_t v5, v6, v7;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(ptr_u *)&g_14ab72e08;
    local_4c = 80;
    local_50 = 16;
    local_38 = *(uint128_t *)a1;
    if ((int32_t)sub_1453e2820(v1, &local_38, a2, &local_58, 1, &local_4c, &local_50, 0) <= 0) {
        return 0;
    }
    v2 = (void *)(*(uint64_u *)(local_58 - 32) & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_145b33510_32 *)sub_144dd79f0(*(uint32_u *)(v2 + 156));
    if (v3 != NULL) {
        v4 = (struct s_145b33510_33 *)v3->f0x11e8_64;
        if (v4 != NULL && v4->f0x24a0_8 == 1) {
            sub_14022bfc0((void *)v4 + 9104, &local_48);
            v5 = v_fsub32x4(local_48, *(uint128_u *)a1);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > as_f32((uint32_t)a2) * as_f32((uint32_t)a2)) {
                return 0;
            }
        }
    }
    return (uint64_t)v2;
}
