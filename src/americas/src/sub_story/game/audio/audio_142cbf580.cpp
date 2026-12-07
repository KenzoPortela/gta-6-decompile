#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142cbf580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21c0.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/task/ai_142cbf520.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1463686a0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cbf580_32 *v1;
    uint64_t v2;
    struct s_142cbf580_33 *v3;

    v1 = (struct s_142cbf580_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0xc_32)));
    if (((v2 == 0) | (v1 == NULL)) == 0) {
        v3 = (struct s_142cbf580_33 *)sub_141169b70(v1->f0x9c_32);
        if (v3 != NULL) {
            sub_1410f2280(v3->f0x8_64, ((void *)(v2))); return;
        }
    }
    return;
}
