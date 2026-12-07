#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d38100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/task/ai_142d32280.h"
#include "americas/src/sub_story/game/peds/peds_142d35050.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"

int32_t class_146373af0__vf38(uint64_t a1, struct s_142d38100_1 *a2, struct s_142d38100_2 *a3)
{
    uint64_t rsi;
    struct s_142d38100_32 *v1;
    uint32_t v2;
    struct s_142d38100_33 *v3;
    struct s_142d38100_34 *v4;
    struct s_142d38100_35 *v5;

    v1 = (struct s_142d38100_32 *)sub_142d35050(a3->f0x0_64, a3->f0x8_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_142d38100_33 *)sub_144eb0080(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_142d38100_34 *)v3->f0x58_64;
    if (v4 == NULL || v4->f0x14_32 != 0) {
        v5 = (struct s_142d38100_35 *)sub_140de5ee0(a2->f0x9c_32);
        if (v5 == NULL || (v5->f0x1660_8 & 4) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
