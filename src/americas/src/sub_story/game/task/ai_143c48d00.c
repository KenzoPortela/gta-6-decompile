#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c48d00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1418ad4f0.h"
#include "americas/src/sub_story/game/task/ai_143c48b90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

int8_t sub_143c48d00(struct s_143c48d00_0 *a1, struct s_143c48d00_1 *a2, uint128_t a3)
{
    struct s_144d9f880_0 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;
    uint64_t v4, v5;
    uint128_t v6, v8, v9;
    uint8_t v7;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146d8f738;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
        v4 = sub_144d9f880(v3, *(uint64_u *)&g_146d8f7f8);
        if ((uint8_t)v4 != 0) {
            local_58 = 0;
            ((int8_t (*)(FD_ANYARGS))sub_145467f40)(a1->f0x14_32, a1->f0x18_64, a3, &local_58,   &v5);
            __unknown("unlifted vcvtps2ph",   local_58,   &v6);
            a2->f0x80_16 = v6;
            v7 = a1->f0x20_8;
            a2->f0x8e_8 = v7;
            v4 = (v5 & 0xffffffffffffff00) | v7;
        }
    } else {
        local_58 = 0;
        local_4c = 0;
        local_50 = 0;
        local_54 = 0;
        sub_145467f40(a1->f0x14_32, a1->f0x18_64, a3, &local_58);
        sub_145467f40(a1->f0x2c_32, a1->f0x30_64, a3, &local_4c);
        sub_145467f40(a1->f0x44_32, a1->f0x48_64, a3, &local_50);
        v4 = sub_145467f40(a1->f0x5c_32, a1->f0x60_64, a3, &local_54);
        a2->f0x80_32 = local_58;
        a2->f0x84_32 = local_4c;
        __unknown("unlifted vcvtps2ph",   local_50,   &v8);
        a2->f0x88_16 = v8;
        __unknown("unlifted vcvtps2ph",   local_54,   &v9);
        a2->f0x8a_16 = v9;
        a2->f0x8e_8 = 2;
    }
    return v4;
}
