#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142004d60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/audio/audio_14067a900.h"

uint64_t class_1463d6d70::vf6(struct s_14004d4a0_0 *a2)
{
    struct s_142004d60_32 *v1;
    struct s_142004d60_33 *v2;
    struct s_142004d60_34 *v3;
    uint8_t local_15;
    uint32_t local_14;

    v1 = (struct s_142004d60_32 *)this->f0x30_64;
    v2 = (struct s_142004d60_33 *)v1->f0x6b8_64;
    v3 = (struct s_142004d60_34 *)v1->f0x800_64;
    if ((v2 != NULL && v2->f0x30_32 != 16) || (v3 != NULL && v3->f0x30_32 != 16)) {
        sub_1402191e0(a2, 0x2ddf53b2);
        return sub_1400b25e0(a2, 0x5596ea20);
    }
    if (this->f0xb9_8 == 1) {
        local_15 = 1;
        sub_140264ac0(a2, 0x2ddf53b2, &local_15, 5);
        local_14 = this->f0x48_32;
        v3 = (struct s_142004d60_34 *)sub_14017c310(a2, 0x5596ea20, &local_14, 5);
    }
    return (uint64_t)v3;
}
