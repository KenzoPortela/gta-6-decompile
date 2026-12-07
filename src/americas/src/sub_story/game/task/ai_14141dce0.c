#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14141dce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14141de20.h"
#include "americas/src/sub_story/game/network/network_1441aefe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"

int8_t sub_14141dce0(struct s_14141dce0_0 *a1, void *a2)
{
    struct s_14141dce0_32 *v1;
    uint128_t v2, v3, v5, v6;
    float v4;
    uint64_t v7;
    uint32_t v8;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14141dce0_32 *)sub_14141de20(a1->f0x10_64, local_60, local_68);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x32_8 & 4) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return v1->f0x34_8 == 0;
    }
    local_58 = *(uint128_t *)(a2 + 112);
    sub_144dc3790(&local_58, &local_38);
    sub_144f92060(a1, &local_48);
    v2 = v_fsub32x4(local_38, local_48);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = *(float_u *)&g_149dc5cf8;
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = (uint128_t)as_u32(v4 * v4);
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_shuffle32x4(v6, v6, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    sub_1453b7790(local_78);
    v7 = sub_1441aefe0(v1->f0xc_32, v1->f0x10_64);
    v8 = *(uint32_u *)local_78;
    if (((v7 == (uint64_t)a2) | (v7 == 0)) != 0) {
        if (v8 == 0) {
        } else {
            do {
                sub_1453b77c0(local_78);
            } while (*(uint32_u *)local_78 != 0);
        }
        return 1;
    }
    if (v8 != 0) {
        do {
            sub_1453b77c0(local_78);
        } while (*(uint32_u *)local_78 != 0);
    }
    return 0;
}
