#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140676d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t class_1464766d0::vf5()
{
    struct s_140676d30_32 *v1;
    uint64_t v2, v5, v6;
    struct s_140676d30_33 *v3;
    struct s_140676d30_34 *v4;

    v1 = (struct s_140676d30_32 *)this->f0x10_64;
    v2 = ((uint64_t)(sub_144db7a60(v1)));
    if (__builtin_expect(!!(v2 == 0 || v1 == NULL), 0)) {
        return 0;
    }
    v3 = (struct s_140676d30_33 *)v1->f0x10_64;
    if (v3 == NULL) {
        return 0;
    }
    if (sub_144e6ea40(v3->f0x9c_32) != 0) {
        v4 = (struct s_140676d30_34 *)sub_144db7a60(v1);
        if (v4 != NULL) {
            v5 = ((uint64_t)(sub_1450bd950(v4->f0x9c_32)));
            if (v5 != 0) {
                v6 = v5 + 1840;
                this->vt->vf12(this, v2, v6);
                this->vt->vf11(this, v2, v6);
                return 1;
            }
        }
    }
    return 0;
}
