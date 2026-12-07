#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4cf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/task/ai_1444167d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

int8_t class_14660bff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4cf10_32 *v1;
    struct s_145e4cf10_33 *v2, *v3;
    uint8_t v4;

    v1 = (struct s_145e4cf10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145e4cf10_33 *)sub_144ef6380(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145e4cf10_33 *)sub_144e6ea00(a2, this->f0x14_32);
            if (v3 != NULL) {
                v2 = (struct s_145e4cf10_33 *)sub_140cd9b90(v2->f0x8_64, v3);
                v4 = 1;
                return (uint8_t)(uint64_t)v2 & v4;
            }
            v2 = v3;
        }
        v4 = 0;
        return (uint8_t)(uint64_t)v2 & v4;
    }
    return 0;
}
