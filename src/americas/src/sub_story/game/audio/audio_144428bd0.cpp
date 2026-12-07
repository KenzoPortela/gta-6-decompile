#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144428bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/audio/audio_144428b60.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"

int8_t class_146602d50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144428bd0_32 *v1;
    struct s_144428bd0_33 *v2;
    struct s_144ffa120_0 *v3;
    struct s_144428bd0_34 *v4;
    uint64_t v5;
    struct s_144428bd0_35 *v6;

    v1 = (struct s_144428bd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_144428bd0_33 *)sub_144e6ea20(a2, this->f0x14_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144428bd0_34 *)sub_144ffa120(v3, v2);
    if (v4 == NULL) {
        return 0;
    }
    if ((v4->f0x215_8 & 4) != 0) {
        return 1;
    }
    if (this->f0x18_8 == 1 && v2->f0x30_8 == 3) {
        v5 = ((uint64_t)(sub_144e58940(v2->f0x9c_32)));
        if (v5 != 0) {
            v6 = (struct s_144428bd0_35 *)sub_144ffa120(v3, ((void *)(v5)));
            if (v6 != NULL) {
                return (v6->f0x215_8 & 4) >> 2;
            }
        }
    }
    return 0;
}
