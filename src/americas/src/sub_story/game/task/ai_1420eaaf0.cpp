#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420eaaf0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1420eaab0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int32_t class_146606a70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420eaaf0_32 *v1;

    v1 = (struct s_1420eaaf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
}
