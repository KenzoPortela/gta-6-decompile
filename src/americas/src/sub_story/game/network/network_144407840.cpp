#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144407840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146612470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_144407840_32 *v2;
    struct s_144407840_33 *v3;
    struct s_144407840_34 *v4;
    uint32_t v5;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144407840_32 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144407840_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v3->f0x5d0_16, v3->f0x5d8_16) != 0) {
        v4 = (struct s_144407840_34 *)sub_145229d80(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
        if (v4 != NULL) {
            v5 = v4->f0xc_32;
            if ((v5 >> 17) & 1) {
                return ((uint64_t)&v3->f0x5d0_16 & 0xffffffffffffff00) | 1;
            }
            return (v5 >> 22) & 1;
        }
    }
    return 0;
}
