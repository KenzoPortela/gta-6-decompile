#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144892010.h"
#include "americas/src/sub_story/game/audio/audio_1400f6420.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

void sub_144892010(uint32_t a1, float a2)
{
    uint32_t v1;
    struct s_144892010_33 *v2;

    v1 = *(uint32_u *)(sub_144eae890(a1) + 156);
    v2 = (struct s_144892010_33 *)sub_144e726b0(v1);
    if (v2 != NULL) {
        v2->f0x3b0_32 = as_u32(a2);
    }
    return;
}
