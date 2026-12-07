#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_1444155f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t class_14660c590::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144415640_32 *v1;
    uint32_t v2;
    struct s_144415640_33 *v3;
    struct s_144415640_34 *v4;

    v1 = (struct s_144415640_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144415640_33 *)sub_145238d70(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x58_32 == -1 || v3->f0x5c_32 == 0xffff) {
        return 0;
    }
    if ((v3->f0x74_8 & 2) == 0) {
        return 0;
    }
    if (this->f0x14_8 != 1) {
        return 1;
    }
    v4 = (struct s_144415640_34 *)sub_144dd79f0(v2);
    if (v4 == NULL) {
        return 1;
    }
    if (v4->f0x440_8 == 0) {
        return 1;
    }
    return 0;
}
