#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143722570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/audio/audio_143722500.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f42b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143722570_32 *v1;
    struct s_143722570_33 *v2;
    void *v3, *v4;
    uint8_t v5, v8;
    uint64_t v6, v7;

    v1 = (struct s_143722570_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (struct s_143722570_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if ((void *)v1 == v2 || v1 == NULL || v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_144fe0500(v1->f0x9c_32);
    v4 = (void *)sub_144fe0500(v2->f0x9c_32);
    if (v3 == NULL || v4 == NULL) {
        v5 = 0;
    } else {
        v6 = ((uint64_t)(sub_1410fe9d0(v3)));
        if (v6 == 0) {
            v7 = v6;
            v8 = __clobbered_rcx;
        } else {
            v7 = ((uint64_t)(sub_1410fe9d0(v4)));
            v8 = v6 == v7;
        }
        v5 = (v6 != 0) & v8;
    }
    return v5;
}
