#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141331670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"

uint64_t class_1462fd480::vf93(uint32_t a2)
{
    uint64_t v1, v4;
    struct s_141331670_32 *v2;
    struct s_141331670_33 *v3;

    v1 = a2;
    v2 = (struct s_141331670_32 *)this->vt->vf127(this, 0xba180afb232d1b4b, v1);
    if (v2 == NULL) {
        v3 = (struct s_141331670_33 *)this->vt->vf127(this, 0x33f70dfaf2c50989, v1);
        if (v3 == NULL) {
            v4 = *(uint64_u *)(this->vt->vf127(this, 0x4eaa16dd829995bc, v1)   + 8) & 0xffffffffffff;
        } else {
            v4 = v3->f0x10_64 & 0xfffffffffff;
        }
    } else {
        v4 = (v2->f0x4_32 & 0xfffffff0) + (uint64_t)(v2->f0x0_32 & 0x7ffffff0);
    }
    return v4;
}
