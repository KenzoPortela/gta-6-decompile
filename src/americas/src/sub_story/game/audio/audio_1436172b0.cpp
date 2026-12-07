#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1436172b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_141c9d490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

void *class_1464759c0::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1436172b0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1436172b0_32 *)sub_144e6ea20(a3, this->f0x8_32);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v4 = *(uint32_u *)(sub_144edcaf0(((void *)(v3))) + 12);
    if (v4 > 4) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    switch ((uint64_t)v4) {
    case 0:
        v2 = this->f0xc_32;
        break;
    case 1:
        v2 = this->f0x10_32;
        break;
    case 2:
        v2 = this->f0x14_32;
        break;
    case 3:
        v2 = this->f0x18_32;
        break;
    case 4:
        v2 = this->f0x1c_32;
        break;
    default:
        __unreachable();
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
