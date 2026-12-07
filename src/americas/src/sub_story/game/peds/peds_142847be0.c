#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142847be0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int32_t sub_142847be0(uint32_t a1)
{
    struct s_142847be0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142847be0_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 24);
    }
    return v2;
}
