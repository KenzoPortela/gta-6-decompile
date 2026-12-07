#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f08ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2e850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664f930__vf4(void)
{
    struct s_14096f800_0 *v1;
    struct s_140f08ff0_32 *v2;
    uint64_t v3;
    struct s_140f08ff0_33 *v4;

    v1 = (struct s_14096f800_0 *)sub_144f96b80();
    v2 = (struct s_140f08ff0_32 *)sub_14520d610();
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) == 0), 0)) {
        v3 = sub_140f09050(v2->f0x9c_32);
        if ((uint32_t)v3 != -1) {
            v4 = (struct s_140f08ff0_33 *)sub_140803d20(v1, (uint32_t)v3);
            if (v4 != NULL) {
                return (v4->f0x5d_8 & 8) >> 3;
            }
        }
    }
    return 0;
}

int32_t sub_140f09050(uint32_t a1)
{
    struct s_140f09050_32 *v1;
    uint32_t v2;

    v1 = (struct s_140f09050_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else if ((uint8_t)sub_144e2e850(v1->f0x4e4_32) != 0) {
        v2 = v1->f0x5f0_32;
    } else {
        v2 = 0xffffffff;
    }
    return v2;
}
