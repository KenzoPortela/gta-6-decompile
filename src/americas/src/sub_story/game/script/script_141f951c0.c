#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f951c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1401f5c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

int8_t sub_141f951c0(struct s_141f951c0_0 *a1)
{
    struct s_141f951c0_32 *v1;
    struct s_141f951c0_33 *v2;
    uint32_t v3, v4;

    v1 = (struct s_141f951c0_32 *)sub_144f8c6a0();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_141f951c0_33 *)sub_144f57850(v1->f0xa0_32);
        if (v2 == NULL) {
            v3 = 0x3afe93e;
        } else {
            v3 = v2->f0x198_32;
        }
        v4 = a1->f0x8_32;
        if (a1->f0xb5_8 > 3) {
            v2 = (struct s_141f951c0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
            if (v4 == v3) {
                return (uint64_t)v2;
            }
        }
        v2 = (struct s_141f951c0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | ((v4 == v3) & (a1->f0xb9_8 > 3)));
    }
    return (uint64_t)v2;
}
