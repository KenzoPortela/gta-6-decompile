#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e14cd0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t class_1465f7340::vf1(uint32_t a2, void *a3)
{
    void *v1, *v7;
    int32_t v2;
    uint64_t v3, v4, v5;
    struct s_145e14cd0_32 *v6;
    uint32_t v8;

    this->f0x10_8 = a2;
    this->f0x8_64 = *(uint64_u *)a3;
    if (a2 == 0) {
        return 1;
    }
    v1 = ((char *)((void *)this)) + 32;
    v2 = f32_to_i64_trunc(f32_round_ceil(this->f0x2b8_f32 * 48000.0f));
    v3 = (int64_t)v2 << 2;
    v4 = v2 > -1 ? v3 : 0xffffffffffffffff;
    v5 = 0;
    do {
        if (!((*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 8) >> (v5 & 0x3f)) & 1)) goto continue_b3;
        v6 = (struct s_145e14cd0_32 *)sub_144f97130(32);
        if (v6 != NULL) {
            v6->f0x0_32 = v2;
            v6->f0x10_32 = 0;
            v6->f0x18_64 = v2;
            v7 = (void *)sub_144f97130(v4);
            v6->f0x8_64 = (uint64_t)v7;
            memset(v7, 0, v3);
        }
        *(ptr_u *)(((char *)(v1)) + (int64_t)(int32_t)v5 * 40) = v6;
    continue_b3:
        v8 = (uint32_t)v5 + 1;
        v5 = v8;
    } while (a2 != v8);
    return 1;
}
