#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/task/ai_1443fc390.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int32_t class_1466178b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rdi;
    struct s_145e49e90_32 *v1;
    struct s_145e49e90_33 *v2;
    uint32_t v3;
    struct s_145e49e90_34 *v4;

    v1 = (struct s_145e49e90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145e49e90_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rdi & 0xffffffffffffff00) | 1;
    v4 = (struct s_145e49e90_34 *)sub_145203960(((void *)(v2->f0x650_64)), ((void *)(v2->f0x660_64)), 398, 1);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x904_32 != 0) {
        return v3;
    }
    if (this->f0x14_f32 > 0.0f) {
        if ((uint8_t)sub_140a66d20(v1) != 0 && (v4->f0x9f4_8 & 4) != 0) {
            return (rdi & 0xffffffffffffff00) | (uint8_t)(this->f0x14_f32 >= v4->f0x7f4_f32);
        }
    }
    return 0;
}
