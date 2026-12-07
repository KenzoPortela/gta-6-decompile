#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143611fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_143611f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void class_146476a30::vf1(struct s_14004dc20_0 *a2)
{
    struct s_143611fe0_32 *v1;
    struct s_143611fe0_33 *v2;
    uint32_t v3, v4;
    uint8_t v5;

    if (this->f0x10_32 == 0) {
        return;
    }
    v1 = (struct s_143611fe0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143611fe0_33 *)sub_1450bd950(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x10_32;
    v4 = -(uint32_t)this->f0x14_8;
    if (((uint8_t)v3 & 1) == 0) {
        v5 = v3;
    } else {
        v2->f0x14_32 = (v2->f0x14_32 & 0xfffffffe) | (v4 & 1);
        v5 = this->f0x10_32;
    }
    if ((v5 & 2) != 0) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xfffffffd) | (v4 & 2);
        v5 = this->f0x10_32;
    }
    if ((v5 & 4) != 0) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xfffffffb) | (v4 & 4);
        v5 = this->f0x10_32;
    }
    if ((v5 & 8) != 0) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xfffffff7) | (v4 & 8);
        v5 = this->f0x10_32;
    }
    if ((v5 & 0x10) != 0) {
        v2->f0x14_32 = (v2->f0x14_32 & 0xffffffef) | (v4 & 0x10);
    }
    return;
}
