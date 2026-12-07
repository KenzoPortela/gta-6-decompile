#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143721dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_143721d40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f45b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143721dd0_32 *v1;
    struct s_143721dd0_33 *v2;
    uint16_t v3;
    void *v4;
    uint8_t v5, v8;
    uint64_t v6;
    struct s_143721dd0_34 *v7;

    v1 = (struct s_143721dd0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143721dd0_33 *)sub_144efb210(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_16;
    if (v3 == 0) {
        if (this->f0x14_8 != 0) {
            return 1;
        }
    } else {
        v4 = (void *)v2->f0x10_64;
        v5 = this->f0x14_8;
        v6 = 0;
        do {
            v7 = ((struct s_14004a9e0_33 *)(*(ptr_u *)(((char *)(v4)) + (v6 << 3))));
            if (v7 != NULL && v7->f0x68_32 == 2) {
                return 1;
            }
            v6 = v6 + 1;
        } while (v6 < v3);
        v8 = 1;
        if ((v5 & 1) != 0) {
            return v8;
        }
    }
    return 0;
}
