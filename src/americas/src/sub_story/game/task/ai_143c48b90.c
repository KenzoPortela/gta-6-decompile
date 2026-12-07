#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c48b90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void sub_143c48b90(struct s_143c48b90_0 *a1, struct s_143c48b90_1 *a2, uint128_t a3)
{
    struct s_144d9f880_0 *v1;
    void *v2;
    struct s_144d9f880_0 *v3;
    uint128_t v4, v5;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1);
    v2 = *(ptr_u *)&g_146d8f738;
    if ((uint8_t)sub_144d9f880(v1, v2) == 0) {
        v3 = (struct s_144d9f880_0 *)VCALL(a1, 1)(a1, v2);
        if ((uint8_t)sub_144d9f880(v3, *(uint64_u *)&g_146d8f7f8) != 0) {
            local_58 = 0;
            sub_145467f40(a1->f0x14_32, a1->f0x18_64, a3, &local_58);
            a2->f0x224_32 = local_58;
            a2->f0x28c_8 = a1->f0x20_8;
        }
    } else {
        local_58 = 0;
        local_4c = 0;
        local_50 = 0;
        local_54 = 0;
        sub_145467f40(a1->f0x14_32, a1->f0x18_64, a3, &local_58);
        sub_145467f40(a1->f0x2c_32, a1->f0x30_64, a3, &local_4c);
        sub_145467f40(a1->f0x44_32, a1->f0x48_64, a3, &local_50);
        sub_145467f40(a1->f0x5c_32, a1->f0x60_64, a3, &local_54);
        a2->f0x234_32 = local_58;
        a2->f0x238_32 = local_4c;
        __unknown("unlifted vcvtps2ph",   local_50,   &v4);
        a2->f0x27c_16 = v4;
        __unknown("unlifted vcvtps2ph",   local_54,   &v5);
        a2->f0x27e_16 = v5;
        a2->f0x28c_8 = 2;
    }
    return;
}
