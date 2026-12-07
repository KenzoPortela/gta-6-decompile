#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"

void sub_1402f0510(struct s_1402f0510_0 *a1, struct s_1402f0510_1 *a2)
{
    uint8_t v1, v2, v7;
    struct s_144daf0b0_0 *v3;
    int32_t v4, v5, v9;
    uint64_t v6, v10, v11;
    struct s_144daf0b0_0 *v8;
    uint128_t v12;
    uint8_t local_48[8];

    a2->f0x20_32 = 0;
    v1 = *(uint8_t *)&g_14ab75f2c;
    if (v1 == 255) {
        v2 = 0;
    } else {
        v3 = (struct s_144daf0b0_0 *)sub_144ea6020(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_144daf0b0(v3, local_48);
            v4 = a1->f0x4c_32;
            v5 = (uint32_t)sub_144e79520(v4, *(uint32_u *)local_48);
            v6 = sub_144e79520(v4, *(uint32_u *)&local_48[4]);
            a2->f0x20_32 = 1;
            a2->f0x0_32 = v5;
            a2->f0x4_32 = v6;
            a2->f0x8_64 = 0;
            v2 = 1;
        }
    }
    v7 = *(uint8_t *)&g_14ab75f2d;
    if (__builtin_expect(!!(v7 == 255), 1)) {
        return;
    }
    v8 = (struct s_144daf0b0_0 *)sub_144ea6020(v7);
    if (v8 != NULL) {
        sub_144daf0b0(v8, local_48);
        v9 = a1->f0x4c_32;
        v10 = sub_144e79520(v9, *(uint32_u *)local_48);
        v11 = sub_144e79520(v9, *(uint32_u *)&local_48[4]);
        if (v2 != 0) {
            v12 = v_shuffle32x4((uint128_t)(uint32_t)v10, (uint128_t)(uint32_t)v11, 0, 4, -1, -1);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, *(uint128_u *)a2)) & 3) != 0) {
                a2->f0x20_32 = 2;
                *(uint128_t *)((void *)a2 + 16) = v12;
            }
        }
    }
    return;
}
