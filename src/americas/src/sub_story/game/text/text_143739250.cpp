#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143739250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/text/text_143739210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_1464ed430::vf1(void *a2)
{
    struct s_14004dc20_0 *v1;
    struct s_143739250_32 *v2;
    struct s_14109b1e0_0 *v3;

    v1 = (struct s_14004dc20_0 *)VCALL(a2, 1)(a2);
    v2 = (struct s_143739250_32 *)sub_144e6ea00(v1, this->f0x8_32);
    if (v2 != NULL) {
        v2 = (struct s_143739250_32 *)sub_14526f780(v2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14109b1e0_0 *)sub_145451dc0(v2);
            v2 = (struct s_143739250_32 *)sub_14109b1c0(v3, this->f0xc_32, 0, this->f0x10_32, 5);
        }
    }
    return (uint64_t)v2;
}
