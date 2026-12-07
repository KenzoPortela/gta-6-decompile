#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145103d50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_140955e40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"

int8_t sub_145103d50(struct s_145103d60_0 *a1, struct s_145103d60_1 *a2)
{
    sub_145103d60(a1, a2);
    return 1;
}

int8_t sub_145103d60(struct s_145103d60_0 *a1, struct s_145103d60_1 *a2)
{
    uint64_t v1, v8, v11, v13, v18, v19;
    struct s_145103d60_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v9, v14, v15;
    uint32_t v10, v12;
    uint8_t v16;
    int32_t v17;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a2->f0x0_64;
    if (v1 == (uint64_t)a1) {
        return 1;
    }
    v2 = (struct s_145103d60_32 *)a2->f0x8_64;
    if (sub_144f515e0(a1) == v1) {
        return 1;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, &local_48);
    v3 = v_fsub32x4(local_48, *(uint128_u *)((void *)a2 + 16));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = *(uint128_t *)((void *)a2 + 32);
    if ((v_fcmp_uge32x4(0, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if ((v_fcmp_uge32x4(v7, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 1;
        }
    }
    v8 = *(uint64_u *)(a1->f0x0_64 + 528);
    if (v8 != (uint64_t)class_1462e68f0__vf66) {
        v9 = ((fn_t)v8)(a1, &local_48);
    } else {
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)((struct class_1462e68f0 *)a1,   &v9);
    }
    if (!(as_f32((uint32_t)v9) > 0.2f)) {
        if ((a1->f0xb4_32 & 0x3e) == 18) {
            return 1;
        }
    }
    v10 = v2->f0x4000_32;
    if (v10 == 1024) {
        v11 = (uint64_t)v2 + 8;
        v12 = 0xffffffff;
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint32_u *)v11;
            v16 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v14, v15) & (uint32_t)v_fcmp_olt32x4(v6, v15)) & 1;
            v17 = v16 == 0 ? v12 : (uint32_t)v13;
            if (v16 != 0) {
                v14 = v15;
            }
            v11 = v11 + 16;
            v12 = v17;
            v13 = v13 + 1;
        } while (v13 != 1024);
        if (v17 == -1) {
            return 1;
        }
        v2->f0x4000_32 = 1023;
        *(uint128_u *)((void *)v2 + ((int64_t)v17 << 4)) = *(uint128_u *)((void *)v2 + 0x3ff0);
        v18 = v2->f0x4000_32;
    } else {
        v18 = v10;
    }
    v2->f0x4000_32 = v18 + 1;
    v19 = (uint64_t)v2 + ((int64_t)(int32_t)v18 << 4);
    *(ptr_u *)v19 = a1;
    *(uint32_u *)(v19 + 8) = v6;
    return 1;
}
