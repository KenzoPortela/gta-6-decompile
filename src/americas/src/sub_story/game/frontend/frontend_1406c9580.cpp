#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9580.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"

int32_t class_146629d10::vf17(int32_t a2, int32_t a3)
{
    int64_t v1, v8, v9, v10;
    uint64_t v2, v6;
    uint128_t v3;
    uint32_t v4, v5, v7;
    uint64_t local_20;

    if (a2 > 1652896142) {
        if (a2 == 1674288958) {
            v1 = *(uint16_u *)(this->f0x48_64 + 162);
            v2 = 0xf875c88c;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v1, v2,   &v3);
            v4 = a3 - 1;
            v5 = f32_to_i64_trunc(as_f32((uint32_t)v3));
            return v5 < v4 ? v5 : v4;
        }
        if (a2 == 1652896143) {
            v1 = *(uint16_u *)(this->f0x48_64 + 162);
            v2 = 0xef4d390a;
            ((void (*)(FD_ANYARGS))sub_14506cc20)(v1, v2,   &v3);
            v4 = a3 - 1;
            v5 = f32_to_i64_trunc(as_f32((uint32_t)v3));
            return v5 < v4 ? v5 : v4;
        }
    } else if (a2 == -1405018793 || a2 == 1043621919) {
        sub_144e523e0(&local_20, a2 + *(uint32_u *)(this->f0x48_64 + 168));
        v6 = local_20;
        goto L_b4;
    }
    v7 = a2 + (uint32_t)sub_1443dfd60(((struct class_1465fb480 *)(this->f0x48_64)));
    sub_144e523e0(&local_20, v7);
    v6 = local_20;
L_b4:
    v8 = ((uint32_t)(v6 >> 32) + (uint32_t)v6 * 0x5cdcfaa7) & 0x7fffffff;
    v9 = a3;
    v10 = v8 / v9;
    if ((int32_t)v10 != v10) __trap("de");
    return v8 % v9;
}
