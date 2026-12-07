#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63a90.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_1416f5230.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int8_t sub_143c63a90(void *a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v5, v8;
    int32_t v2;
    float v3;
    uint128_t v4, v6, v7, v11, v12, v13, v14;
    uint32_t v9, v15, v16, v19;
    struct s_143c63a90_32 *v10;
    uint8_t v17, v18;
    uint128_t local_a8;

    v1 = sub_144dc06c0(a3);
    v2 = *(uint32_u *)&g_1492db140;
    if (v2 < 1) {
        return 0;
    }
    v3 = as_f32(a5);
    v4 = *(uint128_t *)a1;
    v5 = (int64_t)v2 << 3;
    v6 = (uint128_t)as_u32(a2 * a2);
    v7 = (uint128_t)as_u32(v3 * v3);
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(ptr_u *)(g_1492db0a0 + v8);
        sub_1416f5230(v10, &local_a8);
        v11 = v_fsub32x4(local_a8, v4);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v14, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v15 = v10->f0xc0_32;
            if ((((uint32_t)v1 < v15) & ((int32_t)v15 > -1)) != 0) goto continue_b9;
            v16 = v10->f0xc4_32;
            v17 = (int32_t)v16 > -1;
            if ((((uint32_t)v1 > v16) & v17) != 0) goto continue_b9;
        }
        v18 = 1;
        if ((v_fcmp_uge32x4(v14, v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v18;
        }
        if ((v_fcmp_uge32x4(v14, v_shuffle32x4(v7, v7, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b9;
        v19 = v9 + 1;
        if (v19 >= a4) {
            return v18;
        }
        v9 = v19;
    continue_b9:
        v8 = v8 + 8;
    } while (v5 != v8);
    return 0;
}
