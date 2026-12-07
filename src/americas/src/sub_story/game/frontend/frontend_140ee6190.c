#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee6190.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140ee6340.h"
#include "americas/src/sub_story/game/task/ai_140ee63d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

void sub_140ee6190(struct s_140ee6190_0 *a1)
{
    uint64_t v1;
    struct s_140ee6340_0 *v2;
    uint32_t v3, v5, v6, v7, v9, v11, v12;
    struct s_140ee6190_32 *v4;
    float v8, v13;
    struct s_140ee6190_33 *v10;
    uint128_t v14, v15, v16, v17, v18;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_140ee6340_0 *)sub_144ef6110(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if (sub_140ee6340(v2) != 0) {
                return;
            }
        }
    }
    v3 = a1->f0x1dc_32;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab7f648;
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((v5 ^ v3) > 0x1ffff) {
        v6 = v3;
    } else {
        v7 = v4->f0x30_32;
        if ((v5 & v7) != v7 || v4->f0x0_64 == 0) {
            v6 = v3;
        } else {
            v8 = *(float_u *)&g_14a951c2c;
            if (!(v8 >= 0.0f)) {
                v6 = v3;
            } else if ((uint32_t)sub_144dc06c0(a1->f0x1e4_32) > (uint32_t)f32_to_i64_trunc(v8 * 1000.0f)) {
                sub_140ee63d0(a1);
                v9 = a1->f0x1dc_32;
                if (v9 == 0x1ffff) {
                    return;
                }
                v6 = v9;
            } else {
                v6 = v3;
            }
        }
    }
    v10 = *(ptr_u *)&g_14ab7f648;
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
    if ((v6 ^ v11) > 0x1ffff || (v12 = v10->f0x30_32, (v11 & v12) != v12) || v10->f0x0_64 == 0) {
        return;
    }
    v13 = *(float_u *)&g_14a951c30;
    if (!(v13 >= 0.0f)) {
        return;
    }
    v14 = *(uint128_t *)((void *)a1 + 496);
    v15 = (uint128_t)as_u32(v13 * v13);
    local_58 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_58, &local_48);
    v16 = v_fsub32x4(local_48, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    sub_140ee63d0(a1); return;
}
