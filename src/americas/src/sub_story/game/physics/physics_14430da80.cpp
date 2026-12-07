#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430da80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/physics/physics_14430d9e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1465c67e0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14430da80_32 *v1;
    struct s_14430da80_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;

    v1 = (struct s_14430da80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430da80_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x4dc_32;
        v5 = this->f0x10_8;
        if ((*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v4 >> 5) << 2) + 20) >> (v4 & 0x1f)) & 1) {
            v3 = v5 == 0;
        } else {
            v3 = v5;
        }
    }
    return v3;
}
