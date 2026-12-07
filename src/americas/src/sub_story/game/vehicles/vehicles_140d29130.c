#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_14213a250.h"
#include "americas/src/sub_story/game/system/system_144e3bfd0.h"

int32_t sub_140d29130(void *a1, void *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v12, v13, v14, v15, v17, v18;
    uint32_t v6, v8;
    float v11;
    uint64_t v16;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(v1, *(uint128_u *)&g_14a151aa0);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)&g_14a151a80), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v2 ^ u128(0x8000000080000000, 0x8000000080000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v6 = 1;
    } else {
        v7 = *(uint128_t *)a2;
        if (a5 != 0) {
            v8 = *(uint32_u *)&g_146dc9460;
        } else {
            v8 = 0x3f800000;
        }
        v9 = v_fmul32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v7);
        v10 = v_fmul32x4(v9, v9);
        if (*(uint8_t *)&g_14a210ca8 == 1) {
            v11 = *(float_u *)&g_14a210ca4;
            if (v11 > 1.0f) {
                v12 = (uint128_t)as_u32(v11 * v11);
                v13 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v10), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 2;
                }
                v15 = v_shuffle32x4(v1, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v2), 0, 1, 2, 7);
                v16 = (uint64_t)local_68;
                goto L_b13;
            }
        }
        v17 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v10, v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return 2;
        }
        if (a4 != 0) {
            local_48 = v2;
            local_38 = v1;
            if ((uint8_t)sub_14213a250(&local_38, &local_48) != 0) {
                return 4;
            }
        }
        v15 = v_shuffle32x4(v1, v2, 0, 1, 2, 7);
        v16 = (uint64_t)local_58;
    L_b13:
        *(uint128_t *)v16 = v15;
        if ((uint32_t)sub_144e3bfd0(&g_14a151af0, v16) == 0) {
            v6 = 3;
        } else {
            v6 = 5;
        }
    }
    return v6;
}
