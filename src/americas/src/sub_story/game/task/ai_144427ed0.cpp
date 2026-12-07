#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144427ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_144427e40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int32_t class_146603650::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144427ed0_32 *v1;
    uint32_t v2;
    struct s_1451dc3c0_0 *v3;
    struct s_144427ed0_33 *v4;

    v1 = (struct s_144427ed0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_144427ed0_33 *)sub_1451dc3c0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        if (v4 != NULL && (v4->f0x2af_8 & 0x40) == 0) {
            v2 = 0;
        }
    }
    return v2;
}
