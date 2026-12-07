#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144423a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_141045960.h"
#include "americas/src/sub_story/game/animation/animation_144423980.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int32_t class_146605750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144423a10_32 *v1;
    struct s_1451dc3c0_0 *v2;
    struct s_144423a10_33 *v3;

    v1 = (struct s_144423a10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_144423a10_33 *)sub_1451dc3c0(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            if (v3 != NULL) {
                return sub_141045960(((struct s_14050f390_35 *)(v3->f0x1c8_64)));
            }
        }
    }
    return 0;
}
