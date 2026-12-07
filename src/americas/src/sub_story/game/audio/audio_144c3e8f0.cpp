#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e8f0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_144c3e860.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void class_1467090a0::vf3(struct s_14003d350_40 *a2, uint8_t a3)
{
    struct s_144c3e8f0_32 *v1;
    uint8_t v2;
    uint64_t v3, v5;
    void *v4;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        this->f0x98_8 = 0;
        return;
    }
    v1 = (struct s_144c3e8f0_32 *)sub_144dd0bd0(a2->f0x110_32);
    v2 = v1->f0x30_8;
    if (!(v2 == 2)) {
        if (v2 != 3) {
            this->f0x98_8 = 0;
            return;
        }
        v5 = ((uint64_t)(sub_144e726b0(v1->f0x9c_32)));
        if (v5 == 0) {
            this->f0x98_8 = 0;
            return;
        }
        v4 = (void *)(v5 + 874);
    } else {
        v3 = ((uint64_t)(sub_144ec8c40(v1->f0x9c_32)));
        if (v3 == 0) {
            this->f0x98_8 = 0;
            return;
        }
        v4 = (void *)(v3 + 214);
    }
    *(uint8_t *)v4 = 0;
    this->f0x98_8 = 0;
    return;
}
