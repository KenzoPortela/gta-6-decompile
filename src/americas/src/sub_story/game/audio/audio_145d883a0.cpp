#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d883a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/text/text_14195f5b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_145d88360.h"

int8_t class_1464fbf90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d883a0_32 *v1;
    uint32_t v2, v5, v6, v10, v11;
    struct s_145d883a0_33 *v3;
    struct s_145d883a0_34 *v4;
    struct s_145d883a0_35 *v7;
    struct s_145d883a0_36 *v8;
    uint64_t v9;

    v1 = (struct s_145d883a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_145d883a0_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_145d883a0_34 *)sub_144e58940(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x9c_32;
    if (sub_144eb3780(v5) == 0) {
        return 0;
    }
    v6 = v3->f0x5f0_32;
    if (v6 == -1) {
        return 0;
    }
    v7 = (struct s_145d883a0_35 *)sub_144eb3780(v5);
    if (v7 != NULL) {
        v8 = (struct s_145d883a0_36 *)sub_140971600(v7->f0x8_64, v7->f0xf40_32, v6);
        if (v8 != NULL) {
            v9 = ((uint64_t)(sub_14195f5b0(v8->f0x2c_32, v8->f0x30_64, v3->f0x60c_32)));
            if (v9 != 0) {
                v10 = this->f0x14_32;
                v11 = *(uint32_u *)(*(uint64_u *)v9 + ((uint64_t)(v10 >> 5) << 2) + 52);
                return (v11 >> (v10 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
