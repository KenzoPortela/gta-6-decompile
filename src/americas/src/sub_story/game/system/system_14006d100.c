#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"

int8_t sub_14006d100(uint32_t a1)
{
    struct s_14006d100_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_145270d90_0 *v4;

    v1 = (struct s_14006d100_32 *)sub_144dc1e80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = *(uint32_u *)(sub_144dc1e60(a1) + 4);
        v3 = sub_14006d170(v2);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return 1;
        }
    } else {
        v3 = sub_14006d180(v1->f0xc4_32, v1->f0xc8_64);
        if (__builtin_expect(!!((uint32_t)v3 > 1), 0)) {
            return 1;
        }
    }
    v4 = (struct s_145270d90_0 *)sub_144eb3780(a1);
    if (v4 != NULL) {
        v3 = sub_145270d90(v4, 0);
        if (__builtin_expect(!!((int32_t)v3 > 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14006d170(uint32_t a1)
{
    return (a1 & 0xfffe) != 0;
}

int32_t sub_14006d180(int32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        v2 = (v1 << 5) + (v1 << 7);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v4 = v4 + 1 - (*(uint32_u *)(a2 + v3 + 80) == 0);
            v3 = v3 + 160;
            if (v2 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
