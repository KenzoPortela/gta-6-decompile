#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407e9180.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_14199c210.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

uint64_t sub_1407e9180(struct s_1407e9180_0 *a1, struct s_1407e9180_1 *a2)
{
    struct s_1407e9180_32 *v1;
    uint128_t v2;
    uint64_t v3, v5, v7, v9;
    uint32_t v4, v6, v8, v10;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a1, 20)(a1);
    v1 = (struct s_1407e9180_32 *)sub_144e66270(a2->f0x0_32);
    if ((uint32_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1407e9180_32 *)sub_144e66270(*(uint32_u *)(a1->f0x8_64 + 62));
    if ((uint32_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1407e9180_32 *)sub_144524f80(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    a2->f0x0_32 = *(uint32_u *)(a1->f0x8_64 + 62);
    ((void (*)(FD_ANYARGS))sub_14199c3a0)(a1,   &v2);
    a2->f0x8_64 = v2;
    v1 = (struct s_1407e9180_32 *)a1->f0x8_64;
    if (v1->f0x52_8 != 0) {
        v3 = 0;
        do {
            sub_144dd3330(*(uint32_u *)((void *)v1 + (v3 << 2) + 83), &local_2c);
            v4 = local_2c;
            v5 = sub_144dd3550(sub_144ddb100(2), v4, 121);
            if (v5 != 0) {
                v6 = a2->f0x14_32;
                a2->f0x14_32 = v6 + 1;
                *(uint64_u *)((void *)a2 + ((uint64_t)v6 << 3) + 24) = v5;
            }
            v1 = (struct s_1407e9180_32 *)a1->f0x8_64;
            v3 = v3 + 1;
        } while (v3 < v1->f0x52_8);
    }
    if (v1->f0x5b_8 == 0) {
        return (uint64_t)v1;
    }
    v7 = 0;
    do {
        sub_144dd3330(*(uint32_u *)((void *)v1 + (v7 << 2) + 92), &local_30);
        v8 = local_30;
        v9 = sub_144dd3550(sub_144ddb100(2), v8, 121);
        if (v9 != 0) {
            v10 = a2->f0x2c_32;
            a2->f0x2c_32 = v10 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v10 << 3) + 48) = v9;
        }
        v1 = (struct s_1407e9180_32 *)a1->f0x8_64;
        v7 = v7 + 1;
    } while (v7 < v1->f0x5b_8);
    return (uint64_t)v1;
}
