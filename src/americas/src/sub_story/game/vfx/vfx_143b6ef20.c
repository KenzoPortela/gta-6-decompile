#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143b6ef20.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d5020.h"

void sub_143b6ef20(uint64_t a1, struct s_143b6ef20_1 *a2)
{
    struct s_1454d5020_0 *v1;

    v1 = (struct s_1454d5020_0 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 125);
    if (v1 == NULL) {
        return;
    }
    sub_1454d5020(v1, a2); return;
}
