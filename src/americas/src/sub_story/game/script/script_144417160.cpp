#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144417160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_142aaa7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1444170f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int8_t class_14660ba50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144417160_32 *v1;
    struct s_1451dc3c0_0 *v2;
    int32_t v3, v4;

    v1 = (struct s_144417160_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1451dc3c0_0 *)sub_145009180(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (uint32_t)sub_142aaa7e0(v2);
        if (v3 != -1) {
            v4 = this->f0x18_32;
            if (((v4 > -1) & (v3 > v4)) == 0) {
                if (v3 >= (int32_t)this->f0x14_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
