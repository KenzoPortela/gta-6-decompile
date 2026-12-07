#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ee10.h"
#include "americas/src/sub_story/game/audio/audio_1443f8140.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_146619030::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f81d0_32 *v1;
    struct s_140b1ee10_0 *v2;
    int64_t v3;

    if (this->f0x14_32 != 0) {
        v1 = (struct s_1443f81d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
        if (v1 != NULL) {
            v2 = (struct s_140b1ee10_0 *)sub_1450ab0d0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_140b1ee10(v2, this->f0x14_32, 0);
                return v3 > 0;
            }
        }
    }
    return 0;
}
