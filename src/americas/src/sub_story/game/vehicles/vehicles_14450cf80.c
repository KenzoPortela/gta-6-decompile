#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450cf80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450cd70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/system/system_145e53950.h"

void sub_14450cf80(uint8_t a1, void *a2, struct s_14450cf80_2 *a3, uint8_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    struct s_14450cf80_32 *v1;
    uint64_t v2, v3, v6, v7, v10;
    struct s_14096b6e0_1 *v4;
    void *v5;
    uint32_t v8, v9;
    float v11;
    uint8_t local_b8[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14450cf80_32 *)sub_145e53950(a1);
    v2 = a3->f0x0_64;
    v3 = a3->f0x8_64;
    *(uint64_u *)local_b8 = v2;
    *(uint64_u *)&local_b8[8] = v3;
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_145071840(local_b8);
    } else {
        v4 = (struct s_14096b6e0_1 *)sub_140350170(local_b8);
        if (v1 == NULL) {
            return;
        }
        sub_145071840(local_b8);
        if (v4 != NULL) {
            v5 = (void *)a7;
            if (a4 == 0) {
                local_78 = *(uint128_t *)((void *)v4 + 112);
                sub_144dc3790(&local_78, &local_58);
                local_48 = v_fadd32x4(local_58, *(uint128_u *)v5);
                v6 = (uint64_t)&local_48;
                sub_145338810(local_b8, v6);
                goto L_b12;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
                local_38 = *(uint128_t *)v5;
                sub_14096b6e0(local_b8, v4, &local_38, 0);
                goto L_b12;
            }
            sub_145224ba0(local_b8, v4, 0);
            goto L_b12;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return;
    }
    local_68 = *(uint128_t *)a2;
    v7 = (uint64_t)&local_68;
    sub_145338810(local_b8, v7);
L_b12:
    v8 = a5;
    v9 = v8 != 0 ? v8 : 0xb013a;
    v10 = sub_14361e970(v1->f0x0_64, v1->f0x8_16, v9);
    if (v10 == 0) {
        return;
    }
    v11 = as_f32(a6);
    if (f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11) > 3.1415927f) {
        v11 = *(float_u *)(*(uint64_u *)v10 + 192);
    }
    sub_143622b90(v1, local_b8, v10 + 16, v9, v11);
    return;
}
