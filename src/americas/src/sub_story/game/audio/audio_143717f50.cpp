#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143717f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14205f530.h"
#include "americas/src/sub_story/game/audio/audio_143717ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"

int32_t class_1464f8e10::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v4, v6;
    struct s_14205f530_0 *v2;
    struct s_143717f50_32 *v3;
    void *v5;
    uint32_t v7;

    v1 = ((uint64_t)(sub_144e6ea00(a2, this->f0x10_32)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14205f530_0 *)sub_144e587b0(a2, this->f0x14_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143717f50_32 *)sub_14205f530(v2);
    if (v3 != NULL) {
        v4 = sub_144eb3780(v3->f0x9c_32);
        if (v4 != 0) {
            v5 = (void *)(v4 + 64);
            v6 = ((uint64_t)(sub_144eb37f0(v5)));
            v7 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v6 == v1) {
                return v7;
            }
            if (((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v5))))) == v1) {
                return v7;
            }
        }
    }
    return 0;
}
