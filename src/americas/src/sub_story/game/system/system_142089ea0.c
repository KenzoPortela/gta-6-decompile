#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142089ea0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"

int8_t sub_142089ea0(struct s_142089ea0_0 *a1)
{
    struct s_142089ea0_32 *v1;
    uint64_t v2, v4;
    struct s_142089ea0_33 *v3;

    v1 = (struct s_142089ea0_32 *)a1->f0x860_64;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint64_u *)(v2 + 56) != (uint64_t)v1) {
        return 0;
    }
    if ((v1->f0x1a_8 & 0x40) == 0) {
        return 0;
    }
    v3 = (struct s_142089ea0_33 *)a1->f0x928_64;
    v4 = sub_144dd11b0(*(uint32_u *)(v2 + 156));
    if ((uint8_t)v4 == 0) {
        if ((uint8_t)(v3->f0xc_8 - 1) <= 1 && (*(uint8_t *)(v2 + 54) & 6) == 0) {
            if ((*(uint8_t *)(v2 + 49) & 0x40) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
