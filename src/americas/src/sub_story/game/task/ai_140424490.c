#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140424490.h"
#include "americas/src/sub_story/game/peds/peds_1431c9590.h"
#include "americas/src/sub_story/game/animation/animation_1431c9600.h"
#include "americas/src/sub_story/game/task/ai_144e4f7f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_1452654f0.h"

int32_t sub_140424490(uint16_t a1, uint16_t a2, uint128_t a3)
{
    uint64_t v1, v6, v7;
    struct s_140424490_32 *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = sub_144ee71a0(a1);
    if ((int32_t)v1 < 0) {
        return v1;
    }
    sub_144ee7210();
    v2 = (struct s_140424490_32 *)sub_144ee7160((uint16_t)v1);
    v1 = sub_144e50630(a2);
    v3 = v2->f0x6f0_32;
    v4 = (void *)v2 + 1648;
    if (v3 != 0) {
        v5 = v4;
        v6 = (int64_t)(int32_t)v3 << 3;
        do {
            if (*(uint32_u *)v5 == (uint32_t)v1) {
                *(uint32_u *)(v5 + 4) = a3;
                return sub_140424550((uint16_t)v2->f0x108_32, a2, a3);
            }
            v5 = v5 + 8;
            v6 = v6 - 8;
        } while (v6 != 0);
        if (v3 > 15) {
            return v1;
        }
    }
    v2->f0x6f0_32 = v3 + 1;
    v7 = (int64_t)(int32_t)v3 << 3;
    *(uint32_u *)((void *)v2 + v7 + 1648) = v1;
    v5 = v4 + v7;
    *(uint32_u *)(v5 + 4) = a3;
    return sub_140424550((uint16_t)v2->f0x108_32, a2, a3);
}

int32_t sub_140424550(uint16_t a1, uint16_t a2, uint128_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_144ee71a0(a2);
    if ((int32_t)v1 >= 0) {
        v2 = *(uint32_u *)(sub_144ee7160(a2) + 3928);
        v1 = sub_1452654f0(v2);
        if ((uint8_t)v1 != 0) {
            v3 = sub_1431c9590(v2);
            return sub_1431c9600(a1, (uint32_t)v3, a3);
        }
    }
    return v1;
}
