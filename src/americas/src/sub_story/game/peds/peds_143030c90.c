#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_143030c90(uint64_t a1, struct s_143030c90_1 *a2)
{
    struct s_143030c90_32 *v1;
    uint32_t v2;

    v1 = (struct s_143030c90_32 *)sub_144f3f020(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)v1->f0x134_8 ^ 1;
    }
    return v2;
}
