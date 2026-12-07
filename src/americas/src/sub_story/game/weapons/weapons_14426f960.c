#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14426f960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/physics/physics_14062f3b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t sub_14426f960(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426f960_32 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1404dccd0_0 *v4;
    uint128_t local_28;

    v1 = (struct s_14426f960_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_1450bd950(v2) != 0) {
        v3 = sub_144e6ea40(v2);
        if (v3 != 0) {
            v4 = (struct s_1404dccd0_0 *)sub_144e6e9f0(v3);
            if ((uint8_t)sub_14062f3b0(v4, 0xd71e09c1) != 0) {
                sub_1404dccd0(v4, &local_28, 0xd71e09c1);
                *(uint128_t *)a3 = local_28 ^ u128(0x8000000080000000, 0x8000000080000000);
                return 1;
            }
        }
    }
    return 0;
}
