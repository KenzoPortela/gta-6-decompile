#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142102740.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int32_t class_1466464e0::vf4()
{
    struct s_142102740_32 *v1;
    uint32_t v2, v5;
    int32_t v3, v4;
    uint64_t v6;
    struct s_14004d4a0_0 *v7;
    uint8_t local_9;

    v1 = (struct s_142102740_32 *)sub_144ea4d00();
    if (this->f0x10_8 != 0) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x100_32;
    }
    if ((int32_t)(v1->f0x88_32 & v1->f0x98_32) > -1) {
        return 0;
    }
    v3 = v1->f0xa8_32;
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    if (v3 < 0 || (int32_t)v1->f0x108_32 >= 0) {
        return 0;
    }
    v4 = v1->f0xb8_32;
    if (((v4 > -1) & ((uint32_t)v4 == v2)) == 0) {
        v5 = *(uint32_u *)(((char *)(sub_14520d610())) + 156);
        v6 = sub_144e6ea40(v5);
        if (v6 == 0) {
            return 1;
        }
        v7 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v6)));
        local_9 = 0;
        if ((uint8_t)sub_14004d4a0(v7, 0x57a93d1e, &local_9) == 0) {
            return 1;
        }
        return (uint32_t)(local_9 ^ 1);
    }
    return 0;
}
