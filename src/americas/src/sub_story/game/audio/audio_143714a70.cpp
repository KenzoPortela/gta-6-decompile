#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143714a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/stats/stats_140f96910.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/audio/audio_143714a20.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t class_1464fa970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143714a70_32 *v1;
    struct s_143714a70_35 *v2;
    struct s_143714a70_33 *v3;
    uint16_t v4;
    struct s_143714a70_34 *v5;

    v1 = (struct s_143714a70_32 *)sub_144e587b0(a2, this->f0x14_32);
    if (v1 == NULL) {
        v2 = (struct s_143714a70_35 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v2 == NULL) {
            return 0;
        }
        v1 = (struct s_143714a70_32 *)sub_144dd7510(v2->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_143714a70_33 *)sub_144eb34d0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x104_16;
    if (v4 == 0xffff) {
        return 0;
    }
    v5 = ((struct s_140040120_33 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v4 << 3))));
    return sub_1430f7010(((void *)(v5->f0x0_64)), v5->f0x8_16, v1);
}
