#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142038200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

uint64_t class_146479100__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_142038200_32 *v1;
    uint32_t v2;

    v1 = (struct s_142038200_32 *)sub_144e6ea00(a2, 0);
    if (v1 != NULL) {
        v1 = (struct s_142038200_32 *)sub_1450bd950(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = *(uint32_u *)((void *)v1 + 16);
            *(uint32_u *)((void *)v1 + 16) = (v2 & 0xffffff7f) | ((uint32_t)((~v2 & 0x500) == 0) << 7);
        }
    }
    return (uint64_t)v1;
}
